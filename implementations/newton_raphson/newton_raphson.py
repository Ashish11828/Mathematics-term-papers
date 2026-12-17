"""Newton-Raphson Method — Python Implementation.

Reference implementation from:
  "The Newton-Raphson Method: Theory, Formal Convergence Analysis,
   Comparative Study, and Computational Implementations" (Section 8.1)
  Course: Programming Techniques A — Ashish Kumar
"""


def f(x: float) -> float:
    """Target non-linear function: f(x) = x^3 - x - 2."""
    return x**3 - x - 2


def g(x: float) -> float:
    """First derivative of f(x): f'(x) = 3x^2 - 1."""
    return 3 * (x**2) - 1


def newton_raphson(x0: float, tol: float = 1e-4, max_iter: int = 50):
    """Approximate a root of f(x) = 0 using the Newton-Raphson method."""
    print(f"{'Iter':<6} {'x0':<12} {'f(x0)':<12} {'x1':<12} {'Error':<12}")
    print("-" * 56)

    for i in range(1, max_iter + 1):
        fx = f(x0)
        gx = g(x0)

        if abs(gx) < 1e-12:
            print("Mathematical error: Derivative is near zero.")
            return None

        x1 = x0 - fx / gx
        error = abs(x1 - x0)
        print(f"{i:<6} {x0:<12.6f} {fx:<12.6f} {x1:<12.6f} {error:<12.6f}")

        if error < tol or abs(f(x1)) < tol:
            print(f"\nConverged to root: {x1:.6f} in {i} iterations.")
            return x1

        x0 = x1

    print("\nMethod did not converge within the maximum iterations.")
    return None


if __name__ == "__main__":
    # Execute with initial guess x0 = 1.5
    newton_raphson(1.5)
