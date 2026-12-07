#include <stdio.h>
#include <math.h>

struct Distance {
    int feet;
    double inch;
};

int main() {
    struct Distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("  Feet: ");
    scanf("%d", &d1.feet);
    printf("  Inches: ");
    scanf("%lf", &d1.inch);

    printf("\nEnter second distance:\n");
    printf("  Feet: ");
    scanf("%d", &d2.feet);
    printf("  Inches: ");
    scanf("%lf", &d2.inch);

    if (d1.feet < 0 || d1.inch < 0.0 || d2.feet < 0 || d2.inch < 0.0) {
        printf("\nError: Distance values cannot be negative.\n");
        return 1;
    }

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert every 12 inches into 1 foot
    if (sum.inch >= 12.0) {
        int extraFeet = (int)(sum.inch / 12.0);
        sum.feet += extraFeet;
        sum.inch = fmod(sum.inch, 12.0);
    }

    printf("\nTotal Distance: %d feet %.2f inches\n", sum.feet, sum.inch);

    return 0;
}

