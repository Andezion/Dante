#include <stdio.h>

int main() {
    printf("Enter: ");

    int size = 0;
    int array[200];

    int number = -1;
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != 0) {
            array[size++] = number;
        }
    }

    if (size < 2) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size > 100) {
        size = 100;
    }

    int max = array[0], min = array[0], max_index = 0, min_index = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] > max) {
            max = array[i];
            max_index = i;
        }
        if (array[i] < min) {
            min = array[i];
            min_index = i;
        }
    }

    printf("%d\n", array[(max_index + min_index) / 2]);

    return 0;
}
