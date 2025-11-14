//Note: left starts from low and right starts from mid+1
#include<stdio.h>
void merge(int arr[],int low,int high,int mid){
    int temp[high-low+1];
    int left = low;
    int right = mid+1;
    int k=0;
    while(left<=mid && right<=high){ //if there are left and right elements exsistt
        if(arr[left]<=arr[right]){
            temp[k] = arr[left];
            left++;
            k++;
        }
        else{
            temp[k] = arr[right];
            right++;
            k++;
        }
    }
    while(left<=mid){
        temp[k] = arr[left];
        left++;
        k++;
    }
    while(right<=high){
        temp[k] = arr[right];
        right++;
        k++;
    }
    k =0;
    for(int i=low;i<=high;i++){//push in same correct order here i starts from low->high
        arr[i] = temp[k++];
    }

}
void merge_sort(int arr[],int low,int high){
    if(low>=high){
        return;
    }
    int mid = (low+high)/2;
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
    merge(arr,low,high,mid);
}
int main(){
    int n =5;
    int arr[5] = {10,50,2,1,90};
    merge_sort(arr,0,n-1); // not n it is n-1
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}