#include<stdio.h>

void calculateParity(int data[], int encoded[]){
encoded[2] = data[0];
encoded[4] = data[1];
encoded[5] = data[2];
encoded[6] = data[3];

encoded[0] = encoded[2] ^ encoded[4] ^ encoded[6];
encoded[1] = encoded[2] ^ encoded[5] ^ encoded[6];
encoded[3] = encoded[4] ^ encoded[5] ^ encoded[6];
}

void checkAndCorrect(int received[]){
int p1_check, p2_check, p4_check;
int error_position = 0;

p1_check = received[0] ^ received[2] ^ received[4] ^ received[6];
p2_check = received[1] ^ received[2] ^ received[5] ^ received[6];
p4_check = received[3] ^ received[4] ^ received[5] ^ received[6];

error_position = p4_check * 4 + p2_check * 2 + p1_check;

if(error_position == 0){
printf("\n No error detected in transmission.\n");
}else{
printf("\n Error detected at position: %d\n", error_position);
 received[error_position - 1] = !received[error_position - 1];
 printf("Corrected Codeword: ");

 for(int i=0; i<7; i++){
     printf("%d", received[i]);
 }
 printf("\n");
}
}

int main(){
int data[4];
int encoded[7];
int received[7];

printf("Enter 4 data bits (0 or 1) one by one: \n");
for(int i=0; i<4; i++){
scanf("%d", &data[i]);
}

calculateParity(data, encoded);

printf("\n Encoded Hamming code: ");
for(int i=0; i<7; i++){
printf("%d", encoded[i]);
}
printf("\n");

printf("\n Enter the received 7- bit hamming code (introduce an error if desired):\n");
for(int i=0; i<7; i++){
scanf("%d", &received[i]);
}

checkAndCorrect(received);

return 0;
}
