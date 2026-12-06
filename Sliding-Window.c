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
    
/*
Theory – Viva key points
- Sliding Window is a flow-control mechanism.
- It allows multiple frames to be transmitted before receiving acknowledgements.
- Sender maintains a sending window.
- Receiver maintains a receiving window.
- ACK means acknowledgement.
- Window size determines how many frames can be sent before waiting for acknowledgements.
- Sequence numbers identify frames.
- Go-Back-N retransmits the lost/erroneous frame and subsequent frames.
- Selective Repeat retransmits only lost/erroneous frames.
- Sliding Window is also used in TCP flow control.
*/