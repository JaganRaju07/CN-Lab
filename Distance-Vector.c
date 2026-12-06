#include<stdio.h>
int main(){
    int cost[10][10],dist[10][10],next[10][10];
    int n,i,j,k,change;

    printf("Enter number of nodes: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
            dist[i][j]=cost[i][j];
            next[i][j]=j;
        }

    do {
        change=0;
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                for(k=0;k<n;k++)
                    if(dist[i][j]>cost[i][k]+dist[k][j])
                    {
                        dist[i][j]=cost[i][k]+dist[k][j];
                        next[i][j]=k;
                        change=1;
                    }

    } while(change);
    printf("\nDistance Vector Routing Table\n");

    for(i=0;i<n;i++){
        printf("\nFor Router %d\nNode\tVia\tDistance\n",i+1);

        for(j=0;j<n;j++)
            printf("%d\t%d\t%d\n",j+1,next[i][j]+1,dist[i][j]);
    }
    return 0;
}

/*
Distance Vector
What is DVR? Each router shares its distance table with neighbours and updates its own.
Which algorithm? Bellman-Ford.
What is the update rule? d[i][j] = min(d[i][j], cost[i][k] + d[k][j]).
Why does the loop repeat? Until no value changes, which is convergence.
Why is Router 1 → 3 equal to 7, not 10? The path 1→2→3 costs 4 + 3 = 7.
DV vs link state? DV shares tables with neighbours (RIP). Link state floods the topology and runs Dijkstra (OSPF).
What is count-to-infinity? Slow convergence when a link fails. Split horizon and poison reverse reduce it.
How do you show no link in the cost matrix? Use a large value such as 999.*/