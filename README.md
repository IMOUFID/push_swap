*This project has been created as part of the 42 curriculum by mbendaou, imoufid.*

# Push_swap

## Description

**Push_swap** is a sorting project from the 42 curriculum. The goal is to sort a list of distinct integers in ascending order using two stacks, **a** and **b**, and a limited set of operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`.

At the beginning, all integers are in stack **a** and stack **b** is empty. The program prints a sequence of operations that leaves stack **a** sorted (smallest on top) and stack **b** empty. The challenge is to do it with as few operations as possible.

The project includes four strategies (simple, medium, complex and adaptive), a benchmark mode and a bonus checker.

## Instructions

### Compilation

```bash
make
make bonus
```

| Command | Description |
|---|---|
| `make` | Compile `push_swap` |
| `make bonus` | Compile `checker` |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and executables |
| `make re` | Recompile the project |

### Execution

Integers can be given as separate arguments, as quoted strings, or both. The first integer is the top of stack **a**.

```bash
./push_swap 5 2 8 1 3
./push_swap "5 2 8 1 3"
./push_swap "5 2" 8 "1 3"
```

Invalid input (not an integer, out of the `int` range, duplicate) prints `Error` on standard error.

### Strategy flags

Flags are placed before the integers.

| Flag | Strategy |
|---|---|
| `--simple` | Selection sort, O(n²) |
| `--medium` | Chunk-based sort, O(n√n) |
| `--complex` | LSD radix sort, O(n log n) |
| `--adaptive` | Chosen from the disorder (default) |

```bash
./push_swap --medium 5 2 8 1 3
```

### Benchmark mode

`--bench` prints the disorder, the strategy and its complexity class, the total number of operations and the count of each operation. This report goes to standard error, so the operations on standard output are not affected.

```bash
./push_swap --bench --simple 5 2 8 1 3
./push_swap --bench 5 2 8 1 3 2> bench.txt
```

### Bonus checker

The checker takes the same integers as arguments, reads operations from standard input (one per line, ended with `Ctrl+D` when typed by hand) and applies them.

```bash
./push_swap 5 2 8 1 3 | ./checker 5 2 8 1 3
```

- `OK`: stack **a** is sorted and stack **b** is empty.
- `KO`: any other final state.
- `Error` (on standard error): invalid argument or invalid instruction.

## Algorithms

All complexities below are measured in **number of Push_swap operations generated**, as required by the subject. `n` is the number of integers.

Before sorting, every value receives an **index**: its position in the sorted order (0 for the smallest, n - 1 for the largest). The algorithms work on these indexes, so negative and very large values need no special case.

### 1. Simple: selection sort, O(n²)

1. Find the smallest index remaining in **a**.
2. Bring it to the top with `ra` or `rra`, whichever is shorter.
3. If **a** is now sorted, stop searching.
4. Otherwise push it to **b** with `pb` and repeat.
5. Push everything back with `pa`.

**Time:** each element needs at most n/2 rotations and two pushes, and there are n elements, so O(n²).
**Space:** O(n), for the n nodes shared between the two stacks.

**Why:** it is easy to understand and verify, it uses very few operations on tiny inputs, and it can stop early when the rest of **a** is already sorted.

### 2. Medium: chunk-based sort, O(n√n)

The chunk size is s = ⌊√n⌋. Indexes are split into ranges `[0, s)`, `[s, 2s)`, and so on.

1. If **a** is already sorted, do nothing.
2. For each range, move its s elements from **a** to **b**, each time taking the nearest one in the chosen rotation direction.
3. Push the few remaining elements (fewer than s, the largest indexes) to **b**.
4. Repeatedly bring the largest index of **b** to the top with `rb` or `rrb`, then `pa`.

**Time:**
- There are about √n chunks.
- Collecting one chunk costs at most about one full turn of **a**, so O(n) rotations. The first phase is therefore O(n√n).
- In the second phase, the largest remaining indexes are grouped together in **b**, so each one is found within O(√n) rotations. The second phase is also O(n√n).

**Total:** O(n√n). **Space:** O(n).

**Why:** grouping elements by range avoids travelling across the whole stack for every element.

### 3. Complex: LSD radix sort, O(n log n)

The indexes are sorted bit by bit, starting from the least significant bit.

1. For each element of **a**: if the current bit is `0`, `pb`; if it is `1`, `ra`.
2. Push everything back with `pa`.
3. Repeat for the next bit.

**Time:** the number of passes is ⌈log₂ n⌉ and each pass costs at most 2n operations, so O(n log n).
**Space:** O(n).

**Why:** the number of operations is predictable and grows slowly, whatever the initial order.

### 4. Adaptive

The **disorder** is measured before any move. It is the share of pairs that are in the wrong order, from 0 (sorted) to 1 (reverse order):

```text
disorder = inverted_pairs / (n * (n - 1) / 2)
```

`--bench` shows it as a percentage.

| Disorder | Method | Time | Space |
|---|---|---|---|
| < 0.2 | Selection sort | O(n²) | O(n) |
| ≥ 0.2 and < 0.5 | Chunk-based sort | O(n√n) | O(n) |
| ≥ 0.5 | Radix sort | O(n log n) | O(n) |

**Thresholds:** they follow the regimes defined by the subject.

- **Low disorder:** most elements are already in relative order, and selection sort can stop as soon as the rest of **a** is sorted.
- **Medium disorder:** chunks limit the distance travelled for each element.
- **High disorder:** little of the initial order can be reused, so radix sort is chosen for its predictable O(n log n) cost.

**Small inputs:** for 5 integers or fewer, selection sort is used in all three cases because it needs very few operations at this size. The number of operations is then bounded by a constant. The benchmark still reports the class of the disorder regime.

## Project Structure

- Stack creation and stack operations.
- Input parsing and validation.
- Sorting strategies and adaptive selection.
- Disorder calculation and benchmark output.
- Bonus checker (`*_bonus.c`, `*_bonus.h`), with its own Get Next Line.

## Contributions

This project was developed by **mbendaou** and **imoufid**.

### imoufid

- Stack operations.
- Input parsing and validation.
- Simple sorting algorithm.
- Medium sorting algorithm.

### mbendaou

- Complex sorting algorithm (radix sort).
- Benchmark system.
- Bonus checker.
- Additional utilities and supporting functions.

### Shared work

The header file, the Makefile and some utility functions were written together. We worked step by step on the same computer, then reviewed the whole code together and fixed the problems we found.

## Resources

- [Radix Sort (GeeksforGeeks)](https://www.geeksforgeeks.org/dsa/radix-sort/)
- [Selection Sort (GeeksforGeeks)](https://www.geeksforgeeks.org/dsa/selection-sort/)

### Use of Artificial Intelligence (AI)

AI tools were used as learning and development support throughout the project.

They were mainly used for:

- Explaining data structures, linked lists, stack operations, and sorting algorithms.
- Understanding algorithmic complexity, including O(n²), O(n√n), and O(n log n).
- Understanding Radix Sort, binary representation, and coordinate compression.
- Discussing implementation approaches before writing the code.
- Reviewing specific code sections and helping identify possible bugs.
- Understanding compilation errors and debugging issues.
- Reviewing the README requirements and organizing the documentation.

AI was used as an educational and debugging assistant. The project implementation, coding decisions, testing, and final code review were carried out by the two project members.

## Authors

- **mbendaou** — 1337 student
- **imoufid** — 1337 student