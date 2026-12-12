#include<stdio.h>

struct node{
unsigned dist[20];
unsigned from[20];
}rt[20];

void printPath(int src, int dest){
if(src==dest){
printf("%d",src+1);
return;
}
int nextHop=rt[src].from[dest];
printf("%d->",src+1);
printPath(nextHop,dest);
}

int main()
{
int dmat[20][20];
int n,i,j,k,count=0;
int srcNode,destNode;
printf("\n Enter the number of nodes:");
scanf("%d",&n);
printf("\n Enter the cost matrix:");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&dmat[i][j]);
if(i==j){
dmat[i][i]=0;
}
rt[i].dist[j]=dmat[i][j];
rt[i].from[j]=j;
}
}
do
{
count= 0;
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
for(k=0;k<n;k++)
{
if(rt[i].dist[j]>dmat[i][k]+rt[k].dist[j])
{
rt[i].dist[j]=dmat[i][k]+rt[k].dist[j];
rt[i].from[j]=k;
count++;
}
}
}
}
}while(count!=0);
for(i=0;i<n;i++)
{
printf("\n state value for route %d is \n",i+1);
for(j=0; j<n;j++)
{
printf("\t\n node %d vai %d Distance: %d\n",j+1,rt[i].from[j]+1,rt[i].dist[j]);
}
}
printf("\n-------------------------------------");
printf("\n Enter initial(source) Node(1 to %d):",n);
scanf("%d",&srcNode);
printf("Enter Destination Node(1 to %d):",n);
scanf("%d",&destNode);

int u=srcNode - 1;
int v=destNode - 1;

printf("\n=============SHORTEST PATH================\n ");
if(u<0||u>n||v<0||v>n)
{
printf("invalid node nubers enterd.\n");
}else if(rt[u].dist[v]>=999)
{
printf("No path exists from node %d to node %d.\n",srcNode,destNode);
}else{
   printf("Shortest path  from node %d to node %d.\n",srcNode,destNode);
printPath(u,v);
printf("Total Distance /cost:%d\n", rt[u].dist[v]);
}
return 0;
}
