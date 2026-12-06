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

/*
Sliding Window
What is flow control? Stopping a fast sender from overwhelming a slow receiver.
What is a sliding window? The set of frames the sender may send without waiting for ACKs. It moves forward as ACKs arrive.
What do the random values 0, 1, 2 mean in your code? ACK, timeout and error.
What happens on a timeout or error? The window does not move.
Why does the window shrink at the end? No new packets are left, so only the front moves.
Stop-and-wait vs sliding window? Stop-and-wait uses window size 1. Sliding window keeps the link busy.
Go-Back-N vs Selective Repeat? GBN resends the lost frame and all after it. SR resends only the lost frame.
Window size with n-bit sequence numbers? GBN ≤ 2ⁿ − 1, SR ≤ 2ⁿ⁻¹.
Does your program implement GBN or SR? No. It only simulates events and window movement, and it does not retransmit.
Why is your output different from the record? The events are random.
*/