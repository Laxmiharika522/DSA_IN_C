//array name simply means address of first element arr->gives address of the first element
#include<stdio.h>
int main(){
    int arr[3][3] = {{6,2,5},{0,1,3},{4,9,8}};
    int *p;

    //p = arr; //invalid; warning: assignment to 'int *' from incompatible pointer type 'int (*)[3]

    p = &arr[0][0]; //address of 1st 1D array 1st element
    printf("%u\n",p); //1625292352

    p = arr[0]; //arr[0] points to the first 1d array and returns base address of 1st 1D array
    printf("%u\n",p); //1625292352

    // p = arr[0][0]; //in valid because it gives the value; 
    // printf("%u",p); //warning: assignment to 'int *' from 'int' makes pointer from integer without a cast

    printf("%u\n",arr); //1625292352
    printf("%u\n",&arr[0][0]); //1625292352
    printf("%u\n",&arr); //1625292352
    printf("%u\n",*arr); //1625292352
    printf("%u\n",arr[0]); //1625292352


    printf("%u\n",arr+1); //1625292364
    printf("%u\n",&arr[1]); //1625292364
    printf("%u\n",*(arr+1)); //1625292364
    printf("%u\n",arr[1]); //1625292364
    printf("%u\n",&arr[1][0]); //1625292364

    printf("%u\n",*(arr+1)+2); //1625292372
    printf("%u\n",&arr[1][2]); //1625292372
    //to print the value at that location
    printf("%d\n",*(*(arr+1)+2)); //3
    printf("%d\n",arr[1][2]); //3

    printf("%u\n",arr[1]+1); //1625292368
    printf("%u\n",&arr[1]+1); //1625292376

    printf("%u",**arr); //6


}