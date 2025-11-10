#include<stdio.h>
#include<stdlib.h>
struct node
{   
    char data;   // is used to store value 
    struct node *next; // stor the adress of next node

};
int main(){

    // malloc() to allocate a memory required to store 5 integers : 
    // malloc(5 * sizeof(int))
    
    struct node *n1 = (struct node *) malloc(sizeof(struct node));
    n1->data= 'A';
    n1->next =NULL;

    struct node *n2 = (struct node *) malloc( sizeof(struct node));
    n2->data= 'B';
    n2->next =NULL;

    struct node *n3 = (struct node *) malloc(sizeof(struct node));
    n3->data= 'C';
    n3->next = NULL;

    struct node *n4 = (struct node *) malloc(sizeof(struct node));
    n4->data= 'D';
    n4->next = NULL;

    struct node *n5 = (struct node *) malloc(sizeof(struct node));
    n5->data= 'E';
    n5->next = NULL;
    
    n1->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=n5;
    
    printf("Node 1 :%c\n",n1->data);
    printf("Node 2 :%c\n",n1->next->data);
    printf("Node 3 :%c\n",n1->next->next->data);
    printf("Node 4 :%c\n",n1->next->next->next->data);
    printf("Node 5 :%c\n",n1->next->next->next->next->data);

    struct node *temp=n1;
    while(temp!=NULL){      
        printf("%c\t",temp->data);
        temp=temp->next;      // using this loop we print each element without writing the above 5 steps 
    }

    return 0;
}
