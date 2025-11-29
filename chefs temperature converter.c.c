#include <stdio.h>
int main() {
    float C;
    scanf("%f", &C);

    float F = (C * 9.0 / 5.0) + 32;

    printf("Temperature in Fahrenheit = %.2f", F);

    return 0;
}
