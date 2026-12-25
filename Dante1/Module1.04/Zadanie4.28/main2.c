#include <stdio.h>
#include <limits.h>

int main() {
    printf("Enter: ");

    int size = 0;
    int array[200];

    int number = -1, max = INT_MIN, min = INT_MAX;
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input\n");
            return 1;
        }

        if (number != 0 && size < 100) {
            array[size++] = number;

            if (number > max) {
                max = number;
            }
            if (number < min) {
                min = number;
            }
        }
    }

    if (size < 2) {
        printf("Not enough data available\n");
        return 2;
    }

    if (size > 100) {
        size = 100;
    }

    int suma = 0, counter = 0;
    for (int i = 0; i < size; i++) {
        if(array[i] == max || array[i] == min) {
            suma += i;
            counter++;
        }
    }

    if(counter == 0) {
        printf("\nNothing to show\n");
        return 1;
    }
    
    printf("\n%d\n", array[suma / counter]);

    return 0;
}
