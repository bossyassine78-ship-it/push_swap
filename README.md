*This project has been created as part of the 42 curriculum by yael-hil, yhayyani.*

# push_swap

## Description

`push_swap` sorts a list of distinct integers using two stacks, `a` and `b`, and
a limited set of operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). It prints
the operations that sort stack `a` in ascending order, smallest on top. The goal
is to keep that list short and to compare algorithms of different complexity,
counted in push_swap operations.

## Instructions

```sh
make                 # also: make clean, make fclean, make re
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] numbers...
```

```sh
./push_swap 2 1 3 6 5 8
./push_swap --complex "4 67 3 87 23"
./push_swap --bench 4 67 3 87 23 2> bench.txt
```

- Flags go before the numbers. `--adaptive` is the default.
- `--bench` writes the disorder, strategy, total and per-operation counts to
  `stderr`. The operations stay on `stdout`.
- Invalid input (not an integer, out of `int` range, duplicate, repeated flag)
  prints `Error` to `stderr`.
- An already sorted list prints no operations.

## Algorithms

Values are first replaced by their rank (0 to n-1), so negative numbers need no
special handling. Numbers are stored in a circular doubly linked list, so a
rotation only moves the head pointer.

### Simple: minimum extraction, O(n^2)

Rotate the smallest element to the top by the shorter direction, push it to `b`,
repeat until `a` is sorted, then push everything back. Each of the n extractions
costs at most n/2 rotations plus two pushes, so O(n^2). It was chosen because it
is easy to verify and stops early on nearly sorted input.

### Medium: rank buckets, O(n sqrt(n))

Ranks are split into about sqrt(n) buckets of about sqrt(n) values. For each
bucket, `a` is rotated and the bucket's values are pushed to `b`: at most one
turn of `a` per bucket, so O(n sqrt(n)) in total. Then the largest remaining
value of the top bucket in `b` is rotated up, pushed to `a`, and the rotation is
undone. Each value costs O(sqrt(n)), so this phase is also O(n sqrt(n)).

### Complex: binary LSD radix sort, O(n log n)

For each bit of the rank, from the lowest, values with a 0 go to `b` and values
with a 1 rotate to the bottom of `a`, then `b` is pushed back. There are
ceil(log2(n)) passes of at most 2n operations, so O(n log n). The operation count
depends only on n, except that it stops as soon as `a` is sorted.

### Adaptive

Disorder is the share of pairs that are in the wrong order, measured before any
move.

| Condition                | Method             | Operations |
|--------------------------|--------------------|------------|
| n <= 5                   | small sort         | at most 10 |
| disorder < 0.2, n <= 100 | minimum extraction | O(n^2)     |
| disorder < 0.2, n > 100  | rank buckets       | O(n sqrt(n)), within O(n^2) |
| 0.2 <= disorder < 0.5    | rank buckets       | O(n sqrt(n)) |
| disorder >= 0.5          | radix sort         | O(n log n) |

The thresholds are the regimes required by the subject. With low disorder, the
input may become sorted early, so the simple method can finish quickly. On large
lists this is not reliable (about 19,000 operations for 500 numbers with
disorder near 0.19), so above 100 numbers rank buckets are used instead. Their
O(n sqrt(n)) bound is within the O(n^2) limit of this regime.

The small sort pushes the minimum to `b` until three values remain, orders those
three with at most two operations, and pushes back. Its cost has a fixed upper
bound, so it fits every regime. It exists to meet the limits for 3 and 5 numbers.

In  `--bench` output, the complexity shown for Adaptive follows the disorder
regime.

### Space

Every strategy uses the n nodes of the input, shared between `a` and `b`, so
O(n) space. Computing disorder and ranks takes O(n^2) CPU time but produces no
operations.

### Measured operation counts (random input, default mode)

| Numbers | Runs     | Average | Worst seen |
|---------|----------|---------|------------|
| 3       | all      |         | 2          |
| 5       | all      |         | 10         |
| 100     | 500      | 961     | 1084       |
| 500     | 200      | 7442    | 8320       |

The worst `--medium` result on 500 numbers in 3,000 random runs was 8,432.

## Contributions

Based on the repository history:

- **yael-hil**: argument and flag parsing, error handling, stack structure and
  indexing,adabtive, most of the stack operations, disorder metric, benchmark mode,
  `main`, Makefile.
- **yhayyani**: simple, medium and complex sorting algorithms, adjustments to the
  stack operations.

## Resources

- The push_swap subject (version 1.3)
- https://en.wikipedia.org/wiki/Big_O_notation
- https://en.wikipedia.org/wiki/Selection_sort
- https://en.wikipedia.org/wiki/Bucket_sort
- https://en.wikipedia.org/wiki/Radix_sort

### Use of AI

An AI assistant (Claude) reviewed the project against the subject and:
- tested the program and drafted this README;
