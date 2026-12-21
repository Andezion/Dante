#include <stdio.h>

int main() {
    int array[200];
    int size = 0;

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

    if (size < 1) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size > 100) {
        size = 100;
    }

    printf("Enter number: ");
    if (scanf("%d", &number) != 1) {
        printf("Incorrect input\n");
        return 1;
    }

    int count_one = 0, count_two = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] > number) {
            count_one++;
        } else if (array[i] < number) {
            count_two++;
        }
    }

    printf("%d\n%d\n", count_two, count_one);

    return 0;
}
