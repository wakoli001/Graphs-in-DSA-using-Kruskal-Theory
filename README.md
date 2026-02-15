# Graphs-in-DSA-using-Kruskal-Theory
### Overview

This project implements Kruskal’s Algorithm in C to compute the Minimum Spanning Tree (MST) of a weighted, undirected graph.
The implementation uses an optimized Union-Find (Disjoint Set) data structure featuring:
✅ Path Compression
✅ Union by Rank
✅ Edge Sorting using qsort()
This ensures efficient cycle detection and near-optimal runtime performance.

### Algorithm Summary

Kruskal’s Algorithm is a greedy algorithm that constructs an MST by:
Sorting all edges in ascending order by weight.
Selecting the smallest edge.
Adding it to the MST only if it does not form a cycle.
Repeating until V - 1 edges are selected.

### Time Complexity
𝑂(𝐸 log 𝐸)
O(ElogE)

Where:

V = Number of vertices
E = Number of edges

### Project Structure
kruskal-mst/
│
├── kruskal.c
└── README.md

### Example Graph

Vertices: 4
Edges: 5

Source	Destination	Weight
0	1	10
0	2	6
0	3	5
1	3	15
2	3	4
🖥 Sample Output
Edge    Weight
2 - 3   4
0 - 3   5
0 - 1   10

🔎 How It Works
1️⃣ Edge Sorting

Edges are sorted using the C standard library qsort() function.

2️⃣ Disjoint Set Initialization
Each vertex is initially placed in its own set.
3️⃣ Cycle Detection
For each edge:
find() determines the root of each vertex.
If roots differ → add edge to MST.
Perform Union() to merge the sets.
If roots are the same → skip (cycle detected).

### Core Data Structures
Edge Structure
struct Edge {
    int src, dest, weight;
};

Union-Find Subset
struct Subset {
    int parent;
    int rank;
};

### Features
Efficient cycle detection
Optimized Union-Find (Path Compression + Rank)
Dynamic memory allocation
Clean modular design
Easy to modify for custom graphs

### Performance Analysis
Operation	Complexity
Edge Sorting	O(E log E)
Union-Find (amortized)	≈ O(1)
Overall Algorithm	O(E log E)

### Concepts Demonstrated
Greedy Algorithms
Minimum Spanning Tree (MST)
Disjoint Set (Union-Find)
Path Compression
Union by Rank
Graph Theory Fundamentals

### Possible Improvements
Accept graph input from user
Support adjacency list input
Add file-based graph input

##Author 
--Wakoli Ian Wangila
--Bsc Computer Science
--Kirinyaga University
--https://github.com/wakoli001/
Add visualization support

Convert into menu-driven program
