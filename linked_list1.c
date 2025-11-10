#include<stdio.h>
#include<stdlib.h>
struct node
{   
    int data;   // is used to store value 
    struct node *next; // stor the adress of next node

};
int main(){

    // malloc() to allocate a memory required to store 5 integers : 
    // malloc(5 * sizeof(int)) ----> how to use malloc 
    
    struct node *n1 = (struct node *) malloc(sizeof(struct node));
    n1->data= 10;
    n1->next =NULL;

    struct node *n2 = (struct node *) malloc( sizeof(struct node));
    n2->data= 20;
    n2->next =NULL;

    struct node *n3 = (struct node *) malloc(sizeof(struct node));
    n3->data= 30;
    n3->next = NULL;
    
    n1->next=n2;
    n2->next=n3;
    
    printf("%d\n",n1->data);  //(acesses the data in n1)
    printf("%d\n",n1->next->data); // (acces the next elements data using the n1 given data )
    printf("%d\n",n1->next->next->data); // (acesses the third element using n1 given data )

    return 0;
}   