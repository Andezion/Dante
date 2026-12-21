#include <stdio.h>

int main() {
    printf("Enter: ");
    
    int array[200];
    int size = 0;

    int number = -1;
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }
        if (number != 0) {
            array[size] = number;
            size++;
        }
    }

    if (size > 100) {
        size = 100;
    }

    if (size < 1) {
        printf("Not enough data available\n");
        return 2;
    }

    int to_show = 0;

    for (int i = 0; i < size; i++) {
        int was_before = 0;

        for (int j = 0; j < i; j++) {
            if (array[i] == array[j]) {
                was_before = 1;
                to_show = 1;
                break;
            }
        }

        if (was_before) {
            continue;
        }

        for (int j = i + 1; j < size; j++) {
            if (array[i] == array[j]) {
                printf("%d ", array[i]);
                to_show = 1;
                break;
            }
        }
    }

    if (to_show == 0) {
        printf("Nothing to show\n");
    }
    printf("\n");

    return 0;
}
