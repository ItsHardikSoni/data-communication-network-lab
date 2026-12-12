// TCP Client
#include <arpa/inet.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#define PORT 8080

int main() {
  int sock;
  struct sockaddr_in server;
  char buffer[100];
  char *msg = "hello from client";

  sock = socket(AF_INET, SOCK_STREAM, 0);

  server.sin_family = AF_INET;
  server.sin_port = htons(PORT);
  server.sin_addr.s_addr = inet_addr("1227.0.0.1");

  connect(sock, (struct sockaddr *)&server, sizeof(server));

  printf("connected to server.\n");

  send(sock, msg, strlen(msg) + 1, 0);
  printf("client: %s\n", msg);

  recv(sock, buffer, sizeof(buffer), 0);
  printf("server: %s\n", buffer);

  close(sock);

  return 0;
}

// TCP Server

#include <arpa/inet.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#define PORT 8080
#define MAX_BUFFER_SIZE 1024

int main() {
  int server_fd, client;
  struct sockaddr_in server;
  char buffer[100];
  char *msg = "hello from server";

  server_fd = socket(AF_INET, SOCK_STREAM, 0);

  server.sin_family = AF_INET;
  server.sin_addr.s_addr = INADDR_ANY;
  server.sin_port = htons(PORT);

  bind(server_fd, (struct sockaddr *)&server, sizeof(server));
  listen(server_fd, 3);

  printf("server waiting for client.... \n");

  client = accept(server_fd, NULL, NULL);
  printf("client connected. \n");

  recv(client, buffer, sizeof(buffer), 0);
  printf("client: %s\n", buffer);

  send(client, msg, strlen(msg) + 1, 0);

  close(client);
  close(server_fd);

  return 0;
}
