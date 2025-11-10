// For DFT Tree Traversals
// Code to construct a tree manually
#include <stdio.h>
#include <stdlib.h>
struct node {
	int data;
	struct node *left;
	struct node *right;
};
typedef struct node treenode;

treenode *createNewNode(int val) {
	// Create a new node
	treenode *new_node = (treenode *)malloc(sizeof(treenode));
	// put value in data part
	// set right and left to NULL
	new_node->data = val;
	new_node->left = NULL;
	new_node->right = NULL;
	return new_node;
}

void preOrder(treenode *root) {
	if (root != NULL)
	{
		printf("%d ", root->data);
		preOrder(root->left);
		preOrder(root->right);
	}
}
void inOrder(treenode *root) {
	if (root != NULL)
	{
		inOrder(root->left);
		printf("%d ", root->data);
		inOrder(root->right);
	}
}
void postOrder(treenode *root) {
	if (root != NULL)
	{
		postOrder(root->left);
		postOrder(root->right);
		printf("%d ", root->data); 	
	}
}
void levlOrder(treenode *root)
{
	treenode *q[100]; // need a queue of treenode pointers
	// {each element is a adress of a tree node}
	int front=0,rear=0;
	q[rear++]=root;
	while(front!=rear)
	{
		// step 1 : delete the front node from the queue.
		// step 2 : check if it has a left child and insert it
		// step 3 : check if it has a right child and insert it 
		treenode *del_node=q[front];
		if(del_node->left!=NULL) q[rear++] = del_node->left;
		if(del_node->right!=NULL) q[rear++]= del_node->right;
		printf("%d ",del_node->data);
		front++;
	}



}
int main() {
	// Create 7 nodes
	treenode *n1 = createNewNode(10);
	treenode *n2 = createNewNode(20);
	treenode *n3 = createNewNode(30);
	treenode *n4 = createNewNode(40);
	treenode *n5 = createNewNode(50);
	treenode *n6 = createNewNode(60);
	treenode *n7 = createNewNode(70);
	// Connecting the nodes


	treenode *root = n4;
	root->left=n2;
	n2->left=n1;
	n2->right=n3;
	root->right=n6;
	n6->left=n5;
	n6->right=n7;
//	printf("%d ", root->left->left->data);
	printf("Pre-Order Traversal: ");
	preOrder(root);
	printf("\n");
	printf("In-Order Traversal: ");
	inOrder(root);
	printf("\n");
	printf("Post-Order Traversal: ");
	postOrder(root);
	printf("\n");
	printf("level-Order Traversal: ");
	levlOrder(root);
	printf("\n");


	return 0;
}

