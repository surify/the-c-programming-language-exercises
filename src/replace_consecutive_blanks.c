#include <stdio.h>

/*
 * Exercise 1-9. Write a program to copy its input to its output, replacing each string of one or
 * more blanks by a single blank.
 */

#define MAX_LENGTH 1000

int main() {
    char output[MAX_LENGTH];

    int c;
    int j = 0; // output index
    int prev = -1;
    while ((c = getchar()) != EOF) {
        if (j == MAX_LENGTH) {
            printf("This program can only process a maximum of %d characters at a time.\n:q", MAX_LENGTH);
            return 1;
        }
        if (c != ' ') {
            output[j++] = c;
        } else {
            if (prev != ' ') {
                output[j++] = c;
            }
        }
        prev = c;
    }
    output[j] = '\0';

    j = 0;
    while (output[j] != '\0') {
        printf("%c", output[j++]);
    }
}
