#include <stdio.h>

static unsigned int is_whitespace(int c);

/*
 * This program counts lines, words, and characters, with the loose
 * definition that a word is any sequence of characters that does not
 * contain a blank, tab or newline
 */
int main() {
    // number of lines, characters and words.
    unsigned int nl, nc;
    unsigned int nw = nl = nc = 0;

    int c;
    int is_prev_a_whitespace = 1;
    while ((c = getchar()) != EOF) {
        ++nc;
        if (c == '\n') {
            ++nl;
        } else if (!is_whitespace(c) && is_prev_a_whitespace) {
            ++nw;
        }
        is_prev_a_whitespace = is_whitespace(c);
    }

    printf("Words: %d, New Lines: %d, Characters: %d\n", nw, nl, nc);
}

unsigned int is_whitespace(const int c) {
    return c == ' ' || c == '\n' || c == '\t';
}
