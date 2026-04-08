#include <stdio.h>
#include <stdlib.h>

// Structure
struct node {
    int data;
    struct node *next;
};

// Function to insert at end
void insertAtEnd(struct node*head,int data){
    struct node*ptr,*temp;
    ptr=head;
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    while(ptr->next!=NULL){
        ptr=ptr->next;
    }
    ptr->next=temp;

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
    insertAtEnd(head, 45);

    printf("\nAfter inserting 45 at end:\n");
    linkedListTraversal(head);

    return 0;
}