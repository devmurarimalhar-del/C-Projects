#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, d, r1, r2;

    scanf("%f %f %f", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0) {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);

        printf("Distinct Real Roots\n");
        printf("r1 = %.2f\nr2 = %.2f", r1, r2);
    }
    else if (d == 0) {
        r1 = -b / (2 * a);

        printf("Equal Real Roots\n");
        printf("r1 = r2 = %.2f", r1);
    }
    else {
        printf("Complex Roots");
    }

    return 0;
}
