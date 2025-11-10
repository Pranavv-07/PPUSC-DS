#include<stdio.h>
#include<stdlib.h>
void function(){
  }
int main(){
    printf("\t\t\t Welcome To Spin The Wheel\n");
    do {

        int n;
        printf("Enter the number of students: ");
        scanf("%d", &n);
      

        
        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &play_again);

    } while (play_again == 'y' || play_again == 'Y');

    printf("\tThank you for playing... hope you liked it : )\n");
    return 0;
}