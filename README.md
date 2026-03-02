*This project has been created as part of the 42 curriculum by nyramana and srandro.*

# push_swap

## Description
`Push_swap` is an algorithmic project that challenges students to sort a stack of integers
using a restricted set of operations and an auxiliary stack.
The objective is not only to sort the data correctly, but to do so `using the smallest
possible number of operations.`

This project provides a concrete introduction to algorithmic complexity by forcing
algorithmic choices under strong constraints:
two stacks, a limited instruction set, and performance measured exclusively in
Push_swap operations.

## Instructions
### Compilation
To compile the project, run:
```bash
make
```
Available Makefile rules:

- `make` : compile the program  
- `make clean` : remove object files  
- `make fclean` : remove object files and the binary  
- `make re` : recompile everything  

The program is compiled as `push_swap`.

### Execution
To execute the program, run:
```bash
# Default mode (adaptive)
./push_swap 3 2 1
```
```bash
# Force a specific strategy
./push_swap --simple 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 5 1 2 8 3
./push_swap --adaptive 12 5 8 1 9
```

```bash
# Benchmark mode (outputs metrics to stderr)
./push_swap --bench 12 5 8 1 9
```

```bash
# Available tests
  ./push_swap "54 5 8 85 8"
  ./push_swap  54 2 8 6 --simple "78 --bench"
  ./push_swap  "54 2" 8 9 "12 5 6"
  ./push_swap  "54 2 8 6" "12 5"
  ./push_swap 2147483646 2147483647 2147483645 -2147483648
```

```bash
# Error tests
  ./push_swap --bench --simple
  ./push_swap --bench --medium
  ./push_swap --bench --complex
  ./push_swap 54 5 8 85 8
  ./push_swap  54 2 8 6 one
  ./push_swap  54 2 8 6 "one 12 5 6"
  ./push_swap  54 2 8 6 "12 5 6 6"
  ./push_swap  54 2 8 6 --simp
  ./push_swap  54 2 8 6 --error
  ./push_swap 2147483646 2147483647 2147483648
  ./push_swap -2147483646 -2147483649 -2147483648
```

## Allowed Operations

- `sa`, `sb`, `ss` → swap top elements  
- `pa`, `pb` → push elements between stacks  
- `ra`, `rb`, `rr` → rotate (top becomes last)  
- `rra`, `rrb`, `rrr` → reverse rotate (last becomes top)

Useful shell tools:

- `shuf` → generate random numbers  
- `wc -l` → count number of operations

Example:
```bash
  shuf -i 0-9999 -n 500 > args.txt
  ./push_swap $(cat args.txt) | wc -l
```
## Disorder Metric

The `disorder metric` measures how far the initial stack is from being sorted.
It is a value between **0 and 1**:

- `0` → already sorted  
- `1` → worst possible order  

 $ \text{compute\_disorder} = \frac{\text{mistakes}}{totalpairs} $


This metric is computed **before any operation** and is used by the adaptive
strategy to select the most appropriate algorithm.

---


## Resources & References

### Algorithm Complexity
- [Big-O Complexity Analysis – GeeksforGeeks](https://www.geeksforgeeks.org/dsa/asymptotic-notation-and-analysis-based-on-input-size-of-algorithms/)
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/)

### Sorting Techniques
- [Sorting Algorithms Visualizer](https://visualgo.net/en/sorting)
- [Radix Sort Explanation](https://www.geeksforgeeks.org/dsa/radix-sort/)
- [Chunk / Bucket Sorting](https://www.geeksforgeeks.org/dsa/bucket-sort-2/)

### Push_swap & Tools
- [`shuf` manual](https://man7.org/linux/man-pages/man1/shuf.1.html)
- [Linux `wc`, `cat` commands](https://www.geeksforgeeks.org/linux-unix/wc-command-linux-examples/)

---

## AI Usage

AI tools were used during this project for:
- Clarifying algorithmic complexity concepts
- Structuring documentation and explanations
- Reasoning about edge cases and performance trade-offs

All algorithmic choices, implementations, and optimizations were fully understood
and validated by the authors.

---

## Algorithms Overview

This project embeds **four distinct sorting strategies**, each targeting a
specific complexity class measured in **number of Push_swap operations**.

### 1. Simple Strategy – O(n²) (Min Extraction)

The `simple strategy` is based on repeated extraction of the minimum value from `stack a`.

At each step:
- The position of the minimum element is found
- Stack `a` is rotated (`ra` or `rra`) to bring the minimum to the top with minimal cost
- The minimum is pushed to `stack b`

Once only `three elements` remain in `stack a`, a dedicated sorting routine is applied.
All elements are then pushed back from `stack b` to `stack a`.

This approach is equivalent to a **Selection Sort adapted to Push_swap**.
Each extraction scans the stack and may require up to O(n) rotations, repeated n times,
resulting in an overall **O(n²)** complexity.
This strategy performs well for **small inputs or low-disorder stacks**.

---

### 2. Medium Strategy – O(n√n) (Chunk-Based Sorting)

The medium `strategy divides` the input into approximately √n value ranges (chunks).

Elements belonging to the current chunk are progressively pushed to `stack b`.
Once all elements are distributed, stack `b` is emptied back into `stack a`
in descending order.

This significantly reduces the number of operations compared to O(n²)
while remaining simpler than more advanced algorithms.

---

### 3. Complex Strategy – O(n log n) (Radix Sort)

The complex strategy uses a **Radix Sort adaptation**.

All values are first indexed, then `sorted bit by bit` using stack operations.
Each pass distributes elements based on the current bit and reassembles them.

This method guarantees predictable performance and scalability,
making it suitable for `large and highly disordered inputs`.

---

### 4. Adaptive Strategy

The adaptive strategy automatically selects an internal method based on the
measured disorder:

- `disorder < 0.2` → `Simple strategy (O(n²))`
- `0.2 ≤ disorder < 0.5` → `Medium strategy (O(n√n))`
- `disorder ≥ 0.5` → `Complex strategy (O(n log n))`

These thresholds were chosen empirically to balance performance and operation count
across different input distributions.

---

## Strategy Summary

| Strategy  | Complexity | Use Case |
|----------|------------|----------|
| Simple   | O(n²)      | Small or nearly sorted inputs |
| Medium   | O(n√n)     | Medium disorder |
| Complex  | O(n log n) | Large and highly disordered inputs |
| Adaptive | Dynamic    | Automatic selection based on disorder |

---

## Benchmark Mode

When the `--bench` flag is enabled, the program prints performance metrics to `stderr`
after sorting, while keeping the operation list on `stdout`.

The benchmark output includes:
- Computed disorder percentage (two decimals)
- Selected strategy name and theoretical complexity
- Total number of operations
- Count of each operation type (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`)

---

## Performance Targets

The program is designed to meet the following constraints:

### 100 random numbers
- < 2000 operations (minimum requirement)
- < 1500 operations (good performance)
- < 700 operations (excellent performance)

### 500 random numbers
- < 12000 operations (minimum requirement)
- < 8000 operations (good performance)
- < 5500 operations (excellent performance)

All benchmarks are verified using the official checker.

---



## Contributors & Work Distribution

This project was completed by **two learners**, both contributing meaningfully
and understanding all implemented algorithms.

- **nyramana**
  - Implementation of the complexe (O(nlog(n))) strategy
  - Stack operations and utilities
  - Most of all error handling and input validation
  - Performance testing and optimization
  - Norminette, header file
  - File organization

- **srandro**
  - Implementation of the simple (O(n²)) strategy
  - Chunk-based medium strategy (O(n√n))
  - Adaptive strategy and disorder computation
  - Benchmark mode and statistics tracking
  - Performance testing and optimization
  - Some error handling and input validation
  - Makefile

Both contributors participated in design decisions, debugging, and documentation.

---
