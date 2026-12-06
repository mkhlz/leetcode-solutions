# Problem-Solving Patterns & Constraint Guide

## 1. Guess Complexity from Constraints

Assuming ~10^8 operations per second in C++:

| Max `N` | Target Complexity | Likely Approaches |
| --- | --- | --- |
| `<= 10` | `O(N!)` or `O(N * N!)` | Permutations, backtracking |
| `<= 20` | `O(2^N)` or `O(N * 2^N)` | Subsets, bitmask DP, meet-in-the-middle |
| `<= 500` | `O(N^3)` | Floyd-Warshall, interval DP |
| `<= 5,000` | `O(N^2)` | 2D DP, nested loops, all-pairs |
| `<= 10^5` | `O(N log N)` or `O(N)` | Sorting, binary search, two pointers, heap, segment tree, DSU |
| `<= 10^6` | `O(N)` | Hash map, sliding window, monotonic stack/queue, prefix sum |
| `>= 10^9` | `O(log N)` or `O(1)` | Binary search on answer, math, matrix exponentiation |

## 2. Quick Pattern Triggers

- **Sorted array / monotonic predicate** -> Binary search (`lower_bound` / binary search on answer)
- **Contiguous subarray / substring with condition** -> Sliding window or prefix sum + hash map
- **Next greater / smaller element, histogram, temperatures** -> Monotonic stack
- **Top K / Kth largest / merge K sorted** -> Priority queue (min/max heap) or `nth_element`
- **Connected components / dynamic connectivity** -> BFS/DFS or Union-Find (DSU)
- **Dependencies / prerequisites / ordering** -> Topological sort (Kahn's algorithm)
- **Shortest path (unweighted)** -> BFS
- **Shortest path (non-negative weights)** -> Dijkstra
- **All combinations / permutations / valid boards** -> Backtracking
- **Optimal substructure + overlapping subproblems** -> Dynamic programming
- **Prefix matching / dictionary of words** -> Trie
