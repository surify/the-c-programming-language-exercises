#include <stdio.h>

int main() {
    int num_chars = 0;
    int c;
    printf("Enter your input: ");
    while ((c = getchar()) != EOF) {
        num_chars++;
    }

    printf("Number of characters in input: %d.\n", num_chars);
    return 0;
}