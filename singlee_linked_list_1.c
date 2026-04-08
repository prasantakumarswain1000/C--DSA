#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node*next;
    /* data */
};
int main(){
struct node *head=NULL,*temp,*newnode;

char choice='y'; 
printf("enter your choice \n");
scanf("%c",&choice);
while(choice== 'y'||choice== 'Y'){
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data\n");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(head==NULL){
    head=temp=newnode;
}


else{
    temp->next=newnode;
    temp=newnode;
}
printf("do you want to continue");
scanf(" %c",&choice);

}
//display the linked list 
temp=head;
while(temp!=NULL){
    printf("  %d",temp->data);
    temp=temp->next;
}return 0;

}