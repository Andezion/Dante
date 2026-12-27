#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <string.h>

int maximum(int a, int b) {
    return (a > b) ? a : b;
}

int minimum(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    char text[1001];
    printf("Enter a string: ");
    scanf("%1000[^\n]", text);

    int storage[1001] = { 0 };

    int counter = 0, index = 0, max = 0, min = INT_MAX;
    size_t length = strlen(text);
    for (size_t i = 0; i < length; i++) {
        if (!isalpha((unsigned char) text[i])) {
            storage[index] = counter;

            max = maximum(max, counter);
            min = minimum(min, counter);

            counter = 0;
            index++;
            continue;
        }
        counter++;
    }

    if (counter > 0) {
        storage[index] = counter;
        max = maximum(max, counter);
        min = minimum(min, counter);
        index++;
    }

    if (min == 0) min++;
    for (int i = min; i <= max; i++) {
        counter = 0;
        for (int j = 0; j < index; j++) {
            if (storage[j] == i) {
                counter++;
            }
        }

        if (counter > 0) {
            printf("%d - %d\n", i, counter);
        }
    }

    return 0;
}
