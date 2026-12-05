*This project has been created as part of the 42 curriculum by stkoh, jayam.*

## Description

`Push_swap` is an algorithm project where 2 stacks of integer values and a set of operations are used to manipulate them. The stacks of data will be sorted with a constrained set of instructions, using as little possible number of actions. How to use different types of algorithms and selecting the most optimal one for data sorting is a learning goal.

## Instructions

### Compilation

A `Makefile` compiles all source C files using `cc` with the required flags.

Available `Makefile` rules:
- `make` or `make all`: Source files are compiled where the `push_swap` program is generated at the root directory.
- `make clean`: Removes all generated object (`.o`) files.
- `make fclean`: Removes all generated object (`.o`) files.
- `make re`: Executes `fclean` before running `all` to rebuild `push_swap`.

## Resources

- `man 2 read`
- `man 2 write`

### Websites

- Loop analysis in algorithms: https://www.geeksforgeeks.org/dsa/how-to-analyse-loops-for-complexity-analysis-of-algorithms/
- On asymptotic notation, insertion sort, and selection sort: https://www.khanacademy.org/computing/computer-science/algorithms
- Visualization of sorting simple sorting algorithms: https://visualgo.net/en/sorting
- Using enum: https://www.geeksforgeeks.org/c/enumeration-enum-c/
- Command-line arguments:
	- https://www.geeksforgeeks.org/cpp/command-line-arguments-in-c-cpp/
	- https://ece.uwaterloo.ca/~dwharder/icsrts/C/05/
- exit() in C:
	- https://www.geeksforgeeks.org/cpp/exit-vs-_exit-c-cpp/
	- https://www.geeksforgeeks.org/cpp/exit-codes-in-c-c-with-examples/
- https://www.shiksha.com/online-courses/articles/data-structures-in-c-types-operations/
- https://www.geeksforgeeks.org/c/learn-dsa-in-c/
- https://www.geeksforgeeks.org/dsa/lmns-data-structures/
- https://www.geeksforgeeks.org/dsa/introduction-and-array-implementation-of-queue/
- https://www.geeksforgeeks.org/dsa/introduction-to-circular-queue/
- https://www.geeksforgeeks.org/dsa/insertion-sort-algorithm/
- https://www.programiz.com/dsa/radix-sort
- https://www.tutorialspoint.com/data_structures_algorithms/radix_sort_algorithm.htm
- https://www.programiz.com/dsa/counting-sort

### AI usage

Claude was used for the following tasks:

- (To be added)

Gemini was used for the following tasks:

- Provision of online resources on Big-O notation
- Evaluation on ideas of current project outline
- Differences between command-line arguments and standard input for passing arguments
- Explanation for split/multi-argument parsing
- Considerations to make during validation (Incremental vs Batch)
- Configuration of data structures used
- Improvements for functions that handle flag parsing
- Improvements for function that computes disorder
- Modifications for printing of benchmark mode information
- Assisted in functions for operations
- Suggestions on how to integrate simple algorithm adaptation with operations
- Explanation of complex algorithms and assistance on integrating with operations
- Edits for README (algorithms section)

## Algorithms

(Remove)

Factors taken into account for choosing an algorithm:
1. Operation count complexity
2. Adaptivity to input disorder
3. Balance of push vs rotation on two stacks
4. Performance benchmark margins (particularly for medium and complex strategies)
5. Implementation clarity

### Simple algorithm

For the simple algorithm sorting strategy, insertion sort adaptation was implemented. Apart from manageable implementation complexity for circular arrays, it also has good low-disorder adaptivity. For input sequence that has pre-existing order, the adaptation requires a lower operation count and scales down to O(n) moves.

### Medium algorithm

For the medium algorithm sorting strategy, chunk-based sorting was implemented. (Justify)

### Complex algorithm

For the complex algorithm sorting strategy, radix sort adaptation (Least Significant Digit (LSD)) was implemented. It meets the benchmark thresholds reliably and could be implemented cleanly. LSD was chosen over Most Significant Digit (MSD) as sorting from the rightmost bit allows functions to be written in a compact manner.

### Custom adaptive algorithm (learner's design)

### Rationale for thresholds

For a disorder ratio lower than 0.2, fewer than 20% of all pairs are inverted. This would mean that long the data has largely already been sorted. The adaptive O(n^2) strategy used, insertion sort adaptation, scales with misplaced elements but outperforms other methods of higher overhead.

As the disorder exceeds 0.2, shifting unsorted elements using O(n^2) uses too many full-stack rotations. Using the O(n√n) strategy, the stack is broken into coarser bands which have lower pass overhead than full bit passes, while preventing quadratic rotation blow-up on moderately unsorted inputs.

When the disorder reaches 0.5 and more, existing order in the stack cannot be sufficiently reliable to save moves. Using the O(n log n) strategy, a derministic linearithmic strategy is one that allows predictable operation scaling. This also keep move counts within performance benchmark targets even with data that have very high disorder.

### Internal techniques used in each regime

#### Low disorder regime

Insertion sort iteratively inserts each element from the unsorted list into the correct position of a sorted list. The adaptation utilizes two separate circular arrays in `t_data`, one circular array (`stack_a`) functions as the unsorted list while the other (`stack_b`) functions as the sorted list. The top of `stack_a` is compared with the elements in `stack_b` before being placed in the correct position.

#### Medium disorder regime

(To be added)

#### High disorder regime

Radix sort (LSD) starts sorting from the least significant digit of input elements. The process is repeated until all digits of the input elements have been sorted. The adaptation uses one circular array `stack_a` to hold the input elements, and the other circular array `stack_b` to sort a specific digit.

### Brief complexity argument (upper bounds) for time and space

#### Time complexity

For low disorder, each of the $n$ elements are limited to $O(n)$ circular rotations in aligning the target slot, in addition to $O(1)$ pushes. The total operations are thus bounded to $O(n^2)$, which scale down toward $\Omega(n)$ when the data is almost sorted.

For medium disorder, (To be added)

For high disorder, $\lceil \log_2 n \rceil$ bit passes are executed. For each pass, a maximum of $n$ plus $n$ moves. This results in a strict upper of $2n\lceil \log_2 n \rceil \in O(n \log n)$ operations.

For the overall adaptive bound, since the quadratic and sub-quadratic routines only run on bounded disorder, all inputs that have a disorder of 0.5 and above would use a $O(n \log n)$ regime. Therefore, operation counts are limited to $O(n \log n)$.

#### Space complexity

The circular stacks have fixed buffers of capacity allocated, $n$, consuming $2n \times \text{sizeof}(\text{t\_element}) \in O(n)$ bytes of heap memory. Since a fixed number of scalar variables (O(1) stack space) is used by sorting loops, disorder calculations, and telemetry counters, this yields O(n) total space complexity across all regimes.

## Technical choices

1. Enumeration type defines possible strategies as integer constants (SIMPLE = 0, MEDIUM = 1, COMPLEX = 2, ADAPTIVE = 3). This improves code readability instead of using magic numbers.
2. Validation of flags and list of integers as command-line arguments are first done before stack construction. This architectural choice would prevent invalid states early on in the program.
3. For the data structure, a double-ended queue (deque) is modeled using a circular array (implemented through `t_stack` and `t_element` using a wrap-around index arithmetic). The reason why arrays was chosen over linked lists was due to preference that it was easier to visualize. Furthermore, the memory cleanup for arrays was simpler compared to linked lists.
4. Having two separate circular arrays within `t_data`, manipulates two independent stacks simultaneously allowing operations to be implemented simply.
5. `t_config` is a configuration state struct which stores information such as strategy chosen, disorder, and operation counters. This allows configuration data to be accessed throughout the program without using global variables.

## Feature list

- Strategy selector flags will work anywhere within parameters. It can be stated before, in between, or after the list of integers to be sorted.
- Repetition of flags are allowed:
	- Bench flag can be stated multiple times.
	- When multiple different strategy selector flags are stated, the final strategy selector flag will be taken as the strategy selected.

## Authors' contributions

- Stanley Koh (stkoh)
	- Integer parsing
	- Stack initialization, allocation and deallocation
	- Validation of data and populating stacks
	- Assigning ranks to data read using normalization
	- Medium & complex algorithms
- Jarel Yam (jayam)
	- Flag parsing
	- Disorder metric calculation
	- Operations for sorting
	- Simple & complex algorithms
	- Benchmark reporting