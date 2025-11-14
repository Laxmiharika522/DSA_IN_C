#include<stdio.h>
#include<stdlib.h>
int main(){
    int v,e;
    scanf("%d %d",&v,&e);
    //create array of pointers for adjacency list.That means every element in the array is an another array it's like vector<vector<int>vec;
    int *adj[v+1];//1 based
    int adjSize[v+1]; // stores number of neighbours for each vertex
    for(int i=1;i<=v;i++){
        adj[i] = (int*)malloc(e*sizeof(int)); // every element contains maximum e neighbours
        adjSize[i] = 0;
    }
    for(int i=0;i<e;i++){
        int a,b;
        scanf("%d %d",&a,&b);

        //for undirected graph add both ways
        adj[a][adjSize[a]++] = b; //adj[a][0],adj[a][1],adj[a][2]....
        adj[b][adjSize[b]++] = a;

    }
    //print adjacency list
    for(int i=1;i<=v;i++){
        printf("%d: ",i);
        for(int j=0;j<adjSize[i];j++){
            printf("%d ",adj[i][j]);
        }
        printf("\n");
    }

    //free memory
    for(int i=1;i<=v;i++){
        free(adj[i]);
    }

}