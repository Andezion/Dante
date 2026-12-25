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

    if (size_one < 1) {
        printf("Not enough data available\n");
    }

    if (size_one > 100) {
        size_one = 100;
    }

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

    if (size_two < 1 || size_one < 1) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size_two > 100) {
        size_two = 100;
    }

    int happened = 0;
    for (int i = 0; i < size_one; i++) {
        int already_checked = 0;
        for (int previous = 0; previous < i; previous++) {
            if (array_one[i] == array_one[previous]) {
                already_checked = 1;
                break;
            }
        }
        if (already_checked) {
            continue;
        }

        for (int j = 0; j < size_two; j++) {
            if (array_one[i] == array_two[j]) {
                if (happened) {
                    printf(" ");
                }
                printf("%d", array_one[i]);
                happened = 1;
                break;
            }
        }
    }

    if (!happened) {
        printf("Nothing to show");
    }
    printf("\n");

    return 0;
}
