#include <stdio.h>

static double to_fahrenheit(int celsius);

int main() {
    printf("Celsius to Fahrenheit Scale\n");
    for (int i = 0; i <= 300; i += 20) {
        printf("Celsius: %3d Fahrenheit: %6.3f\n", i, to_fahrenheit(i));
    }
}

double to_fahrenheit(int celsius) {
    return 9.0 * celsius / 5.0 + 32;
}