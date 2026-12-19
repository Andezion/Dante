#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int sum = 0;
    for (int i = 0; i < 100; i++) {
        sum += 10 + rand() % 11;
    }
    printf("%d\n", sum);
    return 0;
}
