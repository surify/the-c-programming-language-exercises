#include <stdio.h>

#define MAX_TEXT_LENGTH 1000

int main() {
    char output[MAX_TEXT_LENGTH * 2];

    int c;
    unsigned int output_index = 0;
    while ((c = getchar()) != EOF) {
        if (c == '\t' || c == '\\' || c == '\b') {
            output[output_index++] = '\\';
            if (c == '\t') {
                output[output_index++] = 't';
            } else if (c == '\\') {
                output[output_index++] = '\\';
            } else {
                output[output_index++] = 'b';
            }
        } else {
            output[output_index++] = c;
        }
    }
    output[output_index] = '\0';

    output_index = 0;
    while (output[output_index] != '\0') {
        printf("%c", output[output_index++]);
    }
    printf("\n");
}
