#include<stdio.h>
#include<string.h>
#define MAX 5
int n,m;
char matrix[MAX][MAX];
int rowDir[] = {-1,1,0,0,-1,-1,1,1};
int colDir[] = {0,0,-1,1,-1,1,-1,1};

int dfs(int i,int j,char ch){
    int maxLen =0;
    for(int d=0;d<8;d++){
        int ni=i+rowDir[d];
        int nj = j+colDir[d];
        if(ni>=0 && ni<n && ni>=0 && nj<m){
            if(matrix[ni][nj] == ch+1){
                int len = dfs(ni,nj,ch+1);
                if(len>maxLen){
                    maxLen = len;
                }
            }
        }
    }
    return 1+maxLen;
}
int main(){
    scanf("%d",&n);
    scanf("%d",&m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf(" %c",&matrix[i][j]);
        }
    }
    char start;
    scanf(" %c",&start);
    int longest =0;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j] == start){
                int len = dfs(i,j,start);
                if(len>longest){
                    longest = len;
                }
            }
        }
    }
    printf("The length of the longest path with consecutive characters starting from character %c is %d\n",start,longest);
}

