#include<stdio.h>
 void display(int arr[],int  size){
    //code for traversing the array
   for(int i=0;i<size;i++){
         printf("%d ",arr[i]);
   }
 } 


 int insertion(int arr[],int size,int element , int index ){
    //code for insertion the array
    if(index>=size){
        printf("insertion is not possible! try again ");
        return -1;
    }
    for(int i=size-1;i>=index;i--){
        arr[i+1]=arr[i];
    }
    arr[index]=element;
    return 0;
 }
 int deletion(int arr[],int size,int index){
    //deletion of an element from the array
    if(index>=size){
        printf("deletion is not possible! try again ");
        return -1;
    }
    for(int i=index;i<size-1;i++){
        arr[i]=arr[i+1];
    }
    return 0;
 }
 int search(int arr[],int size,int element){
    int temp;
    for(int i=0;i<=size-1;i++){
        temp=arr[i];
        arr[i]=element;
        if(temp==element){
            arr[i]=temp; // Restore the original value
            return i;
        }
    }
    return -1;
 }
 
 void main(){
    int arr[4]={1,2,3,4};
    display(arr,4);
    insertion(arr,4,5,2);
    printf("\n");
    display(arr,5);
    deletion(arr,5,2);
    printf("\n");
    display(arr,4);
    int result = search(arr,4,3);
    printf("\nElement found at index: %d", result);


 }