#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
#include <bluetooth/bluetooth.h>
#include <bluetooth/rfcomm.h>

int main(void) {
  struct sockaddr_rc loc_addr_rc = {0};
  struct sockaddr_rc rem_addr = {0};
  socklen_t opt = sizeof(rem_addr);
  char buf[1024] = {0};
  int s, client, bytes_read;

  s = socket(AF_BLUETOOTH, SOCK_STREAM, BTPROTO_RFCOMM);
  if (s < 0) {
    perror("Bluetooth socket creation failed");
    return 1;
  }

  loc_addr_rc.rc_family = AF_BLUETOOTH;
  loc_addr_rc.rc_bdaddr = *BDADDR_ANY;
  loc_addr_rc.rc_channel = (uint8_t)1;

  if (bind(s, (struct sockaddr *)&loc_addr_rc, sizeof(loc_addr_rc)) < 0) {
    perror("Bluetooth bind failed");
    close(s);
    return 1;
  }

  if (listen(s, 1) < 0) {
    perror("Bluetooth listen failed");
    close(s);
    return 1;
  }

  printf("Bluetooth wireless server started. waiting for connection on channel 1...\n");
  printf("Make sure your adapter is discoverable (sudo hciconfig hci0 piscan)\n");

  client = accept(s, (struct sockaddr *)&rem_addr, &opt);
  if (client < 0) {
    perror("Bluetooth accept failed");
    close(s);
    return 1;
  }

  char client_addr[18];
  ba2str(&rem_addr.rc_bdaddr, client_addr);
  printf("Accepted wireless connection from device: %s\n", client_addr);

  while (1) {
    memset(buf, 0, sizeof(buf));
    bytes_read = read(client, buf, sizeof(buf) - 1);
    if (bytes_read > 0) {
      printf("Received wireless message: %s", buf);

      const char *response = "Message received over wireless link!\n";
      write(client, response, strlen(response));
    } else {
      break;
    }
  }

  close(client);
  close(s);
  return 0;
}
