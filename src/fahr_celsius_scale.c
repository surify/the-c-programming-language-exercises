#include <stdio.h>

static double fahr_to_celsius(int fahr) {
    return 5.0 * (fahr - 32) / 9;
}

int main() {
    const int lower = 0;
    const int upper = 300;
    const int step = 20;

    for (int i = lower; i <= upper; i += step) {
        const double fahr = fahr_to_celsius(i);
        printf("%3d     %6.3f\n", i, fahr);
    }

    return 0;
}