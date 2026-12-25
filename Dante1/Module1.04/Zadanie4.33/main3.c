#include <stdio.h>

int main(void)
{
    int arr[10];
    int counter = 0;
    printf("Enter 10 numbers: ");
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Incorrect input");
            return 1;
        } 
        
        if (arr[i] % 2 == 0) {
            counter++;
        }
    }

    if (counter != 4) {
        printf("Incorrect input data");
        return 2;
    }

    int arr2[10] = {0};
    int even_index = 0;
    int odd_index = 1;

    for (int i = 0; i < 10; i++) {
        if (arr[i] % 2 == 0) {
            arr2[even_index] = arr[i];
            even_index += 3;
        } else {
            if (odd_index % 3 == 0) {
                odd_index++;
            }
            arr2[odd_index++] = arr[i];
        }
    }

    for (int i = 0; i < 10; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");

    return 0;
}
