<div align="center">

# Mathematics Term Papers

**Formal academic term papers in numerical analysis, algorithms, and computational mathematics — paired with verified C and Python implementations.**

<p>
  <a href="https://github.com/Ashish11828/Mathematics-term-papers/actions/workflows/ci.yml">
    <img src="https://img.shields.io/github/actions/workflow/status/Ashish11828/Mathematics-term-papers/ci.yml?branch=main&style=flat-square&logo=githubactions&logoColor=white&label=CI" alt="CI Status">
  </a>
  <a href="#papers-catalog">
    <img src="https://img.shields.io/badge/Papers-2-0969da?style=flat-square&logo=readthedocs&logoColor=white" alt="Papers Count">
  </a>
  <a href="#implementations">
    <img src="https://img.shields.io/badge/Implementations-C%20%7C%20Python-2da44e?style=flat-square&logo=c&logoColor=white" alt="Implementations">
  </a>
  <a href="LICENSE">
    <img src="https://img.shields.io/badge/License-MIT-6e7781?style=flat-square" alt="MIT License">
  </a>
</p>

<p>
  <a href="#papers-catalog">Papers Catalog</a> &nbsp;&middot;&nbsp;
  <a href="#paper-highlights">Paper Highlights</a> &nbsp;&middot;&nbsp;
  <a href="#implementations">Implementations</a> &nbsp;&middot;&nbsp;
  <a href="#repository-structure">Structure</a> &nbsp;&middot;&nbsp;
  <a href="#citation">Citation</a> &nbsp;&middot;&nbsp;
  <a href="#license">License</a>
</p>

</div>

---

## Overview

This repository serves as a structured, reproducible archive of formal academic term papers written by **Ashish Kumar**. Each manuscript combines theoretical derivations, formal mathematical proofs, worked examples, and complete reference implementations verified automatically via GitHub Actions.

---

## Papers Catalog

| # | Paper Title | Field | Course | Date | Manuscript | Code |
|:-:|:------------|:------|:-------|:----:|:----------:|:----:|
| **01** | **The Newton-Raphson Method** | Numerical Analysis | Programming Techniques A | Nov 2022 | [PDF](papers/The_Newton-Raphson_Method_Research_Paper.pdf) | [Python](implementations/newton_raphson/newton_raphson.py) · [C](implementations/newton_raphson/newton_raphson.c) |
| **02** | **Searching in a Binary Search Tree** | Data Structures & Algorithms | Programming Techniques A | — | [PDF](papers/Searching_in_a_Binary_Search_Tree.pdf) | [C](implementations/bst_search/bst_search.c) |

---

## Paper Highlights

### 01. The Newton-Raphson Method
> *Theory, Formal Convergence Analysis, Comparative Study, and Computational Implementations*  
> **Course:** Programming Techniques A &nbsp;|&nbsp; **Instructor:** Moumita Mandal &nbsp;|&nbsp; **Document:** [`The_Newton-Raphson_Method_Research_Paper.pdf`](papers/The_Newton-Raphson_Method_Research_Paper.pdf)

A thorough examination of the classical open root-finding algorithm for solving non-linear equations $f(x) = 0$ via tangent-line linearization:

$$x_{n+1} = x_n - \frac{f(x_n)}{f'(x_n)}, \qquad f'(x_n) \neq 0$$

- **Historical & Mathematical Foundations:** Traces contributions from Newton, Raphson, and Simpson; presents both the first-order Taylor series derivation and geometric tangent-line interpretation.
- **Formal Convergence Analysis:** Proves quadratic convergence ($p = 2$) near simple roots with asymptotic error constant $C = \left|\frac{f''(\alpha)}{2f'(\alpha)}\right|$, and shows degradation to linear convergence at roots of multiplicity $m > 1$ along with the modified iteration $x_{n+1} = x_n - m\frac{f(x_n)}{f'(x_n)}$.
- **Failure Modes:** Analyzes zero-derivative breakdown, sensitivity to initial guesses, oscillatory cycles (e.g., $f(x) = x^3 - 2x + 2$ at $x_0 = 0$), and safeguards against near-zero derivatives.
- **Worked Examples:**
  - *Algebraic:* $f(x) = x^3 - x - 2 = 0$ with $x_0 = 1.5 \implies x \approx 1.5214$
  - *Transcendental:* $f(x) = \cos(x) - x = 0$ with $x_0 = 0.5 \implies x \approx 0.7391$ (the Dottie number)

<details>
<summary><strong>View Comparative Root-Finding Summary Table</strong></summary>

<br>

| Method | Family | Initial Guesses | Convergence Order | Derivative Required |
|:-------|:------:|:---------------:|:-----------------:|:-------------------:|
| Bisection | Bracketing | 2 | Linear ($p = 1$) | No |
| Regula Falsi | Bracketing | 2 | Linear ($p = 1$) | No |
| Secant | Open | 2 | Superlinear ($p \approx 1.618$) | No |
| **Newton-Raphson** | **Open** | **1** | **Quadratic ($p = 2$)** | **Yes** |

</details>

---

### 02. Searching in a Binary Search Tree
> *Recursive and Iterative Approaches, Implementation, and Complexity Analysis*  
> **Course:** Programming Techniques A &nbsp;|&nbsp; **Instructor:** Moumita Mandal &nbsp;|&nbsp; **Document:** [`Searching_in_a_Binary_Search_Tree.pdf`](papers/Searching_in_a_Binary_Search_Tree.pdf)

A formal study of key lookup in a Binary Search Tree (BST), contrasting recursive and iterative search algorithms under balanced and degenerate tree topologies:

- **BST Invariant & Node Design:** Formalizes the strict ordering invariant across subtrees and defines the self-referential C node `struct BinarySearchTreeNode`.
- **Complete C Implementation:** Implements recursive `Find`, constant-space iterative `FindIterative`, node allocation (`CreateNode`), insertion (`Insert`), recursive memory deallocation (`FreeTree`), and a verification driver covering root, internal, leaf, absent, and empty-tree cases.
- **Asymptotic Analysis:** Establishes $O(h)$ runtime in terms of tree height $h$ and demonstrates how iterative descent eliminates recursive call-stack overhead.

<details>
<summary><strong>View Time & Space Complexity Comparison Table</strong></summary>

<br>

| Metric | Balanced BST ($h = \Theta(\log n)$) | Skewed / Degenerate BST ($h = n - 1$) |
|:-------|:-----------------------------------:|:-------------------------------------:|
| Time Complexity (Best) | $O(1)$ | $O(1)$ |
| Time Complexity (Worst) | $O(\log n)$ | $O(n)$ |
| Space Complexity (Recursive `Find`) | $O(\log n)$ | $O(n)$ |
| Space Complexity (Iterative `FindIterative`) | $O(1)$ | $O(1)$ |

</details>

---

## Implementations

Every code listing presented in the papers is extracted into standalone, runnable source files and verified on each commit via [GitHub Actions](.github/workflows/ci.yml).

### Quick Start

```bash
git clone https://github.com/Ashish11828/Mathematics-term-papers.git
cd Mathematics-term-papers

# Compile C implementations and run all Python & C examples
make run

# Run automated output verification checks
make test

# Remove compiled build artifacts
make clean
```

### Running Individually

```bash
# Newton-Raphson (Python)
python3 implementations/newton_raphson/newton_raphson.py

# Newton-Raphson (C)
gcc -std=c11 -Wall -Wextra -Werror -O2 implementations/newton_raphson/newton_raphson.c -lm -o build/newton_raphson
./build/newton_raphson

# Binary Search Tree Search (C)
gcc -std=c11 -Wall -Wextra -Werror -O2 implementations/bst_search/bst_search.c -o build/bst_search
./build/bst_search
```

---

## Repository Structure

```text
Mathematics-term-papers/
├── .github/
│   └── workflows/
│       └── ci.yml                                        # Automated build & verification pipeline
├── implementations/
│   ├── bst_search/
│   │   └── bst_search.c                                  # Recursive & iterative BST search (C)
│   └── newton_raphson/
│       ├── newton_raphson.c                              # Newton-Raphson root finder (C)
│       └── newton_raphson.py                             # Newton-Raphson root finder (Python)
├── papers/
│   ├── Searching_in_a_Binary_Search_Tree.pdf             # BST search term paper (PDF)
│   └── The_Newton-Raphson_Method_Research_Paper.pdf      # Newton-Raphson term paper (PDF)
├── CITATION.cff                                          # GitHub native citation metadata
├── LICENSE                                               # MIT License
├── Makefile                                              # Build, run, test & clean targets
└── README.md
```

---

## Citation

GitHub natively supports citing this repository via the **"Cite this repository"** button in the right sidebar (powered by [`CITATION.cff`](CITATION.cff)), or you may use the BibTeX entry below:

```bibtex
@misc{kumar_mathematics_term_papers,
  author       = {Kumar, Ashish},
  title        = {Mathematics Term Papers},
  howpublished = {\url{https://github.com/Ashish11828/Mathematics-term-papers}},
  note         = {Academic term papers and computational implementations}
}
```

---

## Author & License

- **Author:** Ashish Kumar ([@Ashish11828](https://github.com/Ashish11828))
- **License:** Distributed under the [MIT License](LICENSE).
