//Maintain i and j elements if ith element is lesser than pivot no need to swap and if jth element is greater than pivot no need to swap
#include<stdio.h>
int partition(int arr[],int low,int high){
    int pivot = arr[low];
    int i = low;
    int j = high;
    while(i<j){
        while(arr[i]<=pivot && i<=high){
            i++;
        }
        while(arr[j]>pivot && j>=low){
            j--;
        }
        if(i<j){//you got elements to swap
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    //swap with pivot element
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    return j;
}
void quick_sort(int arr[],int low,int high){
    if(low>=high){
        return;
    }
    int par_index = partition(arr,low,high);
    quick_sort(arr,low,par_index-1);
    quick_sort(arr,par_index+1,high);
}
int main(){
    int n =5;
    int arr[5] = {10,50,2,1,90};
    quick_sort(arr,0,n-1); // not n it is n-1
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}