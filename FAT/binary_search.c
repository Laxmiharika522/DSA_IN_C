/*#include<stdio.h>
void binarySearch(int arr[],int start,int end,int search){
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]==search){
            printf("Element found");
            return;
        }else if(arr[mid]>search){
            end = mid-1;
        }else{
            start = mid +1;
        }
    }
}
int main(){
    int n = 5;
    //int arr[n] = {1,2,3,4,5};
    int arr[5] = {1,2,3,4,5};
    binarySearch(arr,0,n-1,4);
}*/

//recursive approach
#include<stdio.h>
int binarySearch(int arr[],int start,int end,int search){
    if(start>end){
        return -1;
    }
    int mid = (start+end)/2;
    if(arr[mid]==search){
        return mid;
    }else if(arr[mid]>search){
        return binarySearch(arr,start,mid-1,search);
    }else{
        return binarySearch(arr,mid+1,end,search);
    }
}
int main(){
    int n = 5;
    //int arr[n] = {1,2,3,4,5};
    int arr[5] = {1,2,3,4,5};
    int idx = binarySearch(arr,0,n-1,4);
    printf("%d",idx);
}

