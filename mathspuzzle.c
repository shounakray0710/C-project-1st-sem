#include <stdio.h>

/* Function to check prime number */
int isPrime(int n) {
    if (n <= 1)
        return 0;

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int num, choice;
    int score = 0;
    char again = 'y';

    printf("PRIME GUESS GAME\n");

    while (again == 'y' || again == 'Y') {

        printf("\nEnter a number: ");
        scanf("%d", &num);

        printf("Guess the type:\n");
        printf("1. Prime\n2. Even\n3. Odd\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        /* Input validation */
        if (choice < 1 || choice > 3) {
            printf("Invalid choice!\n");
            continue;
        }

        /* Checking logic */
        if (choice == 1 && isPrime(num)) {
            printf("Correct! %d is Prime\n", num);
            score += 10;
        }
        else if (choice == 2 && num % 2 == 0) {
            printf("Correct! %d is Even\n", num);
            score += 10;
        }
        else if (choice == 3 && num % 2 != 0) {
            printf("Correct! %d is Odd\n", num);
            score += 10;
        }
        else {
            printf("Wrong guess!\n");
            score -= 5;
        }

        /* Hint */
        if (isPrime(num))
            printf("Hint: It has exactly two factors.\n");
        else
            printf("Hint: It is divisible by more than two numbers.\n");

        printf("Score: %d\n", score);

        printf("Play again? (y/n): ");
        scanf(" %c", &again);
    }

    printf("\nFinal Score: %d\n", score);
    return 0;
}
