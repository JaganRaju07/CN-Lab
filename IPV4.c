#include<stdio.h>
int main(){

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

/*
IPv4
Size of an IPv4 address? 32 bits, 4 octets.
How do you find the class? From the first octet: A 1–126, B 128–191, C 192–223, D 224–239, E 240–255.
Why is 127 missing? It is the loopback range.
Network ID of 130.45.151.154? 130.45 (Class B, first 2 octets). The Host ID is 151.154.
Default masks? A 255.0.0.0, B 255.255.0.0, C 255.255.255.0.
Hosts per network? 2ⁿ − 2, because the network and broadcast addresses are unusable.
Class D and E? D is multicast. E is reserved.
Private ranges? 10.0.0.0/8, 172.16.0.0/12, 192.168.0.0/16.*/