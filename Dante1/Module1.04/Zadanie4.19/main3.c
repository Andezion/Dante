#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void *p1, const void *p2) {
    int a = *(const int *)p1;
    int b = *(const int *)p2;
    return (a > b) - (a < b); 
}

int main(void) {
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

    int *copy = malloc((size_t)size * sizeof(int));
    if (copy == NULL) {
        printf("Memory allocation failed\n");
        return 3;
    }

    for (int i = 0; i < size; i++) {
        copy[i] = array[i];
    }
    qsort(copy, (size_t)size, sizeof(int), cmp_int);

    for (int i = 1; i < size; i++) {
        if (copy[i] == copy[i - 1] && (i == 1 || copy[i - 1] != copy[i - 2])) {
            printf("%d ", copy[i]);
        }
    }
    printf("\n");

    free(copy);
    return 0;
}
