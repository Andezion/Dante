#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    for(int i = 0; i < 10; i++) {
        int number = rand() % 100 + 1;
        printf("%d ", number);
    }
    printf("\n");

    return 0;
}
