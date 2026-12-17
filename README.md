# Mathematics Term Papers

[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)
[![Papers](https://img.shields.io/badge/Papers-2-brightgreen.svg)](#papers-catalog)

A curated archive of formal academic term papers and research notes covering numerical analysis, computational mathematics, algorithms, and data structures.

---

## Repository Structure

```text
Mathematics-term-papers/
├── papers/
│   ├── The_Newton-Raphson_Method_Research_Paper.pdf
│   └── Searching_in_a_Binary_Search_Tree.pdf
├── LICENSE
└── README.md
```

---

## Papers Catalog

| # | Title | Topic Area | Course | Languages / Tools | Document |
|:-:|:------|:-----------|:-------|:------------------|:--------:|
| 1 | **The Newton-Raphson Method** | Numerical Analysis & Root-Finding | Programming Techniques A | Python, C | [PDF](papers/The_Newton-Raphson_Method_Research_Paper.pdf) |
| 2 | **Searching in a Binary Search Tree** | Data Structures & Algorithms | Programming Techniques A | C | [PDF](papers/Searching_in_a_Binary_Search_Tree.pdf) |

---

## Paper Summaries

### 1. The Newton-Raphson Method
**Subtitle:** *Theory, Formal Convergence Analysis, Comparative Study, and Computational Implementations*  
**File:** [`papers/The_Newton-Raphson_Method_Research_Paper.pdf`](papers/The_Newton-Raphson_Method_Research_Paper.pdf)  
**Course:** Programming Techniques A &nbsp;|&nbsp; **Instructor:** Moumita Mandal &nbsp;|&nbsp; **Date:** November 15, 2022

A comprehensive study of the Newton-Raphson open root-finding algorithm for solving non-linear equations $f(x) = 0$:

- **Derivations & Geometry:** First-order Taylor series derivation and geometric tangent-line interpretation yielding $x_{n+1} = x_n - \frac{f(x_n)}{f'(x_n)}$.
- **Formal Convergence Proof:** Proof of quadratic convergence ($p = 2$) near simple roots and analysis of linear degradation at multiple roots ($m > 1$), including the modified iteration formula.
- **Comparative Analysis:** Side-by-side comparison with Bisection, Regula Falsi, and Secant methods across initial guess requirements, convergence order, and derivative dependency.
- **Worked Numerical Examples:**
  - *Algebraic:* $f(x) = x^3 - x - 2 = 0$ converging to $x \approx 1.5214$ in 3 iterations ($x_0 = 1.5$).
  - *Transcendental:* $f(x) = \cos(x) - x = 0$ converging to the Dottie number $x \approx 0.7391$ in 4 iterations ($x_0 = 0.5$).
- **Failure Modes & Implementations:** Discussion of zero-derivative traps, divergence/oscillation, and complete runnable implementations in **Python** and **C**.

---

### 2. Searching in a Binary Search Tree
**Subtitle:** *Recursive and Iterative Approaches, Implementation, and Complexity Analysis*  
**File:** [`papers/Searching_in_a_Binary_Search_Tree.pdf`](papers/Searching_in_a_Binary_Search_Tree.pdf)  
**Course:** Programming Techniques A &nbsp;|&nbsp; **Instructor:** Moumita Mandal

A formal term paper presenting the design, implementation, testing, and asymptotic analysis of key lookup in a Binary Search Tree (BST):

- **Structural Invariant & Node Design:** Definition of the BST ordering property and self-referential `struct BinarySearchTreeNode` representation in C.
- **Recursive & Iterative Search:** Complete C implementation of both `Find` (recursive) and `FindIterative` (constant auxiliary space), accompanied by `CreateNode`, `Insert`, `FreeTree`, and a `main` driver verifying present keys (root, internal, leaf), absent keys, and empty-tree edge cases.
- **Complexity Analysis:** Formal comparison of balanced vs. skewed/degenerate trees:

| Metric | Balanced BST | Skewed BST |
|:-------|:------------:|:----------:|
| Time Complexity (Best) | $O(1)$ | $O(1)$ |
| Time Complexity (Worst) | $O(\log n)$ | $O(n)$ |
| Space Complexity (Recursive) | $O(\log n)$ | $O(n)$ |
| Space Complexity (Iterative) | $O(1)$ | $O(1)$ |

---

## Author

**Ashish Kumar** ([@Ashish11828](https://github.com/Ashish11828))

## License

This repository is licensed under the [MIT License](LICENSE).
