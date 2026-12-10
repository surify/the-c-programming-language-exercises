#include <stdio.h>

#define MAX_WORD_LENGTH 1000
#define MAX_WORD_COUNT 1000

static unsigned int is_whitespace(int c);
static void print_array(const unsigned int array[], unsigned int length);
static unsigned int string_length(char *word);
static unsigned int get_max(const unsigned int array[], unsigned int length);
static void print_vertical_histogram(const unsigned int array[], unsigned int length);

/*
 * Exercise 1-13. Write a program to print a histogram of the lengths of words in its input. It is
 * easy to draw the histogram with the bars horizontal; a vertical orientation is more challenging.
 *
 * This is the vertical one.
 */
int main() {
    int c;
    char word[MAX_WORD_LENGTH];
    unsigned int word_lengths[MAX_WORD_COUNT];
    unsigned int word_count_index = 0;
    unsigned int is_prev_a_whitespace = 1; // true if the previous character is a whitespace
    unsigned int word_index = 0;
    while ((c = getchar()) != EOF) {
        const unsigned int is_current_a_whitespace = is_whitespace(c);
        if (!is_prev_a_whitespace && is_current_a_whitespace) {
            word[word_index] = '\0';
            word_lengths[word_count_index++] = string_length(word);
            word_index = 0;
        } else if (!is_current_a_whitespace) {
            word[word_index++] = (char) c;
        }
        is_prev_a_whitespace = is_current_a_whitespace;
    }

    // printing the last word when text ends with a word
    if (!is_prev_a_whitespace) {
        word[word_index] = '\0';
        word_lengths[word_count_index++] = string_length(word);
    }

    print_array(word_lengths, word_count_index);
    print_vertical_histogram(word_lengths, word_count_index);
}

static unsigned int is_whitespace(const int c) {
    return c == ' ' || c == '\n' || c == '\t';
}

static void print_array(const unsigned int array[], const unsigned int length) {
    for (int i = 0; i < length; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

static unsigned int string_length(char *word) {
    unsigned int length = 0;
    while (*word++ != '\0') {
        ++length;
    }
    return length;
}

static unsigned int get_max(const unsigned int array[], const unsigned int length) {
    unsigned int max = array[0];
    for (int i = 1; i < length; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }

    return max;
}

static void print_vertical_histogram(const unsigned int array[], const unsigned int length) {
    const unsigned int max = get_max(array, length);
    for (int row = 1; row <= max; row++) {
        for (int arr_index = 0; arr_index <= length; arr_index++) {
            if (max - row < array[arr_index]) {
                printf("# ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    for (int i = 0; i < length; i++) {
        printf("- ");
    }
    printf("\n");
}
