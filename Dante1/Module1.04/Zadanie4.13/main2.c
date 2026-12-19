#include <stdio.h>

int main(void) {
    int array[1000];
    int size = 0;

    printf("Enter array: ");

    while (size < 1000) {
        if (scanf("%d", &array[size]) != 1) {
            printf("Incorrect input");
            return 1;
        }

        if (array[size] == 0)
            break;

        size++;
    }

    if (size < 2) {
        printf("\n0\n0\n");
        return 0;
    }

    int starts[1000] = { 0 };
    int max_length = 1;
    int count = 0;
    int start = 0;
    int length = 1;

    for (int i = 1; i < size; i++) {
        if (array[i] > array[i - 1]) {
            length++;
            continue;
        }

        if (length > max_length) {
            max_length = length;
            count = 1;
            starts[0] = start;
        } else if (length == max_length) {
            starts[count++] = start;
        }

        start = i;
        length = 1;
    }

    if (length > max_length) {
        max_length = length;
        count = 1;
        starts[0] = start;
    } else if (length == max_length) {
        starts[count++] = start;
    }

    if (max_length < 2) {
        printf("\n0\n0\n");
        return 0;
    }

    printf("\n%d\n%d\n", max_length, count);

    for (int i = 0; i < count; i++) {
        printf("%d -", starts[i]);

        for (int j = 0; j < max_length; j++) {
            printf(" %d", array[starts[i] + j]);
        }

        printf("\n");
    }

    return 0;
}
