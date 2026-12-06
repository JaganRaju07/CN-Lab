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