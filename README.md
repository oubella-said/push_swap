*This project has been created as part of the 42 curriculum by mgougriz, saoubell.*

# push_swap

## Description

`push_swap` is a C program that sorts a list of integers using two stacks (`a` and `b`) and a limited set of operations. It prints the operations that sort stack `a` in ascending order (smallest on top), using as few operations as possible.

The goal is to understand algorithmic complexity in practice. Here, the cost of an algorithm is the **number of push_swap operations it generates**.

The project is divided into two parts:

- **Mandatory:** the `push_swap` program, with four sorting strategies.
- **Bonus:** a `checker` program that verifies whether a list of operations really sorts the stack.

### Operations

| Operation | Effect |
|-----------|--------|
| `sa`, `sb` | Swap the first two elements of `a` or `b` |
| `ss` | `sa` and `sb` at the same time |
| `pa`, `pb` | Push the top element to `a` or to `b` |
| `ra`, `rb` | Rotate up: the first element becomes the last |
| `rr` | `ra` and `rb` at the same time |
| `rra`, `rrb` | Reverse rotate: the last element becomes the first |
| `rrr` | `rra` and `rrb` at the same time |

## Instructions

### Compilation

```bash
make          # builds push_swap
make bonus    # builds checker
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # rebuilds everything
```

### Execution

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers>
```

| Flag | Strategy |
|------|----------|
| `--simple` | O(n²) |
| `--medium` | O(n√n) |
| `--complex` | O(n log n) |
| `--adaptive` | Chosen from the disorder (default) |
| `--bench` | Prints statistics on `stderr` |

With `--bench`, the program shows the disorder, the strategy and its complexity, the total number of operations, and the count of each operation.

Numbers can be given separately or inside a quoted string (`"3 2 1"`). Only one strategy flag is accepted, and `--bench` can appear only once.

> **Note:** Our parser is flexible and can detect integers and flags in **any order or position** within the command-line arguments. For example:
> ```bash
> ./push_swap 4 2 --bench 1 --complex 3
> ```

### Usage examples

```bash
./push_swap 2 1 3 6 5 8
./push_swap --simple 5 4 3 2 1
ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker $ARG
./push_swap --bench 4 67 3 87 23 2> bench.txt
```

### Errors

The program prints `Error` on `stderr` for a non-integer argument, a value outside the integer range, or a duplicate. With a single number, it prints nothing, because it is already sorted. With no arguments, it prints nothing.

## Key concepts

### Complexity and Big O

### Complexity and Big O

**Complexity** measures how the cost of an algorithm grows when the input gets bigger.

In general, **time complexity** measures how an algorithm's execution time grows as the input size increases, while **space complexity** measures the memory it uses.

However, in `push_swap`, we measure and implement complexity strictly in terms of **operation complexity**—the total number of `push_swap` operations (`sa`, `pb`, `ra`, etc.) generated to sort the stack—rather than raw CPU execution time.

**Big O** is the notation for an upper bound on that growth. It ignores constants and small terms: `3n² + 5n` is written `O(n²)`.

| Complexity | Growth | n = 100 | n = 500 | Strategy |
|------------|--------|---------|---------|----------|
| O(n log n) | slowest growth | about 664 | about 4,483 | complex |
| O(n√n) | in between | 1,000 | about 11,180 | medium |
| O(n²) | fastest growth | 10,000 | 250,000 | simple |

These values show the growth only (log in base 2). They are not real operation counts, because Big O hides constants.

### double

A `double` is a C type for numbers with a decimal part. The disorder is between 0 and 1, so it needs one. With integers, `3 / 10` gives `0`. With a `double`, it gives `0.3`:

```c
disorder = (double)mistakes / total_pairs;
```

### enum

An `enum` is a type made of named integer constants. It makes code easier to read than plain numbers. Our `t_op` names the 11 operations:

```c
typedef enum e_op
{
	op_sa, op_sb, op_ss, op_pa, op_pb,
	op_ra, op_rb, op_rr, op_rra, op_rrb, op_rrr
}	t_op;
```

`op_sa` is 0 and `op_rrr` is 10. These values match the 11 counters of `ops[11]` used by the benchmark.

### Doubly circular linked list

A **linked list** is a chain of nodes connected by pointers. It is **doubly** linked when each node points to the next and the previous node. It is **circular** when the last node points back to the first, and the first points back to the last.

```c
typedef struct s_node
{
	int				num;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;
```

It suits push_swap well:

- The last element is found directly with `head->prev`.
- `ra` is only `head = head->next`, and `rra` is `head = head->prev`.
- Push and swap simply detach and re-attach the existing t_node (keeping both num and rank intact) by updating a few pointers no extra malloc or free needed.

Each of these operations takes O(1) time.

## Algorithms

### Disorder metric

Before any move, the program measures how unsorted stack `a` is. It checks every pair of numbers and counts a mistake when the bigger number comes first.

`disorder = mistakes / total pairs`

`0` means already sorted, and `1` means sorted in reverse order.

Before sorting, `ranking` gives each number a `rank`: its position in sorted order. For example, `40 -5 12` becomes `2 0 1`. The algorithms can then work with small positive values, even when the input has negative or very large numbers.

### Small inputs

`ft_sort_few_num` handles 3, 4 and 5 elements with dedicated sequences, to stay within the operation limits.

### Simple strategy: selection sort, O(n²)

- **How it works:** find the smallest element in `a`, rotate it to the top by the shortest way, and push it to `b`. Repeat, then push everything back to `a`.
- **Why we chose it:** it is easy to understand and to check, and it is a good baseline.
- **Complexity:** each of the n elements needs at most about n/2 rotations, so O(n²) operations. Space is O(n).

### Medium strategy: chunk-based sort, O(n√n)

- **How it works:** split the ranks into about √n ranges (chunks). Push them to `b` chunk by chunk, then bring the largest remaining element of `b` to the top and push it back to `a`.
- **Why we chose it:** working on small ranges avoids long rotations, so it needs far fewer operations than selection sort on large inputs.
- **Complexity:** O(n√n) operations. Space is O(n).

### Complex strategy: radix sort, O(n log n)

- **How it works:** sort the ranks bit by bit, from the lowest bit. In each pass, elements with bit 0 go to `b` (`pb`), and elements with bit 1 stay in `a` (`ra`). Then all of `b` returns to `a` (`pa`).
- **Why we chose it:** the number of operations is predictable and does not depend on the initial order.
- **Complexity:** there are about log₂ n passes, each with at most about 2n operations, so O(n log n). Space is O(n).

### Adaptive strategy (default)

| Disorder | Method used | Operations |
|----------|-------------|------------|
| below 0.2 | selection sort | O(n²) |
| 0.2 to below 0.5 | chunk-based sort | O(n√n) |
| 0.5 and above | radix sort | O(n log n) |

**Why these thresholds:** they are the limits given by the subject. Each range uses a method that meets the required complexity.

**Space:** O(n) for the two stacks in every case.

## Bonus: checker

`checker` verifies whether a given sequence of operations correctly sorts the stack. It takes the same list of integers as arguments, reads operations line by line from standard input (`stdin`) using `get_next_line`, and executes them silently on stacks `a` and `b`.

### Output

| Output | Stream | Meaning |
|--------|--------|---------|
| `OK` | `stdout` | Stack `a` is sorted in ascending order and stack `b` is empty |
| `KO` | `stdout` | Stack `a` is not sorted or stack `b` is not empty |
| `Error` | `stderr` | Invalid argument (non-integer, overflow, duplicate) or unknown operation |

With no arguments, `checker` prints nothing and exits.

### Usage

```bash
# Build the bonus binary
make bonus

# Test operations manually (end input with Ctrl+D)
./checker 3 2 1 0

# Pipe operations from printf
printf "rra\npb\nsa\nrra\npa\n" | ./checker 3 2 1 0

# Verify push_swap output directly
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

## Team contributions

| Login | Contributions |
|-------|---------------|
| mgougriz | Doubly circular linked list and data structure initialization; `ft_dprintf` (adapted from `ft_printf` to write to a chosen file descriptor); disorder metric; benchmark mode (`--bench`: disorder display, strategy name, and operation counts); mandatory and bonus utility functions (`ft_atoi`, `ft_split`, `ft_strlen`, `ft_strcmp`, `ft_strlcpy`); **bonus (`checker`):** `get_next_line` (reused to read from `stdin`) and stack/operation-list management (create, add, pop, clear) |
| saoubell | Argument parsing and validation (numbers, duplicates, flags); strategy dispatch; stack operations (`sa` to `rrr`); small sorts (3 to 5 elements) and `ranking`; **bonus (`checker`):** `main`, input handling and validation (`ft_manage_input`, `ft_manage_digit`, `ft_manage_splits`, `ft_feed_stack`, `ft_isdigit`), silent stack operations (`pa` to `ss`), operation reading/dispatch, and sorted verification (`ft_cheak_is_sorted`) |

**Done together:** the `push_swap.h` and `push_swap_bonus.h` header files, and the simple (selection sort), medium (chunk-based), complex (radix sort) and adaptive strategies.

Both members understand and can explain every part of the code.

## Resources

### References

- [Sorting algorithm (Wikipedia)](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Big O notation (Wikipedia)](https://en.wikipedia.org/wiki/Big_O_notation)
- [Stack (Wikipedia)](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- [Radix sort (Wikipedia)](https://en.wikipedia.org/wiki/Radix_sort)
- [Selection Sort Algorithm (GeeksforGeeks)](https://www.geeksforgeeks.org/dsa/selection-sort-algorithm-2/)
- [Radix Sort (GeeksforGeeks)](https://www.geeksforgeeks.org/dsa/radix-sort/)
- [Radix Sort / push_swap Explanation (YouTube)](https://www.youtube.com/watch?v=WBim3afbYQw)
- [C Bitwise Operators (W3Schools)](https://www.w3schools.com/c/c_bitwise_operators.php)
- [C float and double (GeeksforGeeks)](https://www.geeksforgeeks.org/c/c-float-and-double/)
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/)
- [Complete Guide on Complexity Analysis (GeeksforGeeks)](https://www.geeksforgeeks.org/dsa/complete-guide-on-complexity-analysis/)

### Use of AI

### Use of AI

- **Understanding complexity & algorithms:** AI helped me understand algorithmic complexity and how the sorting algorithms work.
- **Debugging & testing:** AI helped me debug issues and gave me test cases to verify the program.
- **README:** AI helped me structure and write this README file.