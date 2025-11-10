#include<stdio.h>
#include<stdlib.h>

int main() {
    char play_again; 

    do {
        printf("\t\t********* Welcome to the Game ***********\n");
        int player_move;
        printf("Enter\n0-->Rock\n1-->Paper\n2-->Scissors: ");
        scanf("%d", &player_move); // user move is read 

        int N = 2;
        int computer_move = rand() % (N + 1);   // random computer move 

        printf("Your move : %d\n", player_move);
        printf("Computer's move :  %d\n", computer_move);

        if (player_move == computer_move) {
            printf("\t\t IT IS A DRAW\n");
            
        }
        else if (player_move == 0) {
            if (computer_move == 2) printf("Player wins\n");
            else  printf("Computer Wins\n");
        }
        else if (player_move == 1) {
            if (computer_move == 0) printf("Player wins\n");
            else printf("Computer Wins\n");
        }
        else if (player_move == 2) {
            if (computer_move == 1) printf("Player wins\n");
            else printf("Computer Wins\n");
        }

        printf("\nDo you want to play again? (y/n): "); // when we press y the game starts again
        scanf(" %c", &play_again);

    } while (play_again == 'y' || play_again == 'Y');

    printf("\tThank you for playing the game... hope you liked it : )\n");
    return 0;
}
