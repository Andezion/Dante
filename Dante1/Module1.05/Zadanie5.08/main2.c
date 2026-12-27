#include <stdio.h>
#include <string.h>

int main() {
    char text[201];
    printf("Enter a string: ");
    scanf("%200[^\n]", text);

    size_t size_first = strlen(text);
    if (size_first >= 100) {
        printf("Input is too long\n");
        return 2;
    }

    for (size_t i = 0; i < size_first; i++) {
        char c = text[i];

        if (!((c >= 'a' && c <= 'z') || (c >= '1' && c <= '9'))) {
            printf("Incorrect input\n");
            return 1;
        }

        if (c >= '1' && c <= '9' &&
            (i + 1 == size_first || text[i + 1] < 'a' || text[i + 1] > 'z')) {
            printf("Incorrect input\n");
            return 1;
        }
    }

    size_t i = size_first;
    char result[301];
    size_t index = 0;
    while (i > 0) {
        char c = text[i - 1];

        if (c >= 'a' && c <= 'z') {
            if (i >= 2 && text[i - 2] >= '1' && text[i - 2] <= '9') {
                int count = text[i - 2] - '0';

                for (int j = 0; j < count; j++) {
                    result[index++] = c;
                }

                i -= 2; 
            } else {
                result[index++] = c;
                i--;    
            }
        } else {
            printf("Incorrect input\n");
            return 1;
        }
    }
    
    result[index] = '\0';

    if (index > 200) {
        printf("Output is too long\n");
        return 3;
    }
    printf("%s\n", result);

    return 0;
}
