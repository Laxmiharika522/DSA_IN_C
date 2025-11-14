#include<stdio.h>
#define MAX 9
void counting_sort(int arr[],int n){
    int count[MAX+1]={0};
    int b[n];
    for(int i=0;i<n;i++){
        ++count[arr[i]];
    }
    for(int i=1;i<=MAX;i++){
        count[i] = count[i] + count[i-1]; 
    }
    for(int i = n-1;i>=0;i--){
        b[--count[arr[i]]] = arr[i];
    }
    for(int i=0;i<n;i++){
        arr[i] = b[i];
    }

}
int main(){
    int n =12;
    int arr[12] = {9,9,9,3,2,4,5,6,7,1,2,3};
    counting_sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}