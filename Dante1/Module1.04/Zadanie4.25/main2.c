#include <stdio.h>

int main() {
    printf("Enter: ");
    int array_one[200], size_one = 0;
    
    int number = -1;
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != 0) {
            array_one[size_one++] = number;
        }
    }

    if (size_one > 100) {
        size_one = 100;
    }

    while (getchar() != '\n'); // Clear the input buffer

    printf("Enter: ");
    int array_two[200], size_two = 0;

    number = -1;
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != 0) {
            array_two[size_two++] = number;
        }
    }   

    if (size_two == 0 && size_one == 0) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size_two > 100) {
        size_two = 100;
    }

    while (getchar() != '\n'); // Clear the input buffer

    int to_show = 0;

    for (int i = 0; i < size_two; i++) {
        int was_before = 0;

        for (int j = 0; j < i; j++) {
            if (array_two[i] == array_two[j]) {
                was_before = 1;
                break;
            }
        }

        if (was_before) {
            continue;
        }

        int occurs_again = 0;
        for (int j = i + 1; j < size_two; j++) {
            if (array_two[i] == array_two[j]) {
                occurs_again = 1;
                break;
            }
        }

        if (!occurs_again) {
            continue;
        }

        int occurs_in_first = 0;
        for (int k = 0; k < size_one; k++) {
            if (array_two[i] == array_one[k]) {
                occurs_in_first = 1;
                break;
            }
        }

        if (!occurs_in_first) {
            printf("%d ", array_two[i]);
            to_show = 1;
        }
    }

    if (to_show == 0) {
        printf("Nothing to show\n");
    }
    printf("\n");

    return 0;
}
