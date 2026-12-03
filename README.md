*This project has been created as part of the 42 curriculum by stkoh, jayam.*

## Description

`Push_swap` is an algorithm project where 2 stacks of integer values and a set of operations are used to manipulate them. The stacks of data will be sorted with a constrained set of instructions, using as little possible number of actions. How to use different types of algorithms and selecting the most optimal one for data sorting is a learning goal.

## Instructions

### Compilation

A `Makefile` compiles all source C files using `cc` with the required flags.

Available `Makefile` rules:
- `make` or `make all`: Source files are compiled
- `make clean`: Removes all generated object (`.o`) files.
- `make fclean`: Removes all generated object (`.o`) files.
- `make re`: Executes `fclean` before running `all`.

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

- 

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

## Algorithms

Factors taken into account for choosing an algorithm:
1. Operation count complexity
2. Adaptivity to input disorder
3. Balance of push vs rotation on two stacks
4. Performance benchmark margins (particularly for medium and complex strategies)
5. Implementation clarity

### Simple algorithm

Insertion sort was the simple algorithm adaptation selected. Apart from manageable implementation complexity for circular arrays, it also has good low-disorder adaptivity. For input sequence that has pre-existing order, the adaptation requires a lower operation count and scales down to O(n) moves.

### Medium algorithm

### Complex algorithm

Radix sort (Least Significant Digit (LSD)) was the complex algorithm adaptation selected. It meets the benchmark thresholds reliably and can be implemented cleanly. LSD was chosen over Most Significant Digit (MSD) as sorting from the rightmost bit allows functions to be written in a compact manner.

### Custom adaptive algorithm (learner's design)

## Technical choices

1. Enumeration type defines possible strategies as integer constants (SIMPLE = 0, MEDIUM = 1, COMPLEX = 2, ADAPTIVE = 3). This improves code readability instead of using magic numbers.
2. Validation of flags and list of integers as command-line arguments are first done before stack construction. This architectural choice would prevent invalid states early on in the program.
3. For the data structure, a double-ended queue (deque) is modeled using a circular array (implemented through `t_stack` and `t_element` using a wrap-around index arithmetic). The reason why arrays was chosen over linked lists was due to preference that it was easier to visualize. Furthermore, the memory cleanup for arrays was simpler compared to linked lists.
4. Having two separate circular arrays within `t_data`, manipulates two independent stacks simultaneously allowing operations to be implemented simply.
5. `t_config` is a configuration state struct which stores information such as strategy chosen, disorder, and operation counters. This allows configuration data to be accessed throughout the program without using global variables.

## Authors' contributions

- Stanley Koh (stkoh)
	- Integer parsing
	- Stack initialization and allocation
	- Validation of data and populating stacks
	- Assigning ranks to data parsed through normalization
	- Medium & complex algorithms
- Jarel Yam (jayam)
	- Flag parsing
	- Disorder metric calculation
	- Operations for sorting
	- Simple & complex algorithms
	- Benchmark reporting