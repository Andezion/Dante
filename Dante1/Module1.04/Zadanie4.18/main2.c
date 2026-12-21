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

    for (int i = 0; i < size; i++) {
        int temp = 0;
        for (int j = 0; j < i; j++) {
            if (array[i] == array[j]) {
                temp++;
                break;
            }
        }
        if (temp == 0) {
            printf("%d ", array[i]);
        }
    }

    return 0;
}
