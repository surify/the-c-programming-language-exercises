#include <stdio.h>

#define MAX_LENGTH 1000

int main() {
    // char text[1000];
    printf("Enter the text: ");
    int c;
    unsigned int tabs, newlines;
    unsigned int blanks = tabs = newlines = 0;
    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            ++blanks;
        } else if (c == '\t') {
            ++tabs;
        } else if (c == '\n') {
            ++newlines;
        }
    }

    printf("Counts:\nBlanks: %d\nTabs: %d\nNew Lines: %d\n", blanks, tabs, newlines);
}