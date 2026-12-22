#include <stdio.h>
#include <stdlib.h>
#include "vector_utils.h"

int find(const int *tab, int size, int to_find) {
    static int *saved_tab = NULL;
    static int saved_size = 0;
    static int current_index = 0;
    static int initialized = 0;

    if (tab != NULL) {
        if (size < 1) {
            return -2;
        }

        int *copy = malloc((size_t)size * sizeof *copy);
        if (copy == NULL) {
            return -2;
        }

        for (int i = 0; i < size; i++) {
            *(copy + i) = *(tab + i);
        }

        free(saved_tab);
        saved_tab = copy;
        saved_size = size;
        current_index = 0;
        initialized = 1;
    }

    if (!initialized) {
        return -2;
    }

    while (current_index < saved_size) {
        if (*(saved_tab + current_index++) == to_find) {
            return current_index - 1;
        }
    }

    free(saved_tab);
    saved_tab = NULL;
    saved_size = 0;
    current_index = 0;
    initialized = 0;
    return -1;
}


int main() {
    int array[100];
    printf("Enter: ");
    
    int size = read_vector(array, 100, 0);
    if (size < 1)
    {
        if (size == -2)
        {
            printf("Incorrect input\n");
            return 1;
        }

        printf("Not enough data available");
        return 3;
    }

    while (getchar() != '\n'); 

    int value;

    printf("Enter: ");

    if (scanf("%d", &value) != 1) {
        printf("Incorrect input\n");
        return 1;
    }


    int index = find(array, size, value);
    if (index == -2) {
        printf("Incorrect input\n");
        return 1;
    }

    if (index == -1) {
        printf("Nothing to show");
    } else {
        do {
            printf("%d ", index);
            index = find(NULL, 0, value);
        } while (index != -1);
    }

    return 0;
}
