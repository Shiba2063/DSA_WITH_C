#include<stdio.h>
struct edge{
    int u,v,w;
};
int parent[10];
int find(int i){
    while(parent[i])
    i=parent[i];
    return i;
}
void unite(int i,int j){
    parent[j]=i;
}
int main(){
    struct edge e[]={{0,1,10},{1,2,15},{0,2,5}};
    int n=3;
    for(int i=0;i<n;i++)
    parent[i]=0;
    for(int i=0;i<n;i++){
        int u=find(e[i].u);
        int v=find(e[i].v);
        if(u!=v){
            printf("\n%d - %d = %d",e[i].u,e[i].v,e[i].w);
            unite(u,v);
        }
    }
    return 0;
}