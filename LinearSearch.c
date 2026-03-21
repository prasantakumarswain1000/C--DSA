#include<stdio.h>
           //linear search in an array
int LinearSearch(int arr[],int size,int element){
    for(int i=0;i<=size-2;i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[4]={1,2,3,4};
    int result=LinearSearch(arr,4,3);
    printf("Element found at index: %d", result);
     return 0;
}