*This activity has been created as part of the 42 curriculum by mudouch, atouirta.*

# push_swap

## Description

`push_swap` generates instructions that sort a stack of distinct integers. The first argument is the top of stack A. Stack B starts empty. The goal is to put the smallest value on top of A, leave B empty, and use as few instructions as possible.

For example, sorting `3 2 1` takes two moves. Read each stack from top to bottom, left to right.

| Step | Stack A | Stack B | What changed |
|---|---|---|---|
| Start | `3 2 1` | Empty | The largest number is on top. |
| `sa` | `2 3 1` | Empty | Swap the first two values. |
| `rra` | `1 2 3` | Empty | Move the bottom value to the top. |

The project includes two C programs. **`push_swap`** chooses and prints the moves. **`checker`** reads moves from standard input, applies them to the original numbers, and checks the final state.

## Instructions

### BuildSecond Life

Run GNU Make from the repository root with a C compiler available as `cc`. No separate installation is needed. The root Makefile uses `-Wall -Wextra -Werror`.

| Command | Result |
|---|---|
| `make` | Build both executables in the repository root. |
| `make mandatory` | Build `./push_swap` only. |
| `make bonus` | Build `./checker` only. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and executables. |
| `make re` | Clean and rebuild both programs. Use this after editing headers. |

### Sort and verify

```sh
make
./push_swap 3 2 1
./push_swap 3 2 1 | ./checker 3 2 1
```

The first run prints `sa` and `rra` on separate lines. The pipeline prints `OK`. Give both programs the **same original numbers**. The pipe carries only instructions.

```sh
./push_swap "3 2 1"
./push_swap --medium 40 -5 12 9 33 0
printf 'sa\n' | ./checker 1 2
```

The last command prints `KO` because swapping an already sorted pair leaves it out of order. An unknown or incorrectly formatted instruction produces `Error` on standard error.

### Input and flags

- Provide distinct signed 32-bit integers from `-2147483648` to `2147483647`. Space-separated values inside quotes are accepted.
- Non-integers, out-of-range values and duplicates such as `1 01` produce `Error` on standard error.
- With no arguments, the programs exit silently. Already sorted input requires zero moves.
- Choose one strategy with `--simple`, `--medium`, `--complex` or `--adaptive`. Adaptive is the default. Add `--bench` to see statistics. Pass flags only to `push_swap`.

### Benchmark

```sh
./push_swap --bench --adaptive 40 -5 12 9 33 0 | ./checker 40 -5 12 9 33 0
```

Instructions go to standard output. The benchmark goes to standard error, so the checker receives only valid moves. The report includes the initial disorder, strategy and complexity, total moves, and a count for each instruction.

These results come from running all four strategies on the same six numbers above.

| Strategy | Moves | Checker |
|---|---:|---|
| Simple | 15 | OK |
| Medium | 20 | OK |
| Complex | 29 | OK |
| Adaptive | 29 | OK |

There are 9 inverted pairs out of 15, so the disorder is 60%. Adaptive selects Complex. Simple wins on this small example because radix sort still processes every rank once per bit. The thresholds select a growth rate for each disorder range and cannot guarantee the shortest sequence for every input.

To repeat a larger test in **fish**, generate the numbers once and reuse them.

```fish
set numbers (shuf -i 1-500 -n 100)
./push_swap --bench $numbers | ./checker $numbers
./push_swap $numbers | wc -l
```

The last command counts the moves. For 500 numbers, use `set numbers (shuf -i 1-1000 -n 500)`. The evaluation targets are fewer than 2,000 moves for 100 numbers and fewer than 12,000 for 500.

## Stack representation

Each stack uses a circular array. `head` points to the top, `size` counts active elements, and `cap` stores the capacity. The physical index of logical position `i` is `(head + i + cap) % cap`. This lets rotations move the boundary of the stack in constant time without shifting the entire array.

| Operation | A | B | Both |
|---|---|---|---|
| Swap the top two values | `sa` | `sb` | `ss` |
| Move the top value to the bottom | `ra` | `rb` | `rr` |
| Move the bottom value to the top | `rra` | `rrb` | `rrr` |

`pa` moves the top of B to A. `pb` moves the top of A to B. A push from an empty stack does nothing.

## Algorithms

The subject measures complexity by the **number of emitted stack instructions**. The C code also performs internal comparisons. For example, counting inversions and calculating ranks each take O(n²) comparisons in this implementation. Neither step emits stack instructions. Both stacks together use O(n) storage.

### Simple · O(n²)

[Simple sort](mandatory/algorithms/simple.c) finds the minimum remaining value in A. It brings that value to the top using the shorter rotation direction, or a swap when the minimum is second. It then pushes the minimum to B and repeats until one value remains in A.

The smallest value enters B first and comes back last. Pushing everything back to A therefore leaves the smallest value on top. With k values left, reaching the minimum can take up to roughly k/2 rotations. Summing that cost over the shrinking stack gives O(n²) moves. This method needs no ranking step and works well when successive minima are already near the top.

### Medium · O(n√n)

[Chunk sort](mandatory/algorithms/medium.c) first replaces each number with its **rank**, the count of smaller values. For example, `40 -5 12 9 33 0` becomes `5 0 3 2 4 1`. Ranks preserve order and give evenly sized groups even when the original numbers are far apart.

1. Choose a chunk width of ⌈√n⌉. For six values, the width is three.
2. Rotate A past values outside the current group and push eligible ranks to B. The first group contains ranks 0–2, followed by 3–5.
3. Bring the largest remaining rank in B to the top using the shorter direction and push it to A. Repeat until B is empty.

A chunk of width k takes at most one traversal of the remaining A to collect. Across roughly n/k chunks, this costs O(n²/k) moves. The largest remaining rank stays within the current chunk near one end of B, so returning the values costs O(nk) moves. Choosing k near √n balances these costs at O(n√n).

### Complex · O(n log n)

[Binary radix sort](mandatory/algorithms/complex.c) uses the same ranks. Starting at the least significant bit, it examines each rank once per pass. A zero bit sends the rank to B with `pb`. A one bit keeps it in A with `ra`. The program then returns all of B to A with `pa`.

The two pushes reverse the zero group twice, restoring its original order. Rotating the one group also preserves its order. Each pass therefore keeps the ordering established by earlier bits. After the highest bit of rank n − 1, all ranks are sorted.

Each pass takes at most 2n instructions, and the ranks require ⌈log₂ n⌉ bits for n ≥ 2. This gives predictable O(n log n) move counts on large, heavily disordered inputs.

### Adaptive · Select by disorder

[Disorder calculation](mandatory/algorithms/disorder.c) counts pairs where an earlier number is greater than a later one. Before any moves, the program divides this count by the total number of pairs, n(n − 1)/2. A single value has disorder zero.

The [adaptive selector](mandatory/algorithms/adaptive.c) follows the subject's thresholds.

| Initial disorder | Method | Why this method |
|---|---|---|
| 0% | Stop | The input is sorted. |
| Above 0% and below 20% | Simple · O(n²) | Avoid ranking when few pairs are reversed. |
| 20% to below 50% | Medium · O(n√n) | Limit searches to groups of nearby ranks. |
| 50% to 100% | Complex · O(n log n) | Keep the number of passes predictable regardless of order. |

For example, `3 2 1 4 5 6` has three inverted pairs out of fifteen. At exactly 20%, the selector chooses Medium.

**Small inputs.** Three values use a dedicated comparison routine. In the current [dispatcher](mandatory/push_swap.c), five unsorted values always use Simple, even with a forced strategy flag. The benchmark can still show the requested strategy for that case.

## Contributions

| Learner | Main contributions |
|---|---|
| **mudouch** | Argument parsing, flag validation, program entry point, adaptive selection, binary radix sort, benchmark output, formatted output and the bonus checker. |
| **atouirta** | Circular stack allocation, initialization and indexing, push, swap and forward rotation operations, disorder calculation, three-value sorting, five-numbers sorting, minimum extraction and chunk sorting, simple and medium sorting . |

## Resources

- **42 Push_swap subject**, chapters VI–VIII, for the allowed instructions, operation-count model, disorder thresholds and checker behavior.
- **42 Push_swap evaluation sheet**, pages 3–9, for build checks, error cases, benchmark tests and performance targets.
- [Algorithms, 4th Edition — Radix Sorts](https://algs4.cs.princeton.edu/51radix/) by Robert Sedgewick and Kevin Wayne, for least-significant-digit sorting and stable passes.
- [GNU Make Manual — A Simple Makefile](https://www.gnu.org/software/make/manual/make.pdf#page=16) for targets, prerequisites and build rules.

### AI use

ChatGPT helped explain circular indexing, bit operations and complexity, review parser error paths and memory cleanup, and debug checker behavior.
