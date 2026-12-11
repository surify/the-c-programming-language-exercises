#include <stdio.h>

#define MAX_LINE_LENGTH 100

static void copy(char to[], const char from[]);
static int get_line(char line[], unsigned int limit);

/*
 * Exercise 1-16. Revise the main routine of the longest-line program so it will correctly print the
 * length of arbitrary long input lines, and as much as possible of the text.
 */
int main() {
    unsigned int len;
    char line[MAX_LINE_LENGTH];
    char longest[MAX_LINE_LENGTH];

    unsigned int max = 0;
    while ((len = get_line(line, MAX_LINE_LENGTH)) > 0) {
        if (len > max) {
            copy(longest, line);
            max = len;
        }
    }

    if (max) {
        printf("%u -> %s", max, longest);
    }
}

/* copy 'from' into 'to' assuming 'to' is big enough */
static void copy(char to[], const char from[]) {
    unsigned int i = 0;

    while ((to[i] = from[i]) != '\0') {
        i++;
    }
}

/* Read a line of text and save at most limit - 1 characters,
 * return the actual line length in case line is longer */
static int get_line(char line[], unsigned int limit) {
    unsigned int i = 0;
    unsigned int length = 0;
    int c;
    while ((c = getchar()) != EOF && c != '\n') {
        if (i < limit - 1) {
            line[i++] = c;
        }
        length++;
    }

    if (c == '\n') {
        line[i++] = c;
    }

    line[i] = '\0';

    return length;
}
