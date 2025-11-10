#include<stdio.h>
int front=-1,rear=-1;
int queue[1001];
void enquee(int ele){
    if(rear==front)
    {
        front++;
        rear++;
        queue[front]=ele;
        rear++;

    }

    else {
        queue[rear]=ele;
        rear++;

    }

  } 
void dequeue()
{
    front++;
}
void peek()
{
    if (rear==front)
    {
        printf("Queue is empty, there are no elements in the queue\n");
    }
    else{
   for(int i=front;i<rear;i++)
   {
       printf("%d is the element in the begining of the queue\n",queue[i]);
        return;
   }
   
    }
}
void get_Rear()
{
    printf("%d ",queue[rear]);
}
void is_empty()
{
    if(front==-1 && rear==-1)
    {
        printf("Yes queue is empty");
    }
    else printf("queue is not empty");
}
void display()
{
    if (rear==front)
    {
        printf("Queue is empty, there are no elements in the queue\n");
    }
    else 
    {
        for(int i=front;i<rear;i++)
    {
        printf("%d ",queue[i]);
    }
   printf("\n");
        
    }
}
int main(){
    int ch;
	while (1)
	{
		printf("Enter\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\nAny other to exit:\n");
		scanf("%d", &ch);
        if(ch==1)
        {
            int ele;
            scanf("%d",&ele);
            enquee(ele);
        }
        else if(ch==2)
        {
            dequeue();
        }
        else if(ch==3)
        {
            display();
        }
        else if (ch==4)
        {
            peek();
        }
        else if(ch==5)
        {
            get_Rear();
        }
        else if(ch==6)
        {
            is_empty();
        }
        else{
            printf("thanks : ) \n");
            break;
        }
    
    
    }
    return 0;
}