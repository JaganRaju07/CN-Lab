#include<stdio.h>

int main()
{
    int n,w,i,j;

    printf("Enter total frames: ");
    scanf("%d",&n);

    printf("Enter window size: ");
    scanf("%d",&w);

    for(i=0;i<n;i+=w)
    {
        for(j=i;j<i+w && j<n;j++)
            printf("Sending Frame %d\n",j+1);

        for(j=i;j<i+w && j<n;j++)
            printf("ACK received for Frame %d\n",j+1);
    }

    printf("Transmission completed");
    return 0;
}