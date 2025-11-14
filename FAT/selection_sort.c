//select the minimum element
#include<stdio.h>
void selection_sort(int arr[],int n){
    for(int i=0;i<n-1;i++){ 
        int mini = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[mini]){
                mini = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[mini];
        arr[mini] = temp;

    }
}
int main(){
    int n =5;
    int arr[5] = {10,50,2,1,90};
    selection_sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}