#include <stdio.h>

int main() {
    int size = 0;
    int array[200];

    int number = -1;
    printf("Enter array: ");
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
        printf("Not enough data available");
        return 2;
    }

    for (int i = size - 1; i >= 0; i--) {
        if (i % 2 == 0) {
            printf("\033[1;31m%d\033[0m ", array[i]);
        }
    }
    
    printf("\n");

    return 0;
}
