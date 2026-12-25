#include <stdio.h>

int main() {
    printf("Enter: ");
    int array_one[200], size_one = 0;
    
    int number = 0;
    while (number != -1) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != -1) {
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

    number = 0;
    while (number != -1) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != -1) {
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

    for (int i = 0; i < size_one; ++i)
    {
        if (array_one[i] < 0) {
            array_one[i] = 0;
        } else if (array_one[i] >= size_two) {
            array_one[i] = size_two - 1;
        }

        printf("%d ", array_two[array_one[i]]);
    }
    printf("\n");

    return 0;
}
