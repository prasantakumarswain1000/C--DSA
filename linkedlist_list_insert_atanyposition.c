#include <stdio.h>
#include <stdlib.h>

// Structure
struct node {
    int data;
    struct node *next;
};

// Function to insert at any position
void insertAtAnyPosition(struct node*head,int pos,int value){
    struct node*prev,*curr,*temp;
    int count =1;
    prev=curr=head;
while(count<pos){
    prev=curr;
    curr=curr->next;
    count++;
}
temp=(struct node*)malloc(sizeof(struct node));
temp->data=value;
temp->next=curr;
prev->next=temp;


}

// Function to display linked list
void linkedListTraversal(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *head = NULL, *temp, *newnode;
    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter the data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &choice);  // space is important
    }

    printf("\nLinked List:\n");
    linkedListTraversal(head);

    // Insert at end
    insertAtAnyPosition(head, 3,67);

    printf("\nAfter inserting 67 at position 3:\n");
    linkedListTraversal(head);

    return 0;
}