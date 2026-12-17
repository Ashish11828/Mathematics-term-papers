/*
 * Newton-Raphson Method — C Implementation
 *
 * Reference implementation from:
 *   "The Newton-Raphson Method: Theory, Formal Convergence Analysis,
 *    Comparative Study, and Computational Implementations" (Section 8.2)
 *   Course: Programming Techniques A — Ashish Kumar
 */

#include <math.h>
#include <stdio.h>

double f(double x) {
    return x * x * x - x - 2.0;
}

double g(double x) {
    return 3.0 * x * x - 1.0;
}

int main(void) {
    double x0 = 1.5, x1, fx, gx, tol = 1e-4;
    int max_iter = 50, i;

    printf("%-6s %-12s %-12s %-12s %-12s\n", "Iter", "x0", "f(x0)", "x1", "Error");
    for (i = 1; i <= max_iter; i++) {
        fx = f(x0);
        gx = g(x0);

        if (fabs(gx) < 1e-12) {
            printf("Mathematical error: Derivative is near zero.\n");
            return 1;
        }

        x1 = x0 - fx / gx;
        printf("%-6d %-12.6f %-12.6f %-12.6f %-12.6f\n",
               i, x0, fx, x1, fabs(x1 - x0));

        if (fabs(x1 - x0) < tol || fabs(f(x1)) < tol) {
            printf("\nConverged to root: %.6f in %d iterations.\n", x1, i);
            return 0;
        }
        x0 = x1;
    }

    printf("\nMethod did not converge within maximum iterations.\n");
    return 1;
}
