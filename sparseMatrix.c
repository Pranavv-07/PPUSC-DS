#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    int row;
    int col;
    struct node *next;

};
typedef struct node Node;
Node *head=NULL; // global variable
Node *create_new_node(int val,int row,int col)
{
    Node *new_node= (Node *)malloc(sizeof(new_node));
    new_node->data=val;
    new_node->row=row;
    new_node->col=col;
    new_node->next=NULL;
    return new_node;
}
void insert_at_tail(int val, int row,int col)
{
	// Create a new node for insertion
	Node *newnode = create_new_node(val,row,col);
	// To reach last node, attach newnode to last node
	if (head == NULL) // linked list is empty
	{
		head = newnode;
	}
	else
	{
		// Reaching the last node
		Node*temp = head;
		while (temp->next != NULL) {
			temp = temp->next;	
		}
		// attach newnode to last node
		temp->next = newnode;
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
			printf("Row : %d\t Column: %d\tData : %d\n",temp->row,temp->col,temp->data);
			temp = temp->next;
		}
	}
}
int main()
{
    int mat[3][4]={{0,15,0,0},{0,0,-21,0},{0,0,0,32}};
    for(int i=0;i<3;i++) {
        for(int j=0;j<4;j++)
        {
            if(mat[i][j]!=0){
            insert_at_tail(mat[i][j],i,j);
            }
        }
    }
    display();

}