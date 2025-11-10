#include <stdio.h>
 #include <stdlib.h>
 struct node
 {
 	int data;
 	struct node *next;
 };

 struct node *head = NULL;
 struct node * create_new_node(int val)
 {
 	struct node *new_node = (struct node *)malloc(sizeof(struct node));
 	new_node->data = val;
 	new_node->next = NULL;
 	return new_node; // Returning the created node
 }
 void push(int val)
 {
 	// Creating a new node
 	struct node *newnode = create_new_node(val);
 	// Check if linked list  is emptys
	if (head == NULL)
 	{
 		head = newnode; // created new node is our head now	
 	}
 	else
 	{
 		newnode->next = head; // store address of current_head in newnode's next
 		head = newnode;	 // make newnode as your head 
 	}
 }
 void pop()
 {
 	if (head == NULL) printf("No nodes to delete\n");
 	else {
 		struct node *del_node = head;
 		printf("%d is deleted\n", head->data);
 		head = head->next;	// setting second node as new head node
 		free(del_node); // freeing the memory allocated to node 1
 	}
 }
 void peek()
 {
	if(!head)
	{
		printf("stack is empty");
	}
	else 
	{
		printf("%d",head->data);
	}
 }

 void display()
 {
	struct node *temp = head;
 	if (head == NULL)
 	{
 		printf("No nodes to display\n");
 	}
 	else
 	{
 		while (temp != NULL)
	{
 			printf("%d ", temp->data);
 			temp = temp->next;
 		}
		printf("\n");
 	}
}
int main()
{
	push(10);
	push(20);
	display();
	peek();
	pop();
	display();
	
	
}

