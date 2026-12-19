#include <stdio.h>

int main() {
    float min;
    printf("Enter min: ");
    if (scanf("%f", &min) != 1) {
        printf("Incorrect input\n");
        return 1;
    }

    float max;
    printf("Enter max: ");
    if (scanf("%f", &max) != 1) {
        printf("Incorrect input\n");
        return 1;
    }

    if (min > max) {
        printf("Incorrect range\n");
        return 2;
    }

    for (float i = min; i <= max; i = i + 0.25) {
        printf("%.2f ", i);
    }
    printf("\n");

    return 0;
}
