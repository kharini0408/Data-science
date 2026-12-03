#include <stdio.h>

int main() 
{
    int v,e,a[10][10]={0};
    int visited[10]={0},q[10];
    int s,j,i,n,f=0,r=0;
    scanf("%d%d",&v,&e);
    for(i=0;i<n;i++){
        scanf("%d%d",&s,&j);
        a[s][j]=1;
        a[j][s]=1;
    }scanf("%d",&s);
    q[r++]=s;
    visited[s]=1;
    printf("BFS Order");
    while(f<r){
        s=q[f++];
        printf("%d",s);
        for(i=0;i<v;i++){
            if(a[s][i] && !visited[i])
            q[r++]=i;
            visited[i]=1;
        }
    }return 0;
}

