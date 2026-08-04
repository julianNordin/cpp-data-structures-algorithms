# C++ Data Structures & Algorithms

Lab work from a Data Structures and Algorithms course (Mid Sweden University), focused on implementing and empirically benchmarking classic algorithms in C++.

## sorting/

Implements and benchmarks four sorting approaches on different input distributions (random, monotonically rising, monotonically descending, constant):

- Insertion sort
- Selection sort
- Quicksort with a rightmost-element pivot
- Quicksort with a median-of-three pivot

```
cd sorting
cmake -B build && cmake --build build
./build/sorting
```

## searching-hashing/

Implements and times four search strategies over generated datasets, then plots the results (`results/*.png`, generated with the included Python script):

- Sequential search
- Binary search
- Binary search tree search
- Hash table search

```
cd searching-hashing
cmake -B build && cmake --build build
./build/searching_hashing
```

The `Print_Graph_Labb3.py` script (matplotlib) turns the program's timing output into the plots checked into `results/`.

## Tech stack

C++17, Python + matplotlib (for result plotting).
