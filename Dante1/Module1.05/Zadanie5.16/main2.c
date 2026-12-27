#include <stdio.h>
#include <ctype.h>
#include <string.h>

const char vowels[] = "aeioyuAEIOYU";

int main() {
    char text[1001];
    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    int counter = 0, helper = 0;
    for (size_t i = 0; i < strlen(text) - 1; i++) {
        if (!isalpha((unsigned char)text[i])) {
            helper = 0;
            continue;
        }
        if (strchr(vowels, text[i]) != NULL && strchr(vowels, text[i + 1]) != NULL && helper == 0) {
            counter++;
            helper = 1;
        }
    }

    printf("%d\n", counter);

    return 0;
}
