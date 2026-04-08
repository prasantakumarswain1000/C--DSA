#include <stdio.h>
#include <stdlib.h>

// Structure
struct node {
    int data;
    struct node *next;
};

// Function to insert at end
struct node* deleteAtAnyPosition(struct node*head,int pos){
   struct node*pre,*curr;
   curr=head;
   int count=1;
   while(count<pos){
    pre=curr;
    curr=curr->next;
    count++;
   }
   pre->next=curr->next;
   free(curr);
return head;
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
    head = deleteAtAnyPosition(head, 2); // Example: Deleting the node at position 2

    
    printf("\nLinked List after deletion at beginning:\n");
    linkedListTraversal(head);

    return 0;
}