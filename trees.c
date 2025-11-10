#include<stdio.h>
struct Node{
    int data;
    struct Node *left,*right;

  };
typedef struct Node Node;
Node *create_node(int val)
{
    Node *Node= (node*) malloc(sizeof(node));
}
void Inorder(Node *root)
{
    if(root==NULL) return;
    Inorder(root->left);    // calling the left node
    printf("%d",root->data);  // printing the left node
    Inorder(root->right);     // calling the function again to run the loop on the right node
        
}

int main(){
    Node *root=create_node(10);
    Node *first=create_node(20);
    root->left=first;
    Node *second=create_node(30);
    root->right=second;


   

    
    return 0;
}