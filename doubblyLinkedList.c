    #include<stdio.h>
    #include<stdlib.h>
    struct node{
        struct node *prev;
        int data;
        struct node *next;
    };
    

    typedef struct node Node;

    Node *head =NULL;
    Node *tail = NULL;
    Node * create_new_node(int val)
    {
        struct node *new_node = (Node *)malloc(sizeof(Node));
        new_node->data = val;
        new_node->next = NULL;
        new_node->prev=NULL;
        return new_node; // Returning the created node
    }
    void display_from_head()
    {
        Node *temp=head;
        if(head==NULL){
            printf("nothing to display->Linked list is empty\n");
            return;
        }
        while(temp!=NULL)
        {
            printf("%d ",temp->data);
            temp=temp->next;
        }
        printf("\n");
    }
    void display_from_tail()
    {
        Node *temp=tail;
        if(tail==NULL){
            printf("nothing to display->Linked list is empty\n");
            return;       
        }
        while(temp!=NULL)
        {
            printf("%d ",temp->data);
            temp=temp->prev;
        }
        printf("\n");
    }
    void insert_at_head(int val){
        Node *newnode=create_new_node(val);
        if(head==NULL&&tail==NULL){
            head=newnode;
            tail=newnode;
        }
        else {
            head->prev=newnode;
            newnode->next=head;                     
            head=newnode;
        }
    }
    void  insert_at_tail(int val){
        Node *new_node=create_new_node(val);
        if(head==NULL && tail==NULL)
        {
        tail=new_node;
        head=new_node;
        }
        else 
        {
            tail->next=new_node;
            new_node->prev=tail;
            tail=new_node;

        }

    }
    void delete_from_head(){
        if (head == NULL) printf("No nodes to delete\n");
        else if(head->next==NULL){
            head=NULL;
            tail=NULL;
        }
        else {
            struct node *del_node = head;
            printf("%d is deleted\n", head->data);
            head=head->next;
            head->prev=NULL;
            free(del_node); 
        }
    

        
    }
    void delete_from_tail()
    {   
        if (head == NULL&& tail==NULL)
        {
            printf("No nodes to delete\n");
        }
        else if (head->next==NULL){
            head=NULL;
            tail=NULL;
        }
        else {
            tail=tail->prev;
            tail->next=NULL;

        }

    }

    int main(){
        int ch;
        while(1){
        printf("Enter\n1.Insert at head\n2.Insert at tail\n3.Display from head\n4.display form tail\n5.Delete at Head\n6.Delete at tail\nAny other to exit\n");
        scanf("%d",&ch);
        if(ch==1)
        {   
            printf("enter a value to insert at head: \n");
            int val;
            scanf("%d",&val);  
            insert_at_head(val);
        }
        else if(ch==2)
        {
            printf("enter a value to insert at tail:\n");
            int val;
            scanf("%d",&val);
            insert_at_tail(val);

        }
        else if (ch==3)
        {
            display_from_head();
        }
        else if (ch==4)
        {
            display_from_tail();
        }
        else if (ch==5)
        {
            delete_from_head();

        }
        else if (ch==6)
        {
            delete_from_tail();
        }
        else {
            printf("thank you\n");
            break;
        }
        }


        return 0;
    }