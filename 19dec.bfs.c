#include<stdio.h>

int main(){
int graph[5][5]={
    {0,1,1,1,0},
    {1,0,1,0,0},
    {1,1,0,0,1},
    {1,0,0,0,0},
    {0,0,1,0,0}
};
int visited[5]={0};
int queue[5];
int front=0,rear=0,start=0;
visited[start]=1;
queue[rear++]=start;

printf(":BFS:");

while(front<rear){
    int node=queue[front++];
    printf("%d ",node);

for(int i=0;i<5;i++){
    if(graph[node][i]==1 && visited[i]==0){
        visited[i]=1;
        queue[rear++]=i;
    }
}    
}
    return 0;
}
