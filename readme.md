*This activity has been created as part of the 42 curriculum by jaboulka, eabdulla.*

# push_swap

## Description

`push_swap` is a 42 curriculum sorting project that sorts a stack of unique integers (`a`) using an auxiliary stack (`b`) and a restricted set of stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), while minimizing the total operation count. In addition to the mandatory `push_swap` executable, this repository provides strategy selection flags (`--simple`, `--medium`, `--complex`, `--adaptive`), a `--bench` mode that outputs disorder and operation metrics on `stderr`, and the bonus `checker` binary to validate instruction streams against an input stack.

## Instructions

### Compilation

All C sources are Norminette-compliant and compiled with `-Wall -Wextra -Werror` with no relinking:

```zsh
make
make bonus
```

Makefile targets:

* `make` / `make all`: Builds `push_swap`.
* `make bonus`: Builds `checker`.
* `make clean`: Removes object files.
* `make fclean`: Removes object files and binaries (`push_swap`, `checker`).
* `make re`: Runs `fclean` and rebuilds `push_swap`.

### Execution

Sort using the default (`--adaptive`) strategy:

```zsh
./push_swap 5 4 3 2 1
```

Select a specific strategy flag and verify output with `checker`:

```zsh
ARG="2 1 0 5 4 3"; ./push_swap --simple $ARG | ./checker $ARG
ARG="2 1 0 5 4 3"; ./push_swap --medium $ARG | ./checker $ARG
ARG="2 1 0 5 4 3"; ./push_swap --complex $ARG | ./checker $ARG
ARG="2 1 0 5 4 3"; ./push_swap --adaptive $ARG | ./checker $ARG
```

Benchmark mode (sorting instructions on `stdout`, metrics on `stderr`):

```zsh
./push_swap --bench --simple 5 4 3 2 1 2>bench.txt | ./checker 5 4 3 2 1
cat bench.txt
```


## Algorithms & Complexity

The program computes an initial disorder percentage (`0.00%` for sorted input up to `100.00%` for reverse-sorted input) and selects or forces one of four strategies:

* **Simple (`--simple`, target $O(n^2)$):** Uses straightforward selection/insertion-style moves with early exits for already-sorted or small stacks (`small_sort`). Best suited for tiny or low-disorder inputs where low overhead matters more than asymptotic scaling; quadratic move counts do not scale efficiently to 500 elements.
* **Medium (`--medium`, target $O(n\sqrt{n})$):** Groups and chunks elements across stacks `a` and `b` to keep operation counts balanced on mid-sized inputs (for example, 303 operations on a 50-element test run).
* **Complex (`--complex`, target $O(n \log n)$):** Normalizes stack values to `0..n-1` indices (`assign_index`), handles already-sorted or `small_sort` cases early, and runs LSD-style binary bit passes (`sorting` / `get_max_bits`) using `pb`/`ra` and `pa`. Predictable at scale (6,600–7,500 operations on 500 elements in testing).
* **Adaptive (`--adaptive`, default):** Selects the strategy automatically based on input size and initial disorder so low-disorder/small sets avoid unnecessary overhead while high-disorder sets route to scalable passes.

## Contributions

### Project Structure

```text
                        │
                        ├── Makefile                        # eabdulla
                        ├── push_swap.h                     # jaboulka
                        ├── main.c                          # jaboulka
                        ├── bench/                          # jaboulka
                        │   ├── bench_ps.c                  # jaboulka
                        │   └── putstr_putnbr_err.c         # jaboulka
                        ├── operations/                     # jaboulka
                        │   ├── push_op.c                   # jaboulka
                        │   ├── rev_rotate_op.c             # jaboulka
                        │   ├── rotate_op.c                 # jaboulka
                        │   └── swap_op.c                   # jaboulka
                        ├── parsing/                        # jaboulka
                        │   ├── init_freeyer.c              # jaboulka
                        │   ├── parsing_all.c               # jaboulka
                        │   └── parsing_helpers.c           # jaboulka
                        ├── utils/                          # jaboulka
                        │   ├── linked_lists.c              # jaboulka
                        │   ├── split_ps.c                  # jaboulka
                        │   └── substr_strcmp_strlen.c      # jaboulka
                        ├── flags/                          # eabdulla
                        │   ├── adaptive.c                  # eabdulla
                        │   ├── algo_helpers.c              # eabdulla
                        │   ├── complex.c                   # eabdulla
                        │   ├── medium.c                    # eabdulla
                        │   ├── simple.c                    # eabdulla
                        │   └── sorted_or_small.c           # eabdulla
                        ├── bonus/                          # eabdulla
                        │   ├── checker.h                   # eabdulla
                        │   ├── main_bonus.c                # eabdulla
                        │   └── get_next_line/              # eabdulla
                        │       ├── get_next_line.c         # eabdulla
                        │       ├── get_next_line.h         # eabdulla
                        │       └── get_next_line_utils.c   # eabdulla
```

## Contributions

* **`eabdulla`:**
  * Sorting algorithm implementations (`flags/simple.c`, `flags/medium.c`, `flags/complex.c`, `flags/adaptive.c`, `flags/sorted_or_small.c`, `flags/algo_helpers.c`).
  * Bonus `checker` program (`bonus/main_bonus.c`, `bonus/checker.h`, and `bonus/get_next_line/`).
  * `Makefile`, Norminette compliance checks, and end-to-end testing.
* **`jaboulka`:**
  * Entry point, header, and architecture (`main.c`, `push_swap.h`).
  * Input parsing, validation, error handling, and memory cleanup (`parsing/`).
  * Core stack operations (`operations/`) and utility helpers (`utils/`).
  * Benchmark mode and disorder output on `stderr` (`bench/`).

## Resources

* 42 `push_swap` subject PDF and peer-to-peer conversations.
* web sites and google searches on documentations.
* **AI usage:** Used an AI assistant during finalization and defense prep, explain Big-O/operation-count, test some commands for extreme edge-cases.