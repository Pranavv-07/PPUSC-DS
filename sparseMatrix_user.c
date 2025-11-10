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
void construct_sparse_matrix(int m,int n){
    Node *temp=head;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if (temp->row==i && temp->col==j){
                printf("%d ",temp->data);
                temp=temp->next;
            }
            else{
                printf("0 ");
            }
        }
        printf("\n");
    }
}
int main()
{   
    int m,n;
    // printf("enter the dimensions of the sparse matrix : \n");
    scanf("%d%d",&m,&n);
    int non_zeros;
    // printf("how many non zeros are there in the sparse matrix\n");
    scanf("%d",&non_zeros);
    for(int i=0;i<non_zeros;i++){
        int row,col;
        // printf("enter the rows and colum coordinates of the nonzero elements %d: ",i+1);
        scanf("%d%d",&row,&col);
        int val;
        // printf("enter the value of %d non zero element : ",i+1);s
        scanf("%d",&val);
        insert_at_tail(val,row,col);
    }
    display();
    construct_sparse_matrix(m,n);
}