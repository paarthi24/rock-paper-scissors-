#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;
    srand(time(0));  // Initialize random seed

    printf("Rock, Paper, Scissors Game!\n");
    printf("Enter your choice:\n1 for Rock\n2 for Paper\n3 for Scissors\n");
    scanf("%d", &userChoice);

    if(userChoice < 1 || userChoice > 3) {
        printf("Invalid choice! Please run the program again.\n");
        return 1;
    }

    computerChoice = rand() % 3 + 1;  // Random number between 1 and 3

    printf("You chose: ");
    if(userChoice == 1) printf("Rock\n");
    else if(userChoice == 2) printf("Paper\n");
    else printf("Scissors\n");

    printf("Computer chose: ");
    if(computerChoice == 1) printf("Rock\n");
    else if(computerChoice == 2) printf("Paper\n");
    else printf("Scissors\n");

    // Decide winner
    if(userChoice == computerChoice) {
        printf("It's a tie!\n");
    } else if ((userChoice == 1 && computerChoice == 3) ||
               (userChoice == 2 && computerChoice == 1) ||
               (userChoice == 3 && computerChoice == 2)) {
        printf("You win!\n");
    } else {
        printf("Computer wins!\n");
    }

    return 0;
}
