*This project has been created as part of the 42 curriculum by yael-hil.*

# push_swap

Sort a list of distinct integers using two stacks and eleven allowed operations.
The program prints the moves needed to put the smallest value on top of A
and leave B empty.

## Build and run

A C compiler and Make are enough. Run these commands from the project root.

```sh
make
./push_swap --simple 3 1 2
./push_swap --medium "8 7 6" 5 "4 3 2 1"
./push_swap --complex 42 -7 0 5
./push_swap --bench --adaptive 3 1 2 > moves.txt
```

The first command after `make` prints `ra`, `pb`, then `pa`. Read each stack from left to right, starting at its top.

| Move | A | B | What changed |
| --- | --- | --- | --- |
| Start | 3 1 2 | empty | The minimum is one position away. |
| `ra` | 1 2 3 | empty | Move 3 to the bottom of A. |
| `pb` | 2 3 | 1 | Save the minimum in B. The rest of A is sorted. |
| `pa` | 1 2 3 | empty | Restore 1 on top of A. |

This trace also shows a possible improvement. A is already sorted after the first rotation, but this version finishes the extraction.

## Choosing a strategy

Place at most one strategy flag and one optional `--bench` before the numbers.
The input can mix quoted groups and separate integers. Duplicates, invalid tokens
and values outside the signed 32-bit range are rejected with `Error` on stderr.
An already sorted list produces no moves.

| Flag | How it works | Move bound |
| --- | --- | --- |
| [`--simple`](src/sort/simple.c) | Bring each minimum to the top by the shorter rotation, push to B, then restore. | O(n²) |
| [`--medium`](src/sort/medium.c) | Group ranks into buckets of size ceil(√n), then return the largest ranks first. | O(n√n) |
| [`--complex`](src/sort/complex.c) | Binary radix sort on ranks, starting with the least significant bit. | O(n log n) |
| [`--adaptive`](src/sort/adaptive.c) (default) | Select one of the above using the initial disorder. | Depends on selection |

[Disorder](src/benchmark/disorder.c) is the fraction of pairs that are out of order.
In `3 1 2`, two of the three pairs are inverted, so disorder is 66.67%.
Below 20% the program selects simple, from 20% up to 50% exclusive it selects
medium, and from 50% it selects complex.

These bounds count **stack moves**. Duplicate detection, inversion counting and
[rank assignment](src/stack/indexing.c) each use quadratic scans in this implementation.

## Comparing moves

```sh
for strategy in simple medium complex adaptive
do
    ./push_swap --bench --"$strategy" 8 7 6 5 4 3 2 1 > /dev/null
done
```

Moves go to stdout. The benchmark sends disorder, strategy, total moves and
per-operation counts to stderr, so redirecting stdout keeps the report visible.

## Following the code

1. [main.c](main.c) parses the input, validates it and builds A.
2. [push_swap.h](push_swap.h) defines the shared `t_data` and circular doubly linked stacks. The tail is `head->prev`.
3. Values get ranks. For example, `42 -7 0 5` becomes `3 0 1 2` without losing the original values.
4. [run_sort](src/sort/adaptive.c) selects a strategy. Each operation updates the stacks and [records the move](src/operations/print_op.c).
5. The program prints the optional benchmark and frees both stacks.

Use `make clean` for object files, `make fclean` for a full cleanup and `make re` to rebuild.
