//struct node Edge
//struct node Subsets
//find
//union
//compare
//kruskals
#include<stdio.h>
#include<stdlib.h>
struct Edge{
    int src,dest,weight;
};
struct Subsets{
    int rank;
    int parent;
};
int find(struct Subsets subsets[],int i){
    if(subsets[i].parent!= i){
        subsets[i].parent = find(subsets,subsets[i].parent);
    }
    return subsets[i].parent;
}
void Union(struct Subsets subsets[],int x,int y){ //in union U ashould be capital
    int xroot = find(subsets,x);
    int yroot = find(subsets,y);
    if(subsets[xroot].rank<subsets[yroot].rank){
        subsets[xroot].parent = yroot;
    }
    else if(subsets[xroot].rank > subsets[yroot].rank){
        subsets[yroot].parent = xroot;
    }else{
        subsets[yroot].parent = xroot;
        subsets[xroot].rank++;
    }
}
int compare(const void *a,const void *b){
    struct Edge *a1 = (struct Edge*)a;
    struct Edge *a2 = (struct Edge*)b;
    return a1->weight - a2->weight;
}
void kruskals(struct Edge edges[],int V,int E){
    struct Edge result[V];
    int i=0;
    int e=0;
    qsort(edges,E,sizeof(struct Edge),compare);
    struct Subsets *subsets = (struct Subsets*)malloc(V*sizeof(struct Subsets));
    for (int v = 0; v < V; v++) {
        subsets[v].parent = v;
        subsets[v].rank = 0;
    }
    while(e<V-1 && i<E){
        struct Edge next_node = edges[i++];
        int x = find(subsets,next_node.src);
        int y = find(subsets,next_node.dest);
        if(x!=y){
            result[e++] = next_node;
            Union(subsets,x,y);
        }
    }
    if(e!=V-1){
        printf("Cannot find minimum distance");
        return;
    }
    int totalweight = 0;
    for(int i=0;i<e;i++){
        totalweight+=result[i].weight;
    }
    printf("%d",totalweight);

}
int main(){
    int E,V;
    scanf("%d %d",&E,&V);
    struct Edge *edges = (struct Edge*)malloc(E* sizeof(struct Edge));
    for(int i=0;i<E;i++){
        scanf("%d %d %d",&edges[i].src,&edges[i].dest,&edges[i].weight);
    }
    kruskals(edges,V,E);
}
