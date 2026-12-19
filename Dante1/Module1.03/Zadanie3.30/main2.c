#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int n;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Improper input data");
        return 1;
    }

    float sum = 0;
    while (n--) {
        float number = ((float) rand() / RAND_MAX) * 10 - 5; 
        sum += number;

        printf("%.6f\n", number);
    }

    printf("%.4f\n", sum);

    return 0;
}
