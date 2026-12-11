#include <stdio.h>

#define MAX_LINE_LENGTH 1000

static void copy(char to[], const char from[]);
static int get_line(char line[], unsigned int limit);

/*
 * Write a program that reads a set of text lines and prints the longest.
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
        printf("%s", longest);
    }
}

/* copy 'from' into 'to' assuming 'to' is big enough */
static void copy(char to[], const char from[]) {
    unsigned int i = 0;

    while ((to[i] = from[i]) != '\0') {
        i++;
    }
}

static int get_line(char line[], unsigned int limit) {
    unsigned int i = 0;
    int c = '\0';
    while (i < limit - 1 && (c = getchar()) != EOF && c != '\n') {
        line[i++] = c;
    }

    if (c == '\n') {
        line[i++] = c;
    }

    line[i] = '\0';

    return i;
}
