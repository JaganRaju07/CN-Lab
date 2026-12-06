#include<stdio.h>

int main()
{
    int a,b,c,d;
    printf("Enter IP Address: ");
    scanf("%d.%d.%d.%d",&a,&b,&c,&d);

    if(a>=1 && a<=126)
        printf("Class A\nNetwork ID: %d\nHost ID: %d.%d.%d",a,b,c,d);
    else if(a>=128 && a<=191)
        printf("Class B\nNetwork ID: %d.%d\nHost ID: %d.%d",a,b,c,d);
    else if(a>=192 && a<=223)
        printf("Class C\nNetwork ID: %d.%d.%d\nHost ID: %d",a,b,c,d);
    else if(a>=224 && a<=239)
        printf("Class D\nNot divided into Network and Host ID");
    else if(a>=240 && a<=255)
        printf("Class E\nNot divided into Network and Host ID");
    else
        printf("Invalid IP Address");

    return 0;
}

/*
IPv4 address = 32 bits.
It consists of 4 octets, each 8 bits.
Class A: 1–126; default mask 255.0.0.0.
Class B: 128–191; default mask 255.255.0.0
Class C: 192–223; default mask 255.255.255.0.
Class D: 224–239; used for multicast.
Class E: 240–255; reserved for experimental purposes.
127.x.x.x is reserved for loopback.
Network ID identifies the network; Host ID identifies a device within that network.*/