#include<stdio.h>
int stack[10000],size,top=-1; // Declared as Golobal variables to use throughout the code

void push(int element)
{
    if(top==size-1)
    {
        printf("Stack is overfloenm No more insertions possible\n");
        return;
    }
    top++;               // we first increment the top value since its initially -1
    stack[top]=element;  // then assign the element to 0 index and this repeats whenever func is called
}
void pop()
{   
   if(top==-1) {
    printf("stack is empty\n");
    return;

   }
   top--;


}
void peek()
{
    if(top==-1) 
    {
        printf("stack is empty\n");
        return;
    }
    printf("The element on the top is  : %d\n",stack[top]);
}
void display()
{
    int i;
    if(top==-1){
        printf("Stack is empty\n");
        return;
    }
    for(i=top;i>=0;i--){
        printf("%d ",stack[i]);
    printf("\n");
    }
}
int main(){
    printf("enter the max number of elements stack can hold : ");
    scanf("%d",&size);
    while (1)
    {
        printf("Enter\n1.Push\n2.Pop\n3.Display\n4.Peek\nAny other to exit\n");
        int ch;
        scanf("%d",&ch);
        if(ch==1)
        {   
            int element;
            printf("Enter an element to push into the stack: ");
            scanf("%d",&element);
            push(element);

        }
        else if(ch==2)
        {
            pop();
        }
        else if (ch==3)
        {
            display();
        }
        else if (ch==4)
        {
            peek();
        }
        else {
            printf("Thank you\n");
            break;  
        }
    }
    
   


    
    return 0;
}