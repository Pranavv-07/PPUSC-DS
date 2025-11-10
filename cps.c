void insert_at_head(int val)
{   
    // if no nodes are present that is (head = Null) we put the value of new node in head
    
    // else we place new nodes next as current head and change the current head to new node.

}
void insert_at_tail(int val)
{
     /* if no nodes are present that is (head = Null) we put the value of new node in head
     as there is only node, it becomes the head and  tail.*/

     /* else we take a *temp variable which is equal to head and while temp's next value isnt equal to Null,
    we move forward and when we have a null value we just insert the new node in temp's next.*/
}
void delete_head()
{
    //if there are no nodes present (head=Null) since there are no nodes to delete we print no nodes to delete
    
    /* else we take a *del_node variable which is equal to head and in the head node we put head's next value
    and free the del_node.*/    
}

void delete_tail()
{
    // if we have noting to delete at the tail (head=NULL) we print that no nodes to delete
    
     /* else if there is only one node we check the value of head next, as long as it is null we just free the 
     head and replace head with NULL*/

       /* else{} if there are more than one variables - we check temp-> next -> next value and as long as it is 
     not equal to null we go ahead by temp=temp->next, when the loop ends we just replace the value of 
     temp->next with NULL.*/
}
/*
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 
/*
int get_node_count(struct ListNode* head)
{
	int count = 0;
	struct ListNode *temp = head;
	while (temp != NULL)
	{
		count++;
		temp = temp->next;
	}
	return count;
}

struct ListNode* middleNode(struct ListNode* head) {
    struct ListNode *temp = head;

   int  x=get_node_count(head);
    int ev,od;
    
        if(x%2!=0){
            od=x/2;
            while(od--){
                temp=temp->next;
            }

    return temp;
        }
    
    else {
        ev=x/2;
        while(ev--)
        {
            temp=temp->next;
        }
        return temp;

    }    
}

*/

----------------------------------------------------------------------------------------------------------------

void Doubbly linked list ()

void insert at head
{
   :
    checking if head or tail == NULL 
    else 
     head->prev=newnode;
        newnode->next=head;
        head=newnode;
}

