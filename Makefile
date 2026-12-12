CC ?= gcc
CFLAGS ?= -Wall
SRC_DIR := src
BIN_DIR := bin

STANDALONE_SRCS := crc.c hamming.c frameSorting.c leakyBucket.c routing.c
STANDALONE_BINS := $(patsubst %.c,$(BIN_DIR)/%,$(STANDALONE_SRCS))
RSA_BIN := $(BIN_DIR)/rsa
BLUETOOTH_BIN := $(BIN_DIR)/bluetooth

.PHONY: all bluetooth clean help

all: $(STANDALONE_BINS) $(RSA_BIN)

$(BIN_DIR):
	@mkdir -p $(BIN_DIR)

$(BIN_DIR)/%: $(SRC_DIR)/%.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(RSA_BIN): $(SRC_DIR)/rsa.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@ -lm

# Requires Linux with BlueZ development headers (libbluetooth-dev)
bluetooth: $(BLUETOOTH_BIN)

$(BLUETOOTH_BIN): $(SRC_DIR)/bluetooth.c | $(BIN_DIR)
	$(CC) $(CFLAGS) $< -o $@ -lbluetooth

clean:
	rm -rf $(BIN_DIR) *.tr *.nam

help:
	@echo "Data Communication and Networking (DCN) Lab - Makefile targets:"
	@echo "  make all        Compile standalone C programs from $(SRC_DIR)/ into $(BIN_DIR)/"
	@echo "                  (crc, hamming, frameSorting, leakyBucket, routing, rsa)"
	@echo "  make bluetooth  Compile $(SRC_DIR)/bluetooth.c (Linux + libbluetooth-dev required)"
	@echo "  make clean      Remove $(BIN_DIR)/ and NS-2 generated files (*.tr, *.nam)"
	@echo ""
	@echo "Note: $(SRC_DIR)/{tcpClientServer,udpClientServer,telnetClientServer}.c"
	@echo "contain both server and client main() functions; split them before compiling."
	@echo "NS-2 scripts in $(SRC_DIR)/ run with: ns $(SRC_DIR)/<file>.tcl"
