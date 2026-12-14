*This project has been created as part of the 42 curriculum by joaooli2, tfranca.*

# push_swap

## Description

**push_swap** sorts a stack of unique integers using a second auxiliary stack and a very small instruction set. The program does not sort the numbers directly: it computes and prints, on standard output, a list of Push_swap operations that, when executed, leaves stack `a` sorted in ascending order (smallest number on top) and stack `b` empty. The goal is to keep that list as short as possible.

The project is about **algorithmic complexity measured in a concrete way**: the cost of an algorithm here is the number of operations it emits, not the running time of a classical array-based version. The binary embeds four strategies and picks one at runtime:

| Strategy | Flag | Technique | Complexity (in operations) |
|---|---|---|---|
| Simple | `--simple` | Insertion sort with cheapest-move selection | O(n²) |
| Medium | `--medium` | Chunk-based sort | O(n√n) |
| Complex | `--complex` | LSD radix sort on indexes | O(n log n) |
| Adaptive (default) | `--adaptive` | Picks one of the above from the measured disorder | see below |

### The operations

| Op | Effect |
|---|---|
| `sa` / `sb` / `ss` | Swap the first two elements of `a` / `b` / both |
| `pa` / `pb` | Move the top of `b` onto `a` / the top of `a` onto `b` |
| `ra` / `rb` / `rr` | Rotate `a` / `b` / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | Reverse rotate `a` / `b` / both down (last element becomes first) |

### Team contributions

<!-- Fill this in. The subject requires the README to clearly document what each learner did. -->

* **joaooli2**: _TODO: list the files, modules or algorithms this learner wrote or reviewed._
* **tfranca**: _TODO: list the files, modules or algorithms this learner wrote or reviewed._

Both learners understand and can explain every algorithm described below.

## Instructions

### Compilation

The `Makefile` at the root builds `libft` (in `./libft`) through its own Makefile, then compiles the sources with `cc -Wall -Wextra -Werror` and does not relink.

```bash
make        # build push_swap
make clean  # remove object files
make fclean # remove object files and the binary
make re     # fclean + all
```

### Execution

```bash
./push_swap [strategy] [--bench] <integers...>
```

* The first integer is the top of stack `a`.
* `strategy` is optional: `--simple`, `--medium`, `--complex` or `--adaptive` (default).
* `--bench` prints statistics to `stderr`; the operation list stays on `stdout`, one operation per line.
* With no arguments the program prints nothing.
* On invalid input (non-integers, values outside the `int` range, duplicates, unknown flag) it prints `Error` followed by a newline on `stderr`.

```bash
$ ./push_swap 2 1 3 6 5 8
$ ./push_swap --simple 5 4 3 2 1
$ ARG="4 67 3 87 23"; ./push_swap --complex $ARG | wc -l
$ ./push_swap --adaptive 0 one 2 3
Error
```

### Benchmark mode

`--bench` reports, after sorting and on `stderr`:

* the computed disorder (as a percentage with two decimals),
* the strategy used and its complexity class,
* the total number of operations,
* the count of each operation (`sa sb ss pa pb ra rb rr rra rrb rrr`).

```bash
$ ./push_swap --bench $(cat args.txt) 2> bench.txt | ./checker_linux $(cat args.txt)
OK
$ cat bench.txt
```

### Testing

```bash
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG     # must print OK
./push_swap $ARG | wc -l                    # operation count
```

Targets from the subject:

| Input size | Pass | Good | Excellent |
|---|---|---|---|
| 100 numbers | < 2000 | < 1500 | < 700 |
| 500 numbers | < 12000 | < 8000 | < 5500 |

## Algorithms

### Index normalisation

Before sorting, every value is replaced by its rank (`0` for the smallest, `n-1` for the largest) and stored in the node's `index` field. All strategies work on ranks, so they behave identically on any set of integers, negative ones included.

### Disorder metric

Disorder is computed **before any move** by counting inversions over all pairs `(i, j)` with `i < j`:

```
disorder = #{ (i, j) : a[i] > a[j] } / (n (n - 1) / 2)
```

It is `0` for a sorted stack, `1` for a reversed one, and about `0.5` for a uniformly random permutation. The computation is O(n²) in CPU time but costs **zero** Push_swap operations, so it does not affect the operation-count complexity.

### Small stacks (n ≤ 5)

Every strategy hands stacks of five elements or fewer to a dedicated routine: `sa` for two elements, a hard-coded case table for three, and for four or five the minimum is repeatedly rotated to the top and pushed to `b` until three remain, then those three are sorted and everything is pushed back. At this size the asymptotic classes are meaningless and a few operations matter more.

### Simple: insertion sort with cheapest move — O(n²)

1. Push two elements to `b`.
2. While `a` is not empty, for **every** element of `a` compute the cost of bringing it to the top of `a` and bringing its target position (its predecessor in rank) to the top of `b`. The cost accounts for shared rotations (`rr` / `rrr`) and chooses between `rotate` and `reverse rotate` for each stack. Execute the cheapest move and `pb`. Stack `b` stays sorted in descending order.
3. Rotate the maximum to the top of `b`, then `pa` everything back.

**Why O(n²):** each of the n insertions scans up to n candidates (CPU), and each insertion costs at most O(n) rotations, giving at most O(n²) operations. It is the simplest to reason about and gives good results on lightly disordered input.

### Medium: chunk-based sort — O(n√n)

1. Walk through `a` with a moving window of ranks `[i, i + range]`. Elements whose rank is at most `i` are pushed to `b` and rotated down (`pb`, `rb`) so that small values sit at the bottom of `b`; elements inside the window are pushed (`pb`); everything else is skipped with `ra`.
2. Repeatedly bring the current maximum of `b` to the top (using `rb` or `rrb`, whichever is shorter) and `pa` it. The result in `a` is ascending.

**Why O(n√n):** with chunks of width about √n, phase 1 does O(n) pushes and each element is skipped over at most O(√n) times before it enters the window; phase 2 finds each maximum within O(√n) rotations because `b` is already roughly grouped by chunk. Total: n · O(√n).

**Implementation note:** the window width is currently a tuned constant (`15` for n ≤ 100, `34` above), chosen to sit near √n × a small factor for the benchmark sizes. The O(n√n) bound strictly holds when the width scales with √n.

### Complex: LSD radix sort — O(n log n)

For each bit `k` from 0 to ⌈log₂ n⌉ − 1: go through all elements of `a`; if bit `k` of the rank is `1` do `ra`, otherwise `pb`; then `pa` everything back. Stable partitioning on each bit, from least to most significant, leaves `a` sorted.

**Why O(n log n):** there are ⌈log₂ n⌉ passes and each pass emits at most 2n operations (one move per element plus one `pa` per pushed element). Using ranks instead of raw values keeps the number of passes tied to n, not to the magnitude of the integers.

### Adaptive — chooses by disorder

| Disorder | Method | Class |
|---|---|---|
| `< 0.2` | Simple (insertion with cheapest move) | O(n²) |
| `0.2 ≤ d < 0.5` | Medium (chunk sort) | O(n√n) |
| `≥ 0.5` | Complex (radix) | O(n log n) |

**Rationale for the thresholds:** the `0.2 / 0.5` boundaries follow the subject. They also make sense on their own terms: a random permutation has disorder about `0.5`, so anything at or above it behaves like unstructured input, where the worst-case guarantee of radix is worth having; lightly disordered input has few inversions, so the insertion strategy only has to move a few elements far, and its quadratic worst case rarely materialises.

**Complexity of the adaptive strategy:** it is the maximum of the three regimes it dispatches to, and the regimes are tied to the target classes above: O(n²) for `d < 0.2`, O(n√n) for `0.2 ≤ d < 0.5`, O(n log n) for `d ≥ 0.5`.

### Space complexity

Two doubly linked lists hold at most n nodes in total at any time (every element is in exactly one stack), plus constant extra state for the configuration and counters: **O(n) space** for all four strategies. Strategies add no auxiliary arrays beyond the `index` stored in each node.

## Project structure

| File | Role |
|---|---|
| `main.c` | Entry point, strategy dispatch |
| `parsing.c`, `parsing_utils.c` | Argument and flag parsing, `int` overflow checks, duplicate detection |
| `error_handling.c` | `Error` output and cleanup |
| `stack_utils.c`, `stack_utils_two.c` | Stack construction, indexing, helpers |
| `swap.c`, `push.c`, `rotate.c`, `reverse_rotate.c` | The 11 operations (each also counts itself for `--bench`) |
| `disorder_metric.c` | Disorder computation |
| `small_stack.c` | Sorting of 2 to 5 elements |
| `simple_sort.c`, `simple_sort_utils.c` | Simple strategy |
| `medium_sort.c` | Medium strategy |
| `complex_sort.c` | Complex strategy |
| `adaptative_sort.c` | Adaptive strategy |
| `bench_utils.c` | `--bench` output |

## Resources

* Big-O notation and complexity analysis: [Big-O cheat sheet](https://www.bigocheatsheet.com/), *Introduction to Algorithms* (Cormen et al.)
* Radix sort: [Wikipedia – Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
* Inversions and disorder: [Wikipedia – Inversion (discrete mathematics)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
* Stack data structure: [Wikipedia – Stack (abstract data type)](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
* The project subject (v1.2)

### Use of AI

<!-- Fill this in honestly. The subject requires stating for which tasks and which parts of the project AI was used. -->

_TODO: describe which tasks AI helped with (for example: drafting this README, explaining complexity classes, suggesting test cases) and which parts of the code were written without it. Everything generated was reviewed, tested and is understood by both learners._
