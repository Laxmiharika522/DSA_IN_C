//pick up an elemenet compare with previous element and if the previous element is greater swap it
#include<stdio.h>
void insertion_sort(int arr[],int n){
    for(int i=1;i<n;i++){//start from 1 or 0 
        int key = arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key; //here j+1 means again key only
    }
}
int main(){
    int n =5;
    int arr[5] = {10,50,2,1,90};
    insertion_sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}