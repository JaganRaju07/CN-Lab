#include<stdio.h>
#include<string.h>
int main(){

    char data[50], divisor[20];
    char dividend[100], temp[100];
    int i,j;

    printf("Enter Data: ");
    scanf("%s",data);

    printf("Enter Divisor: ");
    scanf("%s",divisor);

    strcpy(dividend,data);

    for(i=0;i<strlen(divisor)-1;i++)
        strcat(dividend,"0");

    strcpy(temp,dividend);

    for(i=0;i<=strlen(dividend)-strlen(divisor);i++){
        if(temp[i]=='1'){
            for(j=0;j<strlen(divisor);j++){
                temp[i+j]=(temp[i+j]==divisor[j])?'0':'1';
            }
        }
    }

    printf("CRC Remainder: ");

    for(i=strlen(dividend)-strlen(divisor)+1;
        i<strlen(dividend);i++)
        printf("%c",temp[i]);

    return 0;
}

/* 
CRC
What is CRC? An error-detecting code based on polynomial (modulo-2) division.
Why XOR? Modulo-2 arithmetic has no carries.
How many zeros are appended? Divisor length − 1. Here 5 − 1 = 4.
What is the remainder for your input? 1110.
What does the sender transmit? Data + remainder: 1101011011 + 1110.
How does the receiver check? It divides the received bits by the same divisor. A zero remainder means no error.
What is 10011 as a polynomial? x⁴ + x + 1.
Can CRC correct errors? No, it only detects them.
Where is it used? The data link layer (Ethernet CRC-32).
*/