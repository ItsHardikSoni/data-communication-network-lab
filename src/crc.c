#include<stdio.h>
#include<string.h>
#define MAX 100
void xorOperation(char a[],char b[],char result[],int len){
int i;
for(i=1;i<len;i++){
result[i-1]=(a[i]==b[i])?'0':'1';
}
result[len-1]='\0';
}

void crcDivision(char data[],char generator[],char remainder[]){
int dataLen = strlen(data);
int genLen = strlen(generator);

char temp[MAX];
int currPos;
strncpy(temp,data,genLen);
temp[genLen]='\0';
currPos=genLen;

while(currPos <= dataLen){
if(temp[0] == '1'){
    char xorResult[MAX];
    xorOperation(generator,temp,xorResult,genLen);
    strncpy(temp,xorResult,genLen-1);
}
else{
    for (int i=0;i<genLen-1;i++){
       temp[i] = temp[i=1];
    }
    temp[genLen-1]= (currPos <dataLen) ? data [currPos] : '0';
    temp[genLen] = '\0';
}
currPos++;
}

strncpy(remainder, temp, genLen-1);
remainder[genLen-1] ='\0';
}

int main(){
char dataword[MAX], generator[MAX], data[MAX];
char crc[MAX], transmittedData[MAX];
char remainder[MAX];

printf("Enter Dataword (binary): ");
scanf("%s", dataword);
printf("Enter Generator Polynomial(binary): ");
scanf("%s", generator);

int dataLen = strlen(dataword);
int genLen = strlen(generator);

strcpy(data, dataword);
for (int i=0; i<genLen-1; i++){
data[dataLen + i] = '0';
}
data[dataLen + genLen-1] = '\0';

crcDivision(data, generator, remainder);

printf("CRC Remainder: %s\n", remainder);

strcpy(transmittedData, dataword);
strcat(transmittedData, remainder);
printf("Transmitted Data (Dataword + CRC): %s\n", transmittedData);

char receivedRemainder[MAX];
crcDivision(transmittedData, generator, receivedRemainder);
printf("Remainder after checking at receiver : %s \n", receivedRemainder);

int errorDetected = 0;
for (int j=0; j< (int)strlen(receivedRemainder); j++){
if(receivedRemainder[j] != '0'){
    errorDetected = 1;
    break;
}
}
if (errorDetected){
printf("Error detected in received data! \n");
}
else{
printf("No Error detected in received Correctly. \n");

}
return 0;
}

