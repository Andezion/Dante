#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int counter = 10;
    int number = rand() % 101;

    while(counter != 0)
    {
        int temp;
        printf("\nEnter number: ");

        if(scanf("%d",&temp) != 1) {
            printf("Incorrect input");
            return 1;
        }
        counter--;

        if(temp == number) {
            printf("wygrales");
            break;
        } else if(temp > number) {
            printf("\nza duzo");
        } else {
            printf("\nza malo");
        }
    }

    if(counter == 0) {
        printf("\nprzegrales");
    }

    return 0;
}
