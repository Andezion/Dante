#include <stdio.h>

int minimal(int a, int b) {
    return (a < b) ? a : b;
}

int maximal(int a, int b) {
    return (a > b) ? a : b;
}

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

    if (size_one < 2) {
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

    if (size_two < 1 || size_one < 2) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size_two > 100) {
        size_two = 100;
    }

    for (int i = 0; i < size_one - 1; i++) {
        int found = 0, min = minimal(array_one[i], array_one[i + 1]), max = maximal(array_one[i], array_one[i + 1]);
        for (int j = 0; j < size_two; j++) {
            if (min < array_two[j] && array_two[j] < max) {
                found++;
            }
        }
        printf("%d ", found);
    }
    printf("\n");

    return 0;
}
