// Telnet Server

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#define PORT 5000

int main()
{
int server_fd, client_fd;
struct sockaddr_in server_addr;
char buffer[1024];

server_fd = socket(AF_INET, SOCK_STREAM, 0);
if (server_fd < 0) {
perror("Socket creation failed");
return 1;
}

memset(&server_addr, 0, sizeof(server_addr));
server_addr.sin_family = AF_INET;
server_addr.sin_addr.s_addr = INADDR_ANY;
server_addr.sin_port = htons(PORT);

if (bind(server_fd, (struct sockaddr *)&server_addr,
sizeof(server_addr)) < 0) {
perror("Bind failed");
close(server_fd);
return 1;
}

listen(server_fd, 5);
printf("TELNET Server is running...\n");
printf("Waiting for client connection...\n");

client_fd = accept(server_fd, NULL, NULL);
if (client_fd < 0) {
perror("Accept failed");
close(server_fd);
return 1;
}

printf("Client connected successfully!\n");

while (1) {
memset(buffer, 0, sizeof(buffer));
int n = recv(client_fd, buffer, sizeof(buffer) - 1, 0);

if (n <= 0)
break;
buffer[n] = '\0';

printf("Client: %s", buffer);

if (strncmp(buffer, "exit", 4) == 0) {
char reply[] = "Connection closed by server.\n";
send(client_fd, reply, strlen(reply), 0);

break;
}

char reply[] = "Message received by TELNET server.\n";
send(client_fd, reply, strlen(reply), 0);
}

close(client_fd);
close(server_fd);

printf("Server connection closed.\n");

return 0;
}

// Telnet Client

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 5000
int main()
{
int sock;
struct sockaddr_in server_addr;
char buffer[1024];

sock = socket(AF_INET, SOCK_STREAM, 0);
if (sock < 0) {
perror("Socket creation failed");
return 1;
}

memset(&server_addr, 0, sizeof(server_addr));
server_addr.sin_family = AF_INET;
server_addr.sin_port = htons(PORT);

inet_pton(AF_INET, "127.0.0.1",
&server_addr.sin_addr);

if (connect(sock, (struct sockaddr *)&server_addr,
sizeof(server_addr)) < 0) {
perror("Connection failed");
close(sock);
return 1;
}
printf("Connected to TELNET Server!\n");
printf("Type messages (type exit to quit).\n");
while (1) {
printf("\nClient: ");
if (fgets(buffer, sizeof(buffer), stdin) == NULL)
break;

send(sock, buffer, strlen(buffer), 0);
memset(buffer, 0, sizeof(buffer));

int n = recv(sock, buffer, sizeof(buffer) - 1, 0);
if (n <= 0)
break;
buffer[n] = '\0';
printf("Server: %s", buffer);
if (strncmp(buffer, "Connection closed", 18) == 0)
break;
}
close(sock);
printf("\nTELNET Client disconnected.\n");
return 0;
}
