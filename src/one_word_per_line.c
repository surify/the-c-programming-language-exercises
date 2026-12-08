#include <stdio.h>

#define MAX_WORD_LENGTH 1000

static unsigned int is_whitespace(int c);

/*
 * Exercise 1-12. Write a program that prints its input one word per line
 */
int main() {
    int c;
    char word[MAX_WORD_LENGTH];
    unsigned int word_index = 0;
    unsigned int lines_printed = 0;
    int prev_char = EOF;
    while ((c = getchar()) != EOF) {
        prev_char = c;
        if (!is_whitespace(c)) {
            word[word_index++] = c;
        } else {
            if (word_index == 0) {
                continue;
            }
            word[word_index] = '\0';
            printf("%d -> %s\n", ++lines_printed, word);

            // kind of emptying the array for the next word
            word_index = 0;
            word[word_index] = '\0';
        }
    }

    // prints the last word since a text ending with a whitespace character can't print it in the loop
    if (!is_whitespace(prev_char) && prev_char != EOF) {
        printf("%d -> %s\n", ++lines_printed, word);
    }
}

unsigned int is_whitespace(const int c) {
    return c == ' ' || c == '\n' || c == '\t';
}
