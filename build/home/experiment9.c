#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Input values for equations (i) and (ii)
    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%f %f %f", &u, &a, &t);

    // Input values for equation (iii)
    printf("Enter values for a, b (non-negative), and c: ");
    scanf("%f %f %f", &a, &b, &c);

    // Input perpendicular/base values for equation (iv)
    printf("Enter base (b) and perpendicular (p) for hypotenuse: ");
    scanf("%f %f", &b, &p);

    // Evaluating each equation
    V = u + (a * t);
    S = (u * t) + (0.5f * a * t * t);
    T = (2.0f * a) + sqrtf(b) + (9.0f * c);
    H = sqrtf((b * b) + (p * p));

    // Displaying results
    printf("\n=== Evaluated Results ===\n");
    printf("(i)   V = u + at          : %.2f\n", V);
    printf("(ii)  S = ut + (1/2)at^2  : %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b)+9c : %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2) : %.2f\n", H);

    return 0;
}
