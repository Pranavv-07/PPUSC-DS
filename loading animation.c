// Online C compiler to run C program online
#include <stdio.h>
#include <unistd.h>  // For usleep()

int main() {
    // Spinner characters array
    char spinner[] = {'.', '-', '.', '-','.', '-', '.', '-'};
    
    // Loop to animate the spinner
    for (int i = 0; i < 2; i++) {  
        for (int j = 0; j < 8; j++) { // Loop through each spinner character
            printf("\r%c %c %c %c %c %c %c", spinner[j],spinner[j],spinner[j],spinner[j],spinner[j],spinner[j],spinner[j],spinner[j]); 
            fflush(stdout); 
            usleep(200000);  
        }
    }

 
    printf("\n");

    return 0;
}