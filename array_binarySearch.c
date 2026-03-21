#include<stdio.h>
void BinnarySearch(int arr[],int size,int element){
    int low,mid,high;
    low=0;
    high=size-1;
    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==element){
            printf("Element found at index: %d", mid);
            return;
        }
        else if(arr[mid]>element){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    printf("Element not found");
}
int main(){
    int arr[]={1,3,5,7,9,11,13,15,50,60,129,440,500,600,700,800};
    BinnarySearch(arr,16,50);
    return 0;
}
