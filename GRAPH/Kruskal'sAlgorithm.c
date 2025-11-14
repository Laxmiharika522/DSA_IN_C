#include<stdio.h>
#include<stdlib.h>
struct Edge{
    int src,dest,weight;
};
struct Subset{
    int parent;
    int rank;
};
int find(struct Subset subsets[],int i){
    if(subsets[i].parent!=i){
        subsets[i].parent = find(subsets,subsets[i].parent);
    }
    return subsets[i].parent;
}
void Union(struct Subset subsets[],int x,int y){
    int xroot = find(subsets,x);
    int yroot = find(subsets,y);
    
    if(subsets[xroot].rank<subsets[yroot].rank){
        subsets[xroot].parent = yroot;
    }
    else if(subsets[xroot].rank>subsets[yroot].rank){
        subsets[yroot].parent = xroot;
    }else{
        subsets[yroot].parent = xroot;
        subsets[xroot].rank++;
    }
}
int compareEdges(const void*a,const void *b){
    struct Edge *a1 = (struct Edge*)a;
    struct  Edge* b1 = (struct Edge*)b;
    return a1->weight -b1->weight;
}
void kruskalMST(struct Edge edges[],int V,int E){ //in kruskas algorithm u have to use Edges not subsets
    struct Edge result[V];
    int e =0; //vertices
    int i=0; //edges
    qsort(edges,E,sizeof(struct Edge),compareEdges);
    struct Subset* subsets = (struct Subset*)malloc(V*sizeof(struct Subset));
    for(int v=0;v<V;++v){
        subsets[v].parent = v;
        subsets[v].rank = 0;
    }
    while(e<V-1 && i<E){//all vertices should be present in MST //edges shoulde be less than actual edges
        struct Edge next_edge = edges[i++]; //here we used i
        int x = find(subsets,next_edge.src);  //finding the parent of source
        int y = find(subsets,next_edge.dest); //finding the parent of destination
        if(x!=y){ //if both are not equal no cycle is formed
            result[e++] = next_edge; //here we used e
            Union(subsets,x,y);
        }
    }
    if(e!=V-1){//all verices should be there
        printf("It is not possible to connect all cities.\n");
        free(subsets);
        return;
    }
    int totalweight =0;
    for(int i=0;i<e;i++){
        totalweight+=result[i].weight;
    }
    printf("%d",totalweight);
    free(subsets);
}
int main(){
    int V,E;
    scanf("%d",&V);
    scanf("%d",&E);
    struct Edge* edges = (struct Edge*)malloc(E*sizeof(struct Edge));
    for(int i=0;i<E;i++){
        scanf("%d %d %d",&edges[i].src,&edges[i].dest,&edges[i].weight);
    }
    kruskalMST(edges,V,E);
}
            