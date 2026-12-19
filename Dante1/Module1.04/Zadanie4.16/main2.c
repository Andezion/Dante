#include <stdio.h>

int main() {
    int size = 0;
    int array[1000];

    printf("Enter array: ");
    for (int i = 0; i < 1000; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Incorrect input");
            return 1;
        }

        if (array[i] == 0) {
            break;
        }

        size++;
    }

    if (size < 2) {
        printf("Not enough data available");
        return 2;
    }

    for (int i = 0; i < size / 2; i++) {
        printf("%d ", array[size - 1 - i] - array[i]);
    }
    if (size % 2 != 0) {
        printf("%d", array[size / 2]);
    }
    printf("\n");

    return 0;
}
