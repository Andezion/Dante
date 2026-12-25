#include <stdio.h>

int main() {
    printf("Enter: ");

    int size = 0;
    int array[200];

    int number = 0;
    while (number != -1) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != -1) {
            array[size++] = number;
        }
    }

    if (size < 1) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size > 100) {
        size = 100;
    }

    for (int i = 0; i < size / 2; i++) {
        if (array[i] != array[size - 1 - i]) {
            printf("NIE\n");
            return 0;
        }
    }
    printf("TAK\n");
    return 0;
}
