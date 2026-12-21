#include <stdio.h>

int main() {
    int first_array[200];
    int first_size = 0;

    int number = -1;
    printf("Enter first array: ");
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != 0) {
            first_array[first_size] = number;
            first_size++;
        }
    }

    if (first_size > 100) {
        first_size = 100;
    }

    if (first_size < 1) {
        printf("Not enough data available\n");
    }

    number = -1;
    int second_array[200];
    int second_size = 0;
    
    printf("Enter second array: ");
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != 0) {
            second_array[second_size] = number;
            second_size++;
        }
    }

    if (second_size > 100) {
        second_size = 100;
    }

    if (second_size < 1 || first_size < 1) {
        printf("Not enough data available\n");
        return 2;
    }

    int size = (first_size < second_size) ? first_size : second_size;
    for (int i = 0; i < size; i++) {
        printf("%d ", first_array[i] * second_array[second_size - i - 1]);
    }
    printf("\n");

    return 0;
}
