#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;

};
typedef struct node treenode; 
treenode *createnode(int val)
{
	treenode *new_node = (treenode *)malloc(sizeof(treenode));
	new_node->data = val;
	new_node->left = NULL;
	new_node->right = NULL;
	return new_node;
}
treenode *inserANewnode(treenode *root,treenode *new_node)
{
    if(root==NULL)     // tree is empty 
    {
        root=new_node;
        return root;
    }
    treenode *temp=root;
    treenode *parent=NULL;
    // to be inserted at nuew_node
    while(temp!=NULL)
    {
        parent=temp;  // setting parent to current node
        if(temp->data<new_node->data)
        {
            temp=temp->right;
        }
        else {
            temp=temp->left;
        }
    }
    if(new_node->data<parent->data) parent->left=new_node;
    else parent->right=new_node;
    return root;


}
void inOrder(treenode *root) {
	if (root!=NULL)
	{
		inOrder(root->left);
		printf("%d ", root->data);
		inOrder(root->right);
	}
}
int search(treenode *root, int val)
{   
        if(root==NULL)
        {
            return -1;
        }
        if(val<root->data)
        {
            return search(root->left,val);
        }
        else if (val>root->data)
        {
            return search(root->right,val);
        }
        else return 1;
        
}
int main(){
    int ch;
    treenode *root=NULL;
    while(1)
    {
        printf("1. Construct BST\n2. Traveral\n3. Search\nAny other to exit");
        scanf("%d",&ch);
        if(ch==1)   
        {
            // construct BST
            int arr[]={40,32,68,36,54,79,16,52,29,146,7};
            int n=sizeof(arr)/sizeof(int);
            for(int i=0;i<n;i++)
            {
                root=inserANewnode(root, createnode(arr[i]));
            }
            printf("\nDONE\n");
        }
        else if (ch==2)
        {
            // run a loop on constructed BST
            // In-Order transversal 
            inOrder(root);
            printf("\n");
        }
        else if (ch==3)
        {
            // search in BST
            int val;
            scanf("%d",&val);
            int res = search(root,val);
            if (res == 1) printf("Found");
            else printf("Not Found");
        }
        else{
            printf("Thanks : )\n");
            break;
        }
    }
    
    return 0;
}