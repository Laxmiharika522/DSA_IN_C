//tower of hanoi
/*#include<stdio.h>
void TOH(int n,int source,int des,int inter){
    if(n>0){
        TOH(n-1,source,inter,des);
        printf("Source to destination: %d to %d\n",source,des);
        TOH(n-1,inter,des,source);
    }
    return;
}
int main(){
    int n =3;
    TOH(5,1,3,2);
}*/

/*#include<stdio.h>
int TOH(int n,int s,int d,int t){
    int x =0;
    int y=0;
    if(n==0){
        return 0;
    }else{
        x = TOH(n-1,s,t,d);
        printf("Disc moved from source to destination: %d - %d\n",s,d);
        y = TOH(n-1,t,d,s);
    }
    return x+y+1;
}
int main(){
    int  n=3;
    printf("%d",TOH(3,1,2,3));
}*/

//binary search
/*#include<stdio.h>
int  binary_search(int arr[],int start,int end,int ele){
    if(start>end){
        return -1;
    }else{
        int mid = (start+end)/2;
        if(arr[mid]==ele){
            return mid;
        }else if(arr[mid]>ele){
            return binary_search(arr,start,mid-1,ele);
        }else{
            return binary_search(arr,mid+1,end,ele);
        }
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int ele;
    scanf("%d",&ele);
    int x = binary_search(arr,0,n-1,ele);
    printf("%d",x);
}*/

/*#include<stdio.h>
int binary_search(int arr[],int start,int end,int ele){
  while(start<=end){
    int mid = (start+end)/2;
    if(arr[mid]==ele){
        return mid;
    }else if(arr[mid]>ele){
        end = mid-1;
    }else{
        start = mid+1;
    }
  }
  return -1;

}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int ele;
    scanf("%d",&ele);
    int x = binary_search(arr,0,n-1,ele);
    printf("%d",x);
}*/

//selection_sort: select minimum element and place it at start
/*#include<stdio.h>
void selection_sort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int mini = i;
        for(int j =i+1;j<n;j++){
            if(arr[j]<arr[mini]){
                mini = j;
            }
        } 
        //swap with first element
        int temp = arr[i];
        arr[i] = arr[mini];
        arr[mini] = temp;
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    selection_sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}*/

//insertionsort
/*#include<stdio.h>
void insertion_sort(int arr[],int n){
    for(int i=1;i<n;i++){
        int key =arr[i];
        int j =i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1] = arr[j];
            j=j-1;
        }
        arr[j+1] = key;
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    insertion_sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}*/

//counting sort
/*#include<stdio.h>
void counting_sort(int arr[],int n){
    int b[n];
    int count[10] ={0};
    for(int i=0;i<n;i++){
        ++count[arr[i]];//index
    }
    for(int i=1;i<10;i++){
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
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    counting_sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}*/

//quick sort
/*#include<stdio.h>
int par_idex(int arr[],int n,int low,int high){
    int pivot = arr[low];
    int  i = low;
    int  j= high;
    while(i<j){
        while(arr[i]<=pivot && i<=high){
            i++;
        }while(arr[j]>pivot && j>=low){
            j--;
        }
        if(i<j){
            int temp =arr[i];
            arr[i]=arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    return j;
}
void quick_sort(int arr[],int n,int low,int high){
    if(low<high){
        int x = par_idex(arr,n,low,high);
        quick_sort(arr,n,low,x-1);
        quick_sort(arr,n,x+1,high);
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    quick_sort(arr,n,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}*/


//merge sort
/*#include<stdio.h>
int merge(int arr[],int low,int mid,int high){
    int k=0;
    int b[high+1];
    int left = low;
    int right = mid+1;

    while(left<=mid && right <=high){
        if(arr[left]<=arr[right]){
            b[k] = arr[left];
            k++;
            left++;
        }
        else{
            b[k] = arr[right];
            right++;
            k++;
        }
    }
    while(left<=mid){
            b[k] = arr[left];
            k++;
            left++;
    }
    while(right<=high){
            b[k] = arr[right];
            right++;
            k++;
    }
    for(int i=low;i<=high;i++){
        arr[i] = b[i-low];
    }
}
void merge_sort(int arr[],int low,int high){
    if(low>=high){
        return;
    }
    int mid = (high + low)/2;
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
    merge(arr,low,mid,high);
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    merge_sort(arr,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}*/
