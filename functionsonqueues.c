#include<stdio.h>
// int front=-1,rear=-1;
// int queue[1001];
// void enquee(int ele){
//     if(rear==front)
//     {
//         front++;
//         rear++;
//         queue[front]=ele;

//     }
//     else {
//         queue[rear]=ele;
//         rear++;

//     }

//   }
// void display()
// {
//     for(int i=front;i<rear;i++)
//     {
//         printf("%d",queue[i]);
//     }
//     printf("\n");
// }
int main(){
    int ch;
	// while (1)
	// {
		printf("Enter\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\nAny other to exit:\n");
		scanf("%d", &ch);
        if(ch==1)
        {
            int ele;
            scanf("%d",&ele);
            // enquee(ele);
        }
        else if(ch==3)
        {
            // display();
        }
    
    
    // }
    return 0;
}