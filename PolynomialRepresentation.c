#include <stdio.h>
#include <stdlib.h>

struct node {
    int coff;
    int expo;
    struct node *next;
};

struct node *head = NULL;

struct node *create_new_node(int coff, int expo) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if (new_node == NULL) { // Check for memory allocation failure
        printf("Memory allocation failed!\n");
        exit(1); // Exit with an error code
    }
    new_node->coff = coff;
    new_node->expo = expo; // Initialize expo
    new_node->next = NULL;
    return new_node;
}

void insert_at_tail(int coff, int expo) {
    struct node *newnode = create_new_node(coff, expo);

    if (head == NULL) {
        head = newnode;
    } else {
        struct node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("No nodes to display\n");
    } else {
        while (temp != NULL) {
            printf("%d x^%d %c", temp->coff, temp->expo, temp->coff >= 0 && temp->next != NULL ? '+' : ' '); 
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int no_of_terms;
    printf("Enter the number of terms: ");
    scanf("%d", &no_of_terms);

    while (no_of_terms > 0) {
        no_of_terms--;
        int coff, expo;
        printf("Enter the coefficient of the term: ");
        scanf("%d", &coff);
        printf("Enter the exponent of the term: ");
        scanf("%d", &expo);
        insert_at_tail(coff, expo);
        
    }
    display();
    return 0;
}