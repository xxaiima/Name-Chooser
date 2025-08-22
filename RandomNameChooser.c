#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    char playAgain;
    do {
        int n;
        printf("\nHow many names do you want to enter? ");
        if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
            printf("Invalid number of names.\n");
            return 1;
        }
        getchar(); 

        char names[100][30];

        for (int i = 0; i < n; i++) {
            printf("Enter name %d: ", i + 1);
            if (!fgets(names[i], sizeof(names[i]), stdin)) {
                printf("Error reading name.\n");
                return 1;
            }

            size_t len = strlen(names[i]);
            if (len > 0 && names[i][len - 1] == '\n') {
                names[i][len - 1] = '\0';
            }
        }

        srand(time(NULL));
        int random_index = rand() % n;
        printf("\nName Selected: %s.\n", names[random_index]);

        printf("\nDo you want to select another name? (y/n): ");
        scanf(" %c", &playAgain); 
        getchar(); 

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("Thanks for playing!\n");
    return 0;
}
