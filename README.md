# CPU Cache Performance Benchmark

This project demonstrates the significant performance impact of CPU caches and memory access patterns. It contains two simple C programs that perform the same calculation—summing the elements of a large 2D array—but in different ways.

-   `efficient.c`: Accesses the array in a cache-friendly, row-major order.
-   `inefficient.c`: Accesses the array in a cache-unfriendly, column-major order.

## The Concept: Spatial Locality

The `efficient.c` program is much faster because it exhibits good **spatial locality**. It iterates through the array sequentially, accessing memory addresses that are physically close to each other. When the CPU fetches data from main memory, it loads a whole block (a "cache line") into the much faster CPU cache. Subsequent memory accesses are then served directly from this cache (a "cache hit"), which is orders of magnitude faster than accessing main memory.

The `inefficient.c` program jumps through memory, accessing elements that are far apart. This leads to a "cache miss" on almost every access, forcing the CPU to wait for data to be fetched from slow main memory, resulting in a dramatic performance penalty.

## How to Run

1.  **Compile the programs:**

    ```bash
    gcc -O2 -o efficient efficient.c
    gcc -O2 -o inefficient inefficient.c
    ```
    *(Using the `-O2` flag enables optimizations, which makes the performance difference even more apparent.)*

2.  **Run the efficient version:**

    ```bash
    ./efficient
    ```

3.  **Run the inefficient version:**

    ```bash
    ./inefficient
    ```

## Expected Output

You will see a significant difference in the reported execution time.

**Efficient run:**
```
$ ./efficient
Memory usage is 762.939453 MB
Elapsed time is 41 ms
Sum of array is 5000000050000000
```

**Inefficient run:**
```
$ ./inefficient
Memory usage is 762.939453 MB
Elapsed time is 152 ms
Sum of array is 5000000050000000
```

*(Note: The exact times will vary depending on your system's hardware, but the inefficient version will be consistently and significantly slower.)*
