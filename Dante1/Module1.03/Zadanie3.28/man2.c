#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main()
{
    srand(time(NULL));

    int number;
    while(true)
    {
        number = -1000 + rand() % 2001;
        if(100 <= number && number <= 200) {
            break;
        }
        printf("%d\n",number);
    }



    return 0;
}
