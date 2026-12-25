#include <stdio.h>
#include <math.h>

int main()
{
    printf("Enter numbers: ");

    int number = -1, vector[200], size = 0, sum = 0;
    while (number != 0) {
        if (scanf("%d", &number) != 1) {
            printf("Incorrect input");
            return 1;
        }
        
        if (number != 0 && size < 100) {
            vector[size++] = number;
            sum += number;
        }
    }

    if (size < 1) {
        printf("Not enough data available");
        return 2;
    }

    double helper = 0;
    for (int i = 0; i < size; i++) {
        helper += pow(vector[i] - (double) sum / size, 2);
    }
    helper = sqrt(helper / size);

    printf("\n");

    int temporary = 0;
    for (int i = 0; i < size; i++) {
        if (fabs((double) sum / size - vector[i]) > helper) {
            printf("%d ", vector[i]);
            temporary = 1;
        }
    }

    if (temporary == 0) {
        printf("Nothing to show");
    }

    return 0;
}
