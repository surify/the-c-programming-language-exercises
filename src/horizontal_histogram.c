#include <stdio.h>

#define MAX_WORD_LENGTH 1000

static unsigned int is_whitespace(int c);
static void print_word_histogram(const char *word);

/*
 * Exercise 1-13. Write a program to print a histogram of the lengths of words in its input. It is
 * easy to draw the histogram with the bars horizontal; a vertical orientation is more challenging.
 *
 * This is the horizontal one.
 */
int main() {
    int c;
    char word[MAX_WORD_LENGTH];
    unsigned int is_prev_a_whitespace = 1; // true if the previous character is a whitespace
    unsigned int word_index = 0;
    while ((c = getchar()) != EOF) {
        const unsigned int is_current_a_whitespace = is_whitespace(c);
        if (!is_prev_a_whitespace && is_current_a_whitespace) {
            word[word_index] = '\0';
            print_word_histogram(word);
            word_index = 0;
        } else if (!is_current_a_whitespace) {
            word[word_index++] = (char) c;
        }
        is_prev_a_whitespace = is_current_a_whitespace;
    }

    // printing the last word when text ends with a word
    if (!is_prev_a_whitespace) {
        word[word_index] = '\0';
        print_word_histogram(word);
    }
}

static void print_word_histogram(const char *word) {
    printf("| ");
    while (*word++ != '\0') {
        printf("#");
    }
    printf("\n");
}

static unsigned int is_whitespace(const int c) {
    return c == ' ' || c == '\n' || c == '\t';
}
