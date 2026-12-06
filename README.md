# LeetCode & Competitive Programming Hub

A clean, topic-organized collection of **255 LeetCode solutions**, ready-to-use **C++ templates**, and **CP cheatsheets** to help solve problems faster.

## CP Toolkit & Cheatsheets

| Resource | What is inside |
| --- | --- |
| [`templates/cp-starter.cpp`](templates/cp-starter.cpp) | Fast I/O, `ll`/`vi`/`ALL` macros, `modfix`, `-DLOCAL` debug macro, contest boilerplate |
| [`templates/leetcode-fast-io.cpp`](templates/leetcode-fast-io.cpp) | LeetCode fast I/O snippet + local `ListNode`/`TreeNode` test harness |
| [`templates/binary-search.cpp`](templates/binary-search.cpp) | Exact search, `firstTrue`, `lastTrue`, and floating-point binary search |
| [`templates/graphs-and-trees.cpp`](templates/graphs-and-trees.cpp) | DSU (Union-Find), Dijkstra, Kahn's topological sort |
| [`templates/segment-tree-and-fenwick.cpp`](templates/segment-tree-and-fenwick.cpp) | Fenwick Tree (BIT) and iterative Segment Tree |
| [`templates/number-theory.cpp`](templates/number-theory.cpp) | `binpow`, modular inverse, Sieve of Eratosthenes, `nCr` |
| [`templates/trie-and-strings.cpp`](templates/trie-and-strings.cpp) | Compact Trie, KMP prefix function, Z-algorithm |
| [`cheatsheets/patterns.md`](cheatsheets/patterns.md) | Guessing time complexity from `N` + pattern triggers |
| [`cheatsheets/cpp-stl-hacks.md`](cheatsheets/cpp-stl-hacks.md) | Anti-hack `unordered_map`, min-heap, `nth_element`, recursive lambdas |
| [`cheatsheets/bit-manipulation.md`](cheatsheets/bit-manipulation.md) | Bitmask ops, submask iteration, GCC builtins, XOR tricks |

## Topics

| Topic | Problems | Folder |
| --- | :---: | --- |
| Arrays & Strings | 44 | [`problems/arrays-and-strings/`](problems/arrays-and-strings) |
| Two Pointers & Sliding Window | 29 | [`problems/two-pointers-and-sliding-window/`](problems/two-pointers-and-sliding-window) |
| Binary Search | 16 | [`problems/binary-search/`](problems/binary-search) |
| Linked Lists | 19 | [`problems/linked-lists/`](problems/linked-lists) |
| Stacks, Queues & Heaps | 20 | [`problems/stacks-and-queues/`](problems/stacks-and-queues) |
| Binary Trees & DFS | 20 | [`problems/binary-trees/`](problems/binary-trees) |
| Graphs | 20 | [`problems/graphs/`](problems/graphs) |
| Dynamic Programming & Backtracking | 37 | [`problems/dp-and-backtracking/`](problems/dp-and-backtracking) |
| Greedy & Intervals | 14 | [`problems/greedy-and-sorting/`](problems/greedy-and-sorting) |
| Math & Bit Manipulation | 23 | [`problems/math-and-bits/`](problems/math-and-bits) |
| Design | 10 | [`problems/design/`](problems/design) |
| SQL | 3 | [`problems/sql/`](problems/sql) |

**Total:** 255 problems — 70 Easy, 162 Medium, 23 Hard.

## Problem Index

<details>
<summary>Arrays & Strings (44)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 1 | [Two Sum](problems/arrays-and-strings/0001-Two-Sum) | Easy | [C++](problems/arrays-and-strings/0001-Two-Sum/solution.cpp), [Notes](problems/arrays-and-strings/0001-Two-Sum/README.md) |
| 4 | [Median of Two Sorted Arrays](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays) | Hard | [C++](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays/solution.cpp) |
| 6 | [Zigzag Conversion](problems/arrays-and-strings/0006-Zig-Zag) | Medium | [C++](problems/arrays-and-strings/0006-Zig-Zag/solution.cpp), [Notes](problems/arrays-and-strings/0006-Zig-Zag/README.md) |
| 8 | [String to Integer (atoi)](problems/arrays-and-strings/0008-stoi) | Medium | [C++](problems/arrays-and-strings/0008-stoi/solution.cpp) |
| 12 | [Integer to Roman](problems/arrays-and-strings/0012-Integer-to-Roman) | Medium | [C++](problems/arrays-and-strings/0012-Integer-to-Roman/solution.cpp) |
| 13 | [Roman to Integer](problems/arrays-and-strings/0013-Roman-to-Integer) | Easy | [C++](problems/arrays-and-strings/0013-Roman-to-Integer/solution.cpp) |
| 14 | [Longest Common Prefix](problems/arrays-and-strings/0014-Longest-Common-Prefix) | Easy | [C++](problems/arrays-and-strings/0014-Longest-Common-Prefix/solution.cpp) |
| 36 | [Valid Sudoku](problems/arrays-and-strings/0036-Valid-Sudoku) | Medium | [C++](problems/arrays-and-strings/0036-Valid-Sudoku/solution.cpp) |
| 41 | [First Missing Positive](problems/arrays-and-strings/0041-First-Missing-Positive) | Hard | [C++](problems/arrays-and-strings/0041-First-Missing-Positive/solution.cpp) |
| 48 | [Rotate Image](problems/arrays-and-strings/0048-Rotate-Image) | Medium | [C++](problems/arrays-and-strings/0048-Rotate-Image/solution.cpp) |
| 49 | [Group Anagrams](problems/arrays-and-strings/0049-Group-Anagrams) | Medium | [C++](problems/arrays-and-strings/0049-Group-Anagrams/solution.cpp) |
| 54 | [Spiral Matrix](problems/arrays-and-strings/0054-Spiral-Matrix) | Medium | [C++](problems/arrays-and-strings/0054-Spiral-Matrix/solution.cpp) |
| 73 | [Set Matrix Zeroes](problems/arrays-and-strings/0073-Set-Matrix-Zeroes) | Medium | [C++](problems/arrays-and-strings/0073-Set-Matrix-Zeroes/solution.cpp) |
| 118 | [Pascal's Triangle](problems/arrays-and-strings/0118-Pascals-Triangle) | Easy | [C++](problems/arrays-and-strings/0118-Pascals-Triangle/solution.cpp) |
| 119 | [Pascal's Triangle II](problems/arrays-and-strings/0119-Pascals-Triangle-II) | Easy | [C++](problems/arrays-and-strings/0119-Pascals-Triangle-II/solution.cpp) |
| 128 | [Longest Consecutive Sequence](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence) | Medium | [C++](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence/solution.cpp) |
| 169 | [Majority Element](problems/arrays-and-strings/0169-Majority-Element) | Easy | [C++](problems/arrays-and-strings/0169-Majority-Element/solution.cpp) |
| 189 | [Rotate Array](problems/arrays-and-strings/0189-Rotate-Array) | Medium | [C++](problems/arrays-and-strings/0189-Rotate-Array/solution.cpp) |
| 217 | [Contains Duplicate](problems/arrays-and-strings/0217-Contains-Duplicate) | Easy | [C++](problems/arrays-and-strings/0217-Contains-Duplicate/solution.cpp) |
| 229 | [Majority Element II](problems/arrays-and-strings/0229-Majority-Element-II) | Medium | [C++](problems/arrays-and-strings/0229-Majority-Element-II/solution.cpp) |
| 238 | [Product of Array Except Self](problems/arrays-and-strings/0238-Product-of-Array-Except-Self) | Medium | [C++](problems/arrays-and-strings/0238-Product-of-Array-Except-Self/solution.cpp) |
| 242 | [Valid Anagram](problems/arrays-and-strings/0242-Valid-Anagram) | Easy | [C++](problems/arrays-and-strings/0242-Valid-Anagram/solution.cpp) |
| 271 | [Encode and Decode Strings](problems/arrays-and-strings/0271-Encode-and-Decode-Strings) | Medium | [C++](problems/arrays-and-strings/0271-Encode-and-Decode-Strings/solution.cpp) |
| 303 | [Range Sum Query - Immutable](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable) | Easy | [C++](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable/solution.cpp) |
| 304 | [Range Sum Query 2D - Immutable](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable) | Medium | [C++](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable/solution.cpp) |
| 347 | [Top K Frequent Elements](problems/arrays-and-strings/0347-Top-K-Frequent-Elements) | Medium | [C++](problems/arrays-and-strings/0347-Top-K-Frequent-Elements/solution.cpp) |
| 525 | [Contiguous Array](problems/arrays-and-strings/0525-Contiguous-Array) | Medium | [C++](problems/arrays-and-strings/0525-Contiguous-Array/solution.cpp) |
| 560 | [Subarray Sum Equals K](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K) | Medium | [C++](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K/solution.cpp) |
| 724 | [Find Pivot Index](problems/arrays-and-strings/0724-Find-Pivot-Index) | Easy | [C++](problems/arrays-and-strings/0724-Find-Pivot-Index/solution.cpp) |
| 966 | [Vowel Spellchecker](problems/arrays-and-strings/0966-Vowel-Spellchecker) | Medium | [C++](problems/arrays-and-strings/0966-Vowel-Spellchecker/solution.cpp), [Notes](problems/arrays-and-strings/0966-Vowel-Spellchecker/readme.md) |
| 974 | [Subarray Sums Divisible by K](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K) | Medium | [C++](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K/solution.cpp) |
| 1207 | [Unique Number of Occurrences](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences) | Easy | [C++](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences/solution.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits) | Easy | [C++](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits/solution.cpp) |
| 1480 | [Running Sum of 1d Array](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array) | Easy | [C++](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array/solution.cpp) |
| 1657 | [Determine if Two Strings Are Close](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close) | Medium | [C++](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close/solution.cpp) |
| 1672 | [Richest Customer Wealth](problems/arrays-and-strings/1672-Richest-Customer-Wealth) | Easy | [C++](problems/arrays-and-strings/1672-Richest-Customer-Wealth/solution.cpp) |
| 1732 | [Find the Highest Altitude](problems/arrays-and-strings/1732-Find-the-Highest-Altitude) | Easy | [C++](problems/arrays-and-strings/1732-Find-the-Highest-Altitude/solution.cpp) |
| 1935 | [Maximum Number of Words You Can Type](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type) | Easy | [C++ (2)](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type), [Notes](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type/readme.md) |
| 2215 | [Find the Difference of Two Arrays](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays) | Easy | [C++](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays/solution.cpp) |
| 2264 | [Largest 3-Same-Digit-Number in String](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String) | Easy | [C++](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String/solution.cpp) |
| 2352 | [Equal Row and Column Pairs](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs) | Medium | [C++](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs/solution.cpp) |
| 2785 | [Sort Vowels in a String](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String) | Medium | [C++](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/solution.cpp), [Notes](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/readme.md) |
| 3005 | [Count Elements With Maximum Frequency](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency) | Easy | [C++](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency/solution.cpp) |
| 3375 | [Minimum Operations to Make Array Values Equal to K](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K) | Easy | [C++](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K/solution.cpp) |

</details>

<details>
<summary>Two Pointers & Sliding Window (29)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 3 | [Longest Substring Without Repeating Characters](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters/solution.cpp) |
| 11 | [Container With Most Water](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water) | Medium | [C++](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water/solution.cpp) |
| 15 | [3Sum](problems/two-pointers-and-sliding-window/0015-3Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0015-3Sum/solution.cpp) |
| 16 | [3Sum Closest](problems/two-pointers-and-sliding-window/0016-3Sum-Closest) | Medium | [C++](problems/two-pointers-and-sliding-window/0016-3Sum-Closest/solution.cpp) |
| 18 | [4Sum](problems/two-pointers-and-sliding-window/0018-4Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0018-4Sum/solution.cpp) |
| 26 | [Remove Duplicates from Sorted Array](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array/solution.cpp) |
| 42 | [Trapping Rain Water](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water) | Hard | [C++](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water/solution.cpp) |
| 75 | [Sort Colors](problems/two-pointers-and-sliding-window/0075-Sort-Colors) | Medium | [C++](problems/two-pointers-and-sliding-window/0075-Sort-Colors/solution.cpp) |
| 76 | [Minimum Window Substring](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring) | Hard | [C++](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring/solution.cpp) |
| 88 | [Merge Sorted Array](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array/solution.cpp) |
| 121 | [Best Time to Buy and Sell Stock](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock) | Easy | [C++](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock/solution.cpp) |
| 125 | [Valid Palindrome](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome) | Easy | [C++](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome/solution.cpp) |
| 165 | [Compare Version Numbers](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers) | Medium | [C++](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers/solution.cpp) |
| 167 | [Two Sum II - Input Array Is Sorted](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted) | Medium | [C++](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted/solution.cpp) |
| 209 | [Minimum Size Subarray Sum](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum/solution.cpp) |
| 239 | [Sliding Window Maximum](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum) | Hard | [C++](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum/solution.cpp) |
| 283 | [Move Zeroes](problems/two-pointers-and-sliding-window/0283-Move-Zeroes) | Easy | [C++](problems/two-pointers-and-sliding-window/0283-Move-Zeroes/solution.cpp) |
| 344 | [Reverse String](problems/two-pointers-and-sliding-window/0344-Reverse-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0344-Reverse-String/solution.cpp) |
| 345 | [Reverse Vowels of a String](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String/solution.cpp) |
| 392 | [Is Subsequence](problems/two-pointers-and-sliding-window/0392-Is-Subsequence) | Easy | [C++](problems/two-pointers-and-sliding-window/0392-Is-Subsequence/solution.cpp) |
| 424 | [Longest Repeating Character Replacement](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement) | Medium | [C++](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement/solution.cpp) |
| 443 | [String Compression](problems/two-pointers-and-sliding-window/0443-String-Compression) | Medium | [C++](problems/two-pointers-and-sliding-window/0443-String-Compression/solution.cpp) |
| 567 | [Permutation in String](problems/two-pointers-and-sliding-window/0567-Permutation-in-String) | Medium | [C++](problems/two-pointers-and-sliding-window/0567-Permutation-in-String/solution.cpp) |
| 643 | [Maximum Average Subarray I](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I) | Easy | [C++](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I/solution.cpp) |
| 904 | [Fruit Into Baskets](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets) | Medium | [C++](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets/solution.cpp) |
| 1004 | [Max Consecutive Ones III](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III) | Medium | [C++](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III/solution.cpp) |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length) | Medium | [C++](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length/solution.cpp) |
| 1493 | [Longest Subarray of 1's After Deleting One Element](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element) | Medium | [C++](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element/solution.cpp) |
| 1679 | [Max Number of K-Sum Pairs](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) | Medium | [C++ (2)](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) |

</details>

<details>
<summary>Binary Search (16)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 33 | [Search in Rotated Sorted Array](problems/binary-search/0033-Search-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0033-Search-in-Rotated-Sorted-Array/solution.cpp) |
| 34 | [Find First and Last Position of Element in Sorted Array](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array) | Medium | [C++](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array/solution.cpp) |
| 35 | [Search Insert Position](problems/binary-search/0035-Search-Insert-Position) | Easy | [C++](problems/binary-search/0035-Search-Insert-Position/solution.cpp) |
| 69 | [Sqrt(x)](problems/binary-search/0069-Sqrt-x) | Easy | [C++](problems/binary-search/0069-Sqrt-x/solution.cpp) |
| 74 | [Search a 2D Matrix](problems/binary-search/0074-Search-a-2D-Matrix) | Medium | [C++](problems/binary-search/0074-Search-a-2D-Matrix/solution.cpp) |
| 81 | [Search in Rotated Sorted Array II](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II) | Medium | [C++](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II/solution.cpp) |
| 153 | [Find Minimum in Rotated Sorted Array](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array/solution.cpp) |
| 162 | [Find Peak Element](problems/binary-search/0162-Find-Peak-Element) | Medium | [C++](problems/binary-search/0162-Find-Peak-Element/solution.cpp) |
| 278 | [First Bad Version](problems/binary-search/0278-First-Bad-Version) | Easy | [C++](problems/binary-search/0278-First-Bad-Version/solution.cpp) |
| 374 | [Guess Number Higher or Lower](problems/binary-search/0374-Guess-Number-Higher-or-Lower) | Easy | [C++](problems/binary-search/0374-Guess-Number-Higher-or-Lower/solution.cpp) |
| 410 | [Split Array Largest Sum](problems/binary-search/0410-Split-Array-Largest-Sum) | Hard | [C++](problems/binary-search/0410-Split-Array-Largest-Sum/solution.cpp) |
| 540 | [Single Element in a Sorted Array](problems/binary-search/0540-Single-Element-in-a-Sorted-Array) | Medium | [C++](problems/binary-search/0540-Single-Element-in-a-Sorted-Array/solution.cpp) |
| 704 | [Binary Search](problems/binary-search/0704-Binary-Search) | Easy | [C++](problems/binary-search/0704-Binary-Search/solution.cpp) |
| 875 | [Koko Eating Bananas](problems/binary-search/0875-Koko-Eating-Bananas) | Medium | [C++](problems/binary-search/0875-Koko-Eating-Bananas/solution.cpp) |
| 981 | [Time Based Key-Value Store](problems/binary-search/0981-Time-Based-Key-Value-Store) | Medium | [C++](problems/binary-search/0981-Time-Based-Key-Value-Store/solution.cpp) |
| 1011 | [Capacity To Ship Packages Within D Days](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days) | Medium | [C++](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days/solution.cpp) |

</details>

<details>
<summary>Linked Lists (19)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 2 | [Add Two Numbers](problems/linked-lists/0002-Add-Two-Numbers) | Medium | [C++ (2)](problems/linked-lists/0002-Add-Two-Numbers) |
| 19 | [Remove Nth Node From End of List](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List) | Medium | [C++](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List/solution.cpp) |
| 21 | [Merge Two Sorted Lists](problems/linked-lists/0021-Merge-Two-Sorted-Lists) | Easy | [C++](problems/linked-lists/0021-Merge-Two-Sorted-Lists/solution.cpp), [Visual](problems/linked-lists/0021-Merge-Two-Sorted-Lists/index.html) |
| 23 | [Merge k Sorted Lists](problems/linked-lists/0023-Merge-k-Sorted-Lists) | Hard | [C++](problems/linked-lists/0023-Merge-k-Sorted-Lists/solution.cpp) |
| 24 | [Swap Nodes in Pairs](problems/linked-lists/0024-Swap-Nodes-in-Pairs) | Medium | [C++](problems/linked-lists/0024-Swap-Nodes-in-Pairs/solution.cpp) |
| 25 | [Reverse Nodes in k-Group](problems/linked-lists/0025-Reverse-Nodes-in-k-Group) | Hard | [C++](problems/linked-lists/0025-Reverse-Nodes-in-k-Group/solution.cpp) |
| 61 | [Rotate List](problems/linked-lists/0061-Rotate-List) | Medium | [C++](problems/linked-lists/0061-Rotate-List/solution.cpp) |
| 82 | [Remove Duplicates from Sorted List II](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II) | Medium | [C++](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II/solution.cpp) |
| 83 | [Remove Duplicates from Sorted List](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List) | Easy | [C++](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List/solution.cpp) |
| 86 | [Partition List](problems/linked-lists/0086-Partition-List) | Medium | [C++](problems/linked-lists/0086-Partition-List/solution.cpp) |
| 92 | [Reverse Linked List II](problems/linked-lists/0092-Reverse-Linked-List-II) | Medium | [C++](problems/linked-lists/0092-Reverse-Linked-List-II/solution.cpp) |
| 138 | [Copy List with Random Pointer](problems/linked-lists/0138-Copy-List-with-Random-Pointer) | Medium | [C++](problems/linked-lists/0138-Copy-List-with-Random-Pointer/solution.cpp) |
| 141 | [Linked List Cycle](problems/linked-lists/0141-Linked-List-Cycle) | Easy | [C++](problems/linked-lists/0141-Linked-List-Cycle/solution.cpp) |
| 142 | [Linked List Cycle II](problems/linked-lists/0142-Linked-List-Cycle-II) | Medium | [C++](problems/linked-lists/0142-Linked-List-Cycle-II/solution.cpp) |
| 143 | [Reorder List](problems/linked-lists/0143-Reorder-List) | Medium | [C++](problems/linked-lists/0143-Reorder-List/solution.cpp) |
| 328 | [Odd Even Linked List](problems/linked-lists/0328-Odd-Even-Linked-List) | Medium | [C++](problems/linked-lists/0328-Odd-Even-Linked-List/solution.cpp) |
| 876 | [Middle of the Linked List](problems/linked-lists/0876-Middle-of-the-Linked-List) | Easy | [C++](problems/linked-lists/0876-Middle-of-the-Linked-List/solution.cpp) |
| 2095 | [Delete the Middle Node of a Linked List](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List/solution.cpp) |
| 2130 | [Maximum Twin Sum of a Linked List](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List/solution.cpp) |

</details>

<details>
<summary>Stacks, Queues & Heaps (20)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 20 | [Valid Parentheses](problems/stacks-and-queues/0020-Valid-Parentheses) | Easy | [C++](problems/stacks-and-queues/0020-Valid-Parentheses/solution.cpp) |
| 84 | [Largest Rectangle in Histogram](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram) | Hard | [C++](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram/solution.cpp) |
| 150 | [Evaluate Reverse Polish Notation](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation) | Medium | [C++](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation/solution.cpp) |
| 155 | [Min Stack](problems/stacks-and-queues/0155-Min-Stack) | Medium | [C++](problems/stacks-and-queues/0155-Min-Stack/solution.cpp) |
| 215 | [Kth Largest Element in an Array](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array) | Medium | [C++](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array/solution.cpp) |
| 225 | [Implement Stack using Queues](problems/stacks-and-queues/0225-Implement-Stack-using-Queues) | Easy | [C++](problems/stacks-and-queues/0225-Implement-Stack-using-Queues/solution.cpp) |
| 232 | [Implement Queue using Stacks](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks) | Easy | [C++](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks/solution.cpp) |
| 295 | [Find Median from Data Stream](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream) | Hard | [C++](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream/solution.cpp) |
| 394 | [Decode String](problems/stacks-and-queues/0394-Decode-String) | Medium | [C++](problems/stacks-and-queues/0394-Decode-String/solution.cpp) |
| 503 | [Next Greater Element II](problems/stacks-and-queues/0503-Next-Greater-Element-II) | Medium | [C++](problems/stacks-and-queues/0503-Next-Greater-Element-II/solution.cpp) |
| 621 | [Task Scheduler](problems/stacks-and-queues/0621-Task-Scheduler) | Medium | [C++](problems/stacks-and-queues/0621-Task-Scheduler/solution.cpp) |
| 649 | [Dota2 Senate](problems/stacks-and-queues/0649-Dota2-Senate) | Medium | [C++](problems/stacks-and-queues/0649-Dota2-Senate/solution.cpp) |
| 703 | [Kth Largest Element in a Stream](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream) | Easy | [C++](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream/solution.cpp) |
| 735 | [Asteroid Collision](problems/stacks-and-queues/0735-Asteroid-Collision) | Medium | [C++](problems/stacks-and-queues/0735-Asteroid-Collision/solution.cpp) |
| 739 | [Daily Temperatures](problems/stacks-and-queues/0739-Daily-Temperatures) | Medium | [C++](problems/stacks-and-queues/0739-Daily-Temperatures/solution.cpp) |
| 853 | [Car Fleet](problems/stacks-and-queues/0853-Car-Fleet) | Medium | [C++](problems/stacks-and-queues/0853-Car-Fleet/solution.cpp) |
| 933 | [Number of Recent Calls](problems/stacks-and-queues/0933-Number-of-Recent-Calls) | Easy | [C++](problems/stacks-and-queues/0933-Number-of-Recent-Calls/solution.cpp) |
| 973 | [K Closest Points to Origin](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin) | Medium | [C++](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin/solution.cpp) |
| 1792 | [Maximum Average Pass Ratio](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio) | Medium | [Python](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio/solution.py) |
| 2390 | [Removing Stars From a String](problems/stacks-and-queues/2390-Removing-Stars-From-a-String) | Medium | [C++](problems/stacks-and-queues/2390-Removing-Stars-From-a-String/solution.cpp) |

</details>

<details>
<summary>Binary Trees & DFS (20)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 94 | [Binary Tree Inorder Traversal](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal) | Easy | [C++](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal/solution.cpp) |
| 98 | [Validate Binary Search Tree](problems/binary-trees/0098-Validate-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0098-Validate-Binary-Search-Tree/solution.cpp) |
| 100 | [Same Tree](problems/binary-trees/0100-Same-Tree) | Easy | [C++](problems/binary-trees/0100-Same-Tree/solution.cpp) |
| 102 | [Binary Tree Level Order Traversal](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal) | Medium | [C++](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal/solution.cpp) |
| 104 | [Maximum Depth of Binary Tree](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree/solution.cpp) |
| 105 | [Construct Binary Tree from Preorder and Inorder Traversal](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal) | Medium | [C++](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal/solution.cpp) |
| 110 | [Balanced Binary Tree](problems/binary-trees/0110-Balanced-Binary-Tree) | Easy | [C++](problems/binary-trees/0110-Balanced-Binary-Tree/solution.cpp) |
| 124 | [Binary Tree Maximum Path Sum](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum) | Hard | [C++](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum/solution.cpp) |
| 199 | [Binary Tree Right Side View](problems/binary-trees/0199-Binary-Tree-Right-Side-View) | Medium | [C++](problems/binary-trees/0199-Binary-Tree-Right-Side-View/solution.cpp), [Notes](problems/binary-trees/0199-Binary-Tree-Right-Side-View/readme.md) |
| 226 | [Invert Binary Tree](problems/binary-trees/0226-Invert-Binary-Tree) | Easy | [C++](problems/binary-trees/0226-Invert-Binary-Tree/solution.cpp) |
| 230 | [Kth Smallest Element in a BST](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST) | Medium | [C++](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST/solution.cpp) |
| 235 | [Lowest Common Ancestor of a Binary Search Tree](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree/solution.cpp) |
| 236 | [Lowest Common Ancestor of a Binary Tree](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree) | Medium | [C++](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree/solution.cpp) |
| 297 | [Serialize and Deserialize Binary Tree](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree) | Hard | [C++](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree/solution.cpp) |
| 437 | [Path Sum III](problems/binary-trees/0437-Path-Sum-III) | Medium | [C++](problems/binary-trees/0437-Path-Sum-III/solution.cpp), [Notes](problems/binary-trees/0437-Path-Sum-III/readme.md) |
| 543 | [Diameter of Binary Tree](problems/binary-trees/0543-Diameter-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0543-Diameter-of-Binary-Tree/solution.cpp) |
| 572 | [Subtree of Another Tree](problems/binary-trees/0572-Subtree-of-Another-Tree) | Easy | [C++](problems/binary-trees/0572-Subtree-of-Another-Tree/solution.cpp) |
| 872 | [Leaf-Similar Trees](problems/binary-trees/0872-Leaf-Similar-Trees) | Easy | [C++](problems/binary-trees/0872-Leaf-Similar-Trees/solution.cpp) |
| 1372 | [Longest ZigZag Path in a Binary Tree](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree) | Medium | [C++](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree/solution.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree) | Medium | [C++](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree/solution.cpp) |

</details>

<details>
<summary>Graphs (20)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 127 | [Word Ladder](problems/graphs/0127-Word-Ladder) | Hard | [C++](problems/graphs/0127-Word-Ladder/solution.cpp) |
| 130 | [Surrounded Regions](problems/graphs/0130-Surrounded-Regions) | Medium | [C++](problems/graphs/0130-Surrounded-Regions/solution.cpp) |
| 133 | [Clone Graph](problems/graphs/0133-Clone-Graph) | Medium | [C++](problems/graphs/0133-Clone-Graph/solution.cpp) |
| 200 | [Number of Islands](problems/graphs/0200-Number-of-Islands) | Medium | [C++](problems/graphs/0200-Number-of-Islands/solution.cpp) |
| 207 | [Course Schedule](problems/graphs/0207-Course-Schedule) | Medium | [C++](problems/graphs/0207-Course-Schedule/solution.cpp) |
| 210 | [Course Schedule II](problems/graphs/0210-Course-Schedule-II) | Medium | [C++](problems/graphs/0210-Course-Schedule-II/solution.cpp) |
| 261 | [Graph Valid Tree](problems/graphs/0261-Graph-Valid-Tree) | Medium | [C++](problems/graphs/0261-Graph-Valid-Tree/solution.cpp) |
| 323 | [Number of Connected Components in an Undirected Graph](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph) | Medium | [C++](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph/solution.cpp) |
| 417 | [Pacific Atlantic Water Flow](problems/graphs/0417-Pacific-Atlantic-Water-Flow) | Medium | [C++](problems/graphs/0417-Pacific-Atlantic-Water-Flow/solution.cpp) |
| 547 | [Number of Provinces](problems/graphs/0547-Number-of-Provinces) | Medium | [C++](problems/graphs/0547-Number-of-Provinces/solution.cpp) |
| 684 | [Redundant Connection](problems/graphs/0684-Redundant-Connection) | Medium | [C++](problems/graphs/0684-Redundant-Connection/solution.cpp) |
| 695 | [Max Area of Island](problems/graphs/0695-Max-Area-of-Island) | Medium | [C++](problems/graphs/0695-Max-Area-of-Island/solution.cpp) |
| 743 | [Network Delay Time](problems/graphs/0743-Network-Delay-Time) | Medium | [C++](problems/graphs/0743-Network-Delay-Time/solution.cpp) |
| 785 | [Is Graph Bipartite?](problems/graphs/0785-Is-Graph-Bipartite) | Medium | [C++](problems/graphs/0785-Is-Graph-Bipartite/solution.cpp) |
| 787 | [Cheapest Flights Within K Stops](problems/graphs/0787-Cheapest-Flights-Within-K-Stops) | Medium | [C++](problems/graphs/0787-Cheapest-Flights-Within-K-Stops/solution.cpp) |
| 802 | [Find Eventual Safe States](problems/graphs/0802-Find-Eventual-Safe-States) | Medium | [C++](problems/graphs/0802-Find-Eventual-Safe-States/solution.cpp) |
| 994 | [Rotting Oranges](problems/graphs/0994-Rotting-Oranges) | Medium | [C++](problems/graphs/0994-Rotting-Oranges/solution.cpp) |
| 1091 | [Shortest Path in Binary Matrix](problems/graphs/1091-Shortest-Path-in-Binary-Matrix) | Medium | [C++](problems/graphs/1091-Shortest-Path-in-Binary-Matrix/solution.cpp) |
| 1584 | [Min Cost to Connect All Points](problems/graphs/1584-Min-Cost-to-Connect-All-Points) | Medium | [C++](problems/graphs/1584-Min-Cost-to-Connect-All-Points/solution.cpp) |
| 1631 | [Path With Minimum Effort](problems/graphs/1631-Path-With-Minimum-Effort) | Medium | [C++](problems/graphs/1631-Path-With-Minimum-Effort/solution.cpp) |

</details>

<details>
<summary>Dynamic Programming & Backtracking (37)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 5 | [Longest Palindromic Substring](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring) | Medium | [C++](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring/solution.cpp) |
| 10 | [Regular Expression Matching](problems/dp-and-backtracking/0010-Regular-Expression-Matching) | Hard | [C++ (2)](problems/dp-and-backtracking/0010-Regular-Expression-Matching), [Notes](problems/dp-and-backtracking/0010-Regular-Expression-Matching/leetcode.md) |
| 17 | [Letter Combinations of a Phone Number](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number) | Medium | [C++](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number/solution.cpp) |
| 22 | [Generate Parentheses](problems/dp-and-backtracking/0022-Generate-Parentheses) | Medium | [C++](problems/dp-and-backtracking/0022-Generate-Parentheses/solution.cpp) |
| 37 | [Sudoku Solver](problems/dp-and-backtracking/0037-Sudoku-Solver) | Hard | [C++](problems/dp-and-backtracking/0037-Sudoku-Solver/solution.cpp) |
| 39 | [Combination Sum](problems/dp-and-backtracking/0039-Combination-Sum) | Medium | [C++](problems/dp-and-backtracking/0039-Combination-Sum/solution.cpp) |
| 40 | [Combination Sum II](problems/dp-and-backtracking/0040-Combination-Sum-II) | Medium | [C++](problems/dp-and-backtracking/0040-Combination-Sum-II/solution.cpp) |
| 46 | [Permutations](problems/dp-and-backtracking/0046-Permutations) | Medium | [C++](problems/dp-and-backtracking/0046-Permutations/solution.cpp) |
| 51 | [N-Queens](problems/dp-and-backtracking/0051-N-Queens) | Hard | [C++](problems/dp-and-backtracking/0051-N-Queens/solution.cpp) |
| 53 | [Maximum Subarray](problems/dp-and-backtracking/0053-Maximum-Subarray) | Medium | [C++](problems/dp-and-backtracking/0053-Maximum-Subarray/solution.cpp) |
| 62 | [Unique Paths](problems/dp-and-backtracking/0062-Unique-Paths) | Medium | [C++](problems/dp-and-backtracking/0062-Unique-Paths/solution.cpp) |
| 64 | [Minimum Path Sum](problems/dp-and-backtracking/0064-Minimum-Path-Sum) | Medium | [C++](problems/dp-and-backtracking/0064-Minimum-Path-Sum/solution.cpp) |
| 70 | [Climbing Stairs](problems/dp-and-backtracking/0070-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0070-Climbing-Stairs/solution.cpp) |
| 72 | [Edit Distance](problems/dp-and-backtracking/0072-Edit-Distance) | Medium | [C++](problems/dp-and-backtracking/0072-Edit-Distance/solution.cpp) |
| 78 | [Subsets](problems/dp-and-backtracking/0078-Subsets) | Medium | [C++](problems/dp-and-backtracking/0078-Subsets/solution.cpp) |
| 79 | [Word Search](problems/dp-and-backtracking/0079-Word-Search) | Medium | [C++](problems/dp-and-backtracking/0079-Word-Search/solution.cpp) |
| 90 | [Subsets II](problems/dp-and-backtracking/0090-Subsets-II) | Medium | [C++](problems/dp-and-backtracking/0090-Subsets-II/solution.cpp) |
| 91 | [Decode Ways](problems/dp-and-backtracking/0091-Decode-Ways) | Medium | [C++](problems/dp-and-backtracking/0091-Decode-Ways/solution.cpp) |
| 115 | [Distinct Subsequences](problems/dp-and-backtracking/0115-Distinct-Subsequences) | Hard | [C++](problems/dp-and-backtracking/0115-Distinct-Subsequences/solution.cpp) |
| 131 | [Palindrome Partitioning](problems/dp-and-backtracking/0131-Palindrome-Partitioning) | Medium | [C++](problems/dp-and-backtracking/0131-Palindrome-Partitioning/solution.cpp) |
| 139 | [Word Break](problems/dp-and-backtracking/0139-Word-Break) | Medium | [C++](problems/dp-and-backtracking/0139-Word-Break/solution.cpp) |
| 152 | [Maximum Product Subarray](problems/dp-and-backtracking/0152-Maximum-Product-Subarray) | Medium | [C++](problems/dp-and-backtracking/0152-Maximum-Product-Subarray/solution.cpp) |
| 198 | [House Robber](problems/dp-and-backtracking/0198-House-Robber) | Medium | [C++](problems/dp-and-backtracking/0198-House-Robber/solution.cpp) |
| 213 | [House Robber II](problems/dp-and-backtracking/0213-House-Robber-II) | Medium | [C++](problems/dp-and-backtracking/0213-House-Robber-II/solution.cpp) |
| 221 | [Maximal Square](problems/dp-and-backtracking/0221-Maximal-Square) | Medium | [C++](problems/dp-and-backtracking/0221-Maximal-Square/solution.cpp) |
| 279 | [Perfect Squares](problems/dp-and-backtracking/0279-Perfect-Squares) | Medium | [C++](problems/dp-and-backtracking/0279-Perfect-Squares/solution.cpp) |
| 300 | [Longest Increasing Subsequence](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence/solution.cpp) |
| 309 | [Best Time to Buy and Sell Stock with Cooldown](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown) | Medium | [C++](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown/solution.cpp) |
| 312 | [Burst Balloons](problems/dp-and-backtracking/0312-Burst-Balloons) | Hard | [C++](problems/dp-and-backtracking/0312-Burst-Balloons/solution.cpp) |
| 322 | [Coin Change](problems/dp-and-backtracking/0322-Coin-Change) | Medium | [C++](problems/dp-and-backtracking/0322-Coin-Change/solution.cpp) |
| 416 | [Partition Equal Subset Sum](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum) | Medium | [C++](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum/solution.cpp) |
| 494 | [Target Sum](problems/dp-and-backtracking/0494-Target-Sum) | Medium | [C++](problems/dp-and-backtracking/0494-Target-Sum/solution.cpp) |
| 516 | [Longest Palindromic Subsequence](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence/solution.cpp) |
| 518 | [Coin Change II](problems/dp-and-backtracking/0518-Coin-Change-II) | Medium | [C++](problems/dp-and-backtracking/0518-Coin-Change-II/solution.cpp) |
| 647 | [Palindromic Substrings](problems/dp-and-backtracking/0647-Palindromic-Substrings) | Medium | [C++](problems/dp-and-backtracking/0647-Palindromic-Substrings/solution.cpp) |
| 746 | [Min Cost Climbing Stairs](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs/solution.cpp) |
| 1143 | [Longest Common Subsequence](problems/dp-and-backtracking/1143-Longest-Common-Subsequence) | Medium | [C++](problems/dp-and-backtracking/1143-Longest-Common-Subsequence/solution.cpp) |

</details>

<details>
<summary>Greedy & Intervals (14)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 45 | [Jump Game II](problems/greedy-and-sorting/0045-Jump-Game-II) | Medium | [C++](problems/greedy-and-sorting/0045-Jump-Game-II/solution.cpp) |
| 55 | [Jump Game](problems/greedy-and-sorting/0055-Jump-Game) | Medium | [C++](problems/greedy-and-sorting/0055-Jump-Game/solution.cpp) |
| 56 | [Merge Intervals](problems/greedy-and-sorting/0056-Merge-Intervals) | Medium | [C++](problems/greedy-and-sorting/0056-Merge-Intervals/solution.cpp) |
| 57 | [Insert Interval](problems/greedy-and-sorting/0057-Insert-Interval) | Medium | [C++](problems/greedy-and-sorting/0057-Insert-Interval/solution.cpp) |
| 122 | [Best Time to Buy and Sell Stock II](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II) | Medium | [C++](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II/solution.cpp) |
| 134 | [Gas Station](problems/greedy-and-sorting/0134-Gas-Station) | Medium | [C++](problems/greedy-and-sorting/0134-Gas-Station/solution.cpp) |
| 435 | [Non-overlapping Intervals](problems/greedy-and-sorting/0435-Non-overlapping-Intervals) | Medium | [C++](problems/greedy-and-sorting/0435-Non-overlapping-Intervals/solution.cpp) |
| 611 | [Valid Triangle Number](problems/greedy-and-sorting/0611-Valid-Triangle-Number) | Medium | [C++ (2)](problems/greedy-and-sorting/0611-Valid-Triangle-Number) |
| 763 | [Partition Labels](problems/greedy-and-sorting/0763-Partition-Labels) | Medium | [C++](problems/greedy-and-sorting/0763-Partition-Labels/solution.cpp) |
| 846 | [Hand of Straights](problems/greedy-and-sorting/0846-Hand-of-Straights) | Medium | [C++](problems/greedy-and-sorting/0846-Hand-of-Straights/solution.cpp) |
| 1323 | [Maximum 69 Number](problems/greedy-and-sorting/1323-Maximum-69-Number) | Easy | [C++](problems/greedy-and-sorting/1323-Maximum-69-Number/solution.cpp) |
| 1733 | [Minimum Number of People to Teach](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach) | Medium | [C++](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach/solution.cpp) |
| 3025 | [Find the Number of Ways to Place People I](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I) | Medium | [C++](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.cpp), [Python](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.py), [Java](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.java), [JS](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.js) |
| 3027 | [Find the Number of Ways to Place People II](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II) | Hard | [C++](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II/solution.cpp) |

</details>

<details>
<summary>Math & Bit Manipulation (23)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 7 | [Reverse Integer](problems/math-and-bits/0007-Reverse-Integer) | Medium | [C++](problems/math-and-bits/0007-Reverse-Integer/solution.cpp) |
| 9 | [Palindrome Number](problems/math-and-bits/0009-Palindrome-Number) | Easy | [C++](problems/math-and-bits/0009-Palindrome-Number/solution.cpp) |
| 50 | [Pow(x, n)](problems/math-and-bits/0050-Powx-n) | Medium | [C++](problems/math-and-bits/0050-Powx-n/solution.cpp) |
| 136 | [Single Number](problems/math-and-bits/0136-Single-Number) | Easy | [C++](problems/math-and-bits/0136-Single-Number/solution.cpp) |
| 190 | [Reverse Bits](problems/math-and-bits/0190-Reverse-Bits) | Easy | [C++](problems/math-and-bits/0190-Reverse-Bits/solution.cpp) |
| 191 | [Number of 1 Bits](problems/math-and-bits/0191-Number-of-1-Bits) | Easy | [C++](problems/math-and-bits/0191-Number-of-1-Bits/solution.cpp) |
| 202 | [Happy Number](problems/math-and-bits/0202-Happy-Number) | Easy | [C++](problems/math-and-bits/0202-Happy-Number/solution.cpp) |
| 204 | [Count Primes](problems/math-and-bits/0204-Count-Primes) | Medium | [C++ (2)](problems/math-and-bits/0204-Count-Primes), [Python](problems/math-and-bits/0204-Count-Primes/python-sol-with-sympy-library.py), [Visual](problems/math-and-bits/0204-Count-Primes/sieve-visual-explanation.html) |
| 258 | [Add Digits](problems/math-and-bits/0258-Add-Digits) | Easy | [C++ (2)](problems/math-and-bits/0258-Add-Digits) |
| 268 | [Missing Number](problems/math-and-bits/0268-Missing-Number) | Easy | [C++](problems/math-and-bits/0268-Missing-Number/solution.cpp) |
| 326 | [Power of Three](problems/math-and-bits/0326-Power-of-Three) | Easy | [C++](problems/math-and-bits/0326-Power-of-Three/solution.cpp) |
| 338 | [Counting Bits](problems/math-and-bits/0338-Counting-Bits) | Easy | [C++](problems/math-and-bits/0338-Counting-Bits/solution.cpp) |
| 342 | [Power of Four](problems/math-and-bits/0342-Power-of-Four) | Easy | [C++](problems/math-and-bits/0342-Power-of-Four/solution.cpp) |
| 412 | [Fizz Buzz](problems/math-and-bits/0412-Fizz-Buzz) | Easy | [C++](problems/math-and-bits/0412-Fizz-Buzz/solution.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero) | Easy | [C++](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero/solution.cpp) |
| 1922 | [Count Good Numbers](problems/math-and-bits/1922-Count-Good-Numbers) | Medium | [C++](problems/math-and-bits/1922-Count-Good-Numbers/solution.cpp) |
| 2197 | [Replace Non-Coprime Numbers in Array](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) | Hard | [C++ (2)](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) |
| 2749 | [Minimum Operations to Make the Integer Zero](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero) | Medium | [C++](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero/solution.cpp) |
| 2750 | [Ways to Split Array Into Good Subarrays](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays) | Medium | [C++](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays/solution.cpp) |
| 2843 | [Count Symmetric Integers](problems/math-and-bits/2843-Count-Symmetric-Integers) | Easy | [C++](problems/math-and-bits/2843-Count-Symmetric-Integers/solution.cpp) |
| 3272 | [Find the Count of Good Integers](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers) | Hard | [C++](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers/solution.cpp) |
| 3495 | [Minimum Operations to Make Array Elements Zero](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero) | Hard | [C++](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero/solution.cpp) |
| 3516 | [Find Closest Person](problems/math-and-bits/3516-Find-Closest-Person) | Easy | [C++](problems/math-and-bits/3516-Find-Closest-Person/solution.cpp) |

</details>

<details>
<summary>Design (10)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 146 | [LRU Cache](problems/design/0146-LRU-Cache) | Medium | [C++](problems/design/0146-LRU-Cache/solution.cpp) |
| 208 | [Implement Trie (Prefix Tree)](problems/design/0208-Implement-Trie-Prefix-Tree) | Medium | [C++](problems/design/0208-Implement-Trie-Prefix-Tree/solution.cpp) |
| 211 | [Design Add and Search Words Data Structure](problems/design/0211-Design-Add-and-Search-Words-Data-Structure) | Medium | [C++](problems/design/0211-Design-Add-and-Search-Words-Data-Structure/solution.cpp) |
| 355 | [Design Twitter](problems/design/0355-Design-Twitter) | Medium | [C++](problems/design/0355-Design-Twitter/solution.cpp) |
| 380 | [Insert Delete GetRandom O(1)](problems/design/0380-Insert-Delete-GetRandom-O1) | Medium | [C++](problems/design/0380-Insert-Delete-GetRandom-O1/solution.cpp) |
| 1912 | [Design Movie Rental System](problems/design/1912-Design-Movie-Rental-System) | Hard | [C++](problems/design/1912-Design-Movie-Rental-System/solution.cpp) |
| 2353 | [Design a Food Rating System](problems/design/2353-Design-a-Food-Rating-System) | Medium | [C++](problems/design/2353-Design-a-Food-Rating-System/sol.cpp) |
| 3408 | [Design Task Manager](problems/design/3408-Design-Task-Manager) | Medium | [C++](problems/design/3408-Design-Task-Manager/solution.cpp) |
| 3484 | [Design Spreadsheet](problems/design/3484-Design-Spreadsheet) | Medium | [C++ (2)](problems/design/3484-Design-Spreadsheet) |
| 3508 | [Implement Router](problems/design/3508-Implement-Router) | Medium | [C++](problems/design/3508-Implement-Router/sol.cpp) |

</details>

<details>
<summary>SQL (3)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 550 | [Game Play Analysis IV](problems/sql/0550-Game-Play-Analysis-IV) | Medium | [SQL](problems/sql/0550-Game-Play-Analysis-IV/solution.sql), [Visual](problems/sql/0550-Game-Play-Analysis-IV/index.html) |
| 1141 | [User Activity for the Past 30 Days I](problems/sql/1141-User-Activity-for-the-Past-30-Days-I) | Easy | [SQL](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/solution.sql), [Notes](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/readme.md) |
| 1757 | [Recyclable and Low Fat Products](problems/sql/1757-Recyclable-Low-Fat-Products) | Easy | [SQL](problems/sql/1757-Recyclable-Low-Fat-Products/solution.sql), [Notes](problems/sql/1757-Recyclable-Low-Fat-Products/problem.md) |

</details>

<details>
<summary>All 255 Problems (1 – 3516)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 1 | [Two Sum](problems/arrays-and-strings/0001-Two-Sum) | Easy | [C++](problems/arrays-and-strings/0001-Two-Sum/solution.cpp), [Notes](problems/arrays-and-strings/0001-Two-Sum/README.md) |
| 2 | [Add Two Numbers](problems/linked-lists/0002-Add-Two-Numbers) | Medium | [C++ (2)](problems/linked-lists/0002-Add-Two-Numbers) |
| 3 | [Longest Substring Without Repeating Characters](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters/solution.cpp) |
| 4 | [Median of Two Sorted Arrays](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays) | Hard | [C++](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays/solution.cpp) |
| 5 | [Longest Palindromic Substring](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring) | Medium | [C++](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring/solution.cpp) |
| 6 | [Zigzag Conversion](problems/arrays-and-strings/0006-Zig-Zag) | Medium | [C++](problems/arrays-and-strings/0006-Zig-Zag/solution.cpp), [Notes](problems/arrays-and-strings/0006-Zig-Zag/README.md) |
| 7 | [Reverse Integer](problems/math-and-bits/0007-Reverse-Integer) | Medium | [C++](problems/math-and-bits/0007-Reverse-Integer/solution.cpp) |
| 8 | [String to Integer (atoi)](problems/arrays-and-strings/0008-stoi) | Medium | [C++](problems/arrays-and-strings/0008-stoi/solution.cpp) |
| 9 | [Palindrome Number](problems/math-and-bits/0009-Palindrome-Number) | Easy | [C++](problems/math-and-bits/0009-Palindrome-Number/solution.cpp) |
| 10 | [Regular Expression Matching](problems/dp-and-backtracking/0010-Regular-Expression-Matching) | Hard | [C++ (2)](problems/dp-and-backtracking/0010-Regular-Expression-Matching), [Notes](problems/dp-and-backtracking/0010-Regular-Expression-Matching/leetcode.md) |
| 11 | [Container With Most Water](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water) | Medium | [C++](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water/solution.cpp) |
| 12 | [Integer to Roman](problems/arrays-and-strings/0012-Integer-to-Roman) | Medium | [C++](problems/arrays-and-strings/0012-Integer-to-Roman/solution.cpp) |
| 13 | [Roman to Integer](problems/arrays-and-strings/0013-Roman-to-Integer) | Easy | [C++](problems/arrays-and-strings/0013-Roman-to-Integer/solution.cpp) |
| 14 | [Longest Common Prefix](problems/arrays-and-strings/0014-Longest-Common-Prefix) | Easy | [C++](problems/arrays-and-strings/0014-Longest-Common-Prefix/solution.cpp) |
| 15 | [3Sum](problems/two-pointers-and-sliding-window/0015-3Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0015-3Sum/solution.cpp) |
| 16 | [3Sum Closest](problems/two-pointers-and-sliding-window/0016-3Sum-Closest) | Medium | [C++](problems/two-pointers-and-sliding-window/0016-3Sum-Closest/solution.cpp) |
| 17 | [Letter Combinations of a Phone Number](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number) | Medium | [C++](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number/solution.cpp) |
| 18 | [4Sum](problems/two-pointers-and-sliding-window/0018-4Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0018-4Sum/solution.cpp) |
| 19 | [Remove Nth Node From End of List](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List) | Medium | [C++](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List/solution.cpp) |
| 20 | [Valid Parentheses](problems/stacks-and-queues/0020-Valid-Parentheses) | Easy | [C++](problems/stacks-and-queues/0020-Valid-Parentheses/solution.cpp) |
| 21 | [Merge Two Sorted Lists](problems/linked-lists/0021-Merge-Two-Sorted-Lists) | Easy | [C++](problems/linked-lists/0021-Merge-Two-Sorted-Lists/solution.cpp), [Visual](problems/linked-lists/0021-Merge-Two-Sorted-Lists/index.html) |
| 22 | [Generate Parentheses](problems/dp-and-backtracking/0022-Generate-Parentheses) | Medium | [C++](problems/dp-and-backtracking/0022-Generate-Parentheses/solution.cpp) |
| 23 | [Merge k Sorted Lists](problems/linked-lists/0023-Merge-k-Sorted-Lists) | Hard | [C++](problems/linked-lists/0023-Merge-k-Sorted-Lists/solution.cpp) |
| 24 | [Swap Nodes in Pairs](problems/linked-lists/0024-Swap-Nodes-in-Pairs) | Medium | [C++](problems/linked-lists/0024-Swap-Nodes-in-Pairs/solution.cpp) |
| 25 | [Reverse Nodes in k-Group](problems/linked-lists/0025-Reverse-Nodes-in-k-Group) | Hard | [C++](problems/linked-lists/0025-Reverse-Nodes-in-k-Group/solution.cpp) |
| 26 | [Remove Duplicates from Sorted Array](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array/solution.cpp) |
| 33 | [Search in Rotated Sorted Array](problems/binary-search/0033-Search-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0033-Search-in-Rotated-Sorted-Array/solution.cpp) |
| 34 | [Find First and Last Position of Element in Sorted Array](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array) | Medium | [C++](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array/solution.cpp) |
| 35 | [Search Insert Position](problems/binary-search/0035-Search-Insert-Position) | Easy | [C++](problems/binary-search/0035-Search-Insert-Position/solution.cpp) |
| 36 | [Valid Sudoku](problems/arrays-and-strings/0036-Valid-Sudoku) | Medium | [C++](problems/arrays-and-strings/0036-Valid-Sudoku/solution.cpp) |
| 37 | [Sudoku Solver](problems/dp-and-backtracking/0037-Sudoku-Solver) | Hard | [C++](problems/dp-and-backtracking/0037-Sudoku-Solver/solution.cpp) |
| 39 | [Combination Sum](problems/dp-and-backtracking/0039-Combination-Sum) | Medium | [C++](problems/dp-and-backtracking/0039-Combination-Sum/solution.cpp) |
| 40 | [Combination Sum II](problems/dp-and-backtracking/0040-Combination-Sum-II) | Medium | [C++](problems/dp-and-backtracking/0040-Combination-Sum-II/solution.cpp) |
| 41 | [First Missing Positive](problems/arrays-and-strings/0041-First-Missing-Positive) | Hard | [C++](problems/arrays-and-strings/0041-First-Missing-Positive/solution.cpp) |
| 42 | [Trapping Rain Water](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water) | Hard | [C++](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water/solution.cpp) |
| 45 | [Jump Game II](problems/greedy-and-sorting/0045-Jump-Game-II) | Medium | [C++](problems/greedy-and-sorting/0045-Jump-Game-II/solution.cpp) |
| 46 | [Permutations](problems/dp-and-backtracking/0046-Permutations) | Medium | [C++](problems/dp-and-backtracking/0046-Permutations/solution.cpp) |
| 48 | [Rotate Image](problems/arrays-and-strings/0048-Rotate-Image) | Medium | [C++](problems/arrays-and-strings/0048-Rotate-Image/solution.cpp) |
| 49 | [Group Anagrams](problems/arrays-and-strings/0049-Group-Anagrams) | Medium | [C++](problems/arrays-and-strings/0049-Group-Anagrams/solution.cpp) |
| 50 | [Pow(x, n)](problems/math-and-bits/0050-Powx-n) | Medium | [C++](problems/math-and-bits/0050-Powx-n/solution.cpp) |
| 51 | [N-Queens](problems/dp-and-backtracking/0051-N-Queens) | Hard | [C++](problems/dp-and-backtracking/0051-N-Queens/solution.cpp) |
| 53 | [Maximum Subarray](problems/dp-and-backtracking/0053-Maximum-Subarray) | Medium | [C++](problems/dp-and-backtracking/0053-Maximum-Subarray/solution.cpp) |
| 54 | [Spiral Matrix](problems/arrays-and-strings/0054-Spiral-Matrix) | Medium | [C++](problems/arrays-and-strings/0054-Spiral-Matrix/solution.cpp) |
| 55 | [Jump Game](problems/greedy-and-sorting/0055-Jump-Game) | Medium | [C++](problems/greedy-and-sorting/0055-Jump-Game/solution.cpp) |
| 56 | [Merge Intervals](problems/greedy-and-sorting/0056-Merge-Intervals) | Medium | [C++](problems/greedy-and-sorting/0056-Merge-Intervals/solution.cpp) |
| 57 | [Insert Interval](problems/greedy-and-sorting/0057-Insert-Interval) | Medium | [C++](problems/greedy-and-sorting/0057-Insert-Interval/solution.cpp) |
| 61 | [Rotate List](problems/linked-lists/0061-Rotate-List) | Medium | [C++](problems/linked-lists/0061-Rotate-List/solution.cpp) |
| 62 | [Unique Paths](problems/dp-and-backtracking/0062-Unique-Paths) | Medium | [C++](problems/dp-and-backtracking/0062-Unique-Paths/solution.cpp) |
| 64 | [Minimum Path Sum](problems/dp-and-backtracking/0064-Minimum-Path-Sum) | Medium | [C++](problems/dp-and-backtracking/0064-Minimum-Path-Sum/solution.cpp) |
| 69 | [Sqrt(x)](problems/binary-search/0069-Sqrt-x) | Easy | [C++](problems/binary-search/0069-Sqrt-x/solution.cpp) |
| 70 | [Climbing Stairs](problems/dp-and-backtracking/0070-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0070-Climbing-Stairs/solution.cpp) |
| 72 | [Edit Distance](problems/dp-and-backtracking/0072-Edit-Distance) | Medium | [C++](problems/dp-and-backtracking/0072-Edit-Distance/solution.cpp) |
| 73 | [Set Matrix Zeroes](problems/arrays-and-strings/0073-Set-Matrix-Zeroes) | Medium | [C++](problems/arrays-and-strings/0073-Set-Matrix-Zeroes/solution.cpp) |
| 74 | [Search a 2D Matrix](problems/binary-search/0074-Search-a-2D-Matrix) | Medium | [C++](problems/binary-search/0074-Search-a-2D-Matrix/solution.cpp) |
| 75 | [Sort Colors](problems/two-pointers-and-sliding-window/0075-Sort-Colors) | Medium | [C++](problems/two-pointers-and-sliding-window/0075-Sort-Colors/solution.cpp) |
| 76 | [Minimum Window Substring](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring) | Hard | [C++](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring/solution.cpp) |
| 78 | [Subsets](problems/dp-and-backtracking/0078-Subsets) | Medium | [C++](problems/dp-and-backtracking/0078-Subsets/solution.cpp) |
| 79 | [Word Search](problems/dp-and-backtracking/0079-Word-Search) | Medium | [C++](problems/dp-and-backtracking/0079-Word-Search/solution.cpp) |
| 81 | [Search in Rotated Sorted Array II](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II) | Medium | [C++](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II/solution.cpp) |
| 82 | [Remove Duplicates from Sorted List II](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II) | Medium | [C++](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II/solution.cpp) |
| 83 | [Remove Duplicates from Sorted List](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List) | Easy | [C++](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List/solution.cpp) |
| 84 | [Largest Rectangle in Histogram](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram) | Hard | [C++](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram/solution.cpp) |
| 86 | [Partition List](problems/linked-lists/0086-Partition-List) | Medium | [C++](problems/linked-lists/0086-Partition-List/solution.cpp) |
| 88 | [Merge Sorted Array](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array/solution.cpp) |
| 90 | [Subsets II](problems/dp-and-backtracking/0090-Subsets-II) | Medium | [C++](problems/dp-and-backtracking/0090-Subsets-II/solution.cpp) |
| 91 | [Decode Ways](problems/dp-and-backtracking/0091-Decode-Ways) | Medium | [C++](problems/dp-and-backtracking/0091-Decode-Ways/solution.cpp) |
| 92 | [Reverse Linked List II](problems/linked-lists/0092-Reverse-Linked-List-II) | Medium | [C++](problems/linked-lists/0092-Reverse-Linked-List-II/solution.cpp) |
| 94 | [Binary Tree Inorder Traversal](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal) | Easy | [C++](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal/solution.cpp) |
| 98 | [Validate Binary Search Tree](problems/binary-trees/0098-Validate-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0098-Validate-Binary-Search-Tree/solution.cpp) |
| 100 | [Same Tree](problems/binary-trees/0100-Same-Tree) | Easy | [C++](problems/binary-trees/0100-Same-Tree/solution.cpp) |
| 102 | [Binary Tree Level Order Traversal](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal) | Medium | [C++](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal/solution.cpp) |
| 104 | [Maximum Depth of Binary Tree](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree/solution.cpp) |
| 105 | [Construct Binary Tree from Preorder and Inorder Traversal](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal) | Medium | [C++](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal/solution.cpp) |
| 110 | [Balanced Binary Tree](problems/binary-trees/0110-Balanced-Binary-Tree) | Easy | [C++](problems/binary-trees/0110-Balanced-Binary-Tree/solution.cpp) |
| 115 | [Distinct Subsequences](problems/dp-and-backtracking/0115-Distinct-Subsequences) | Hard | [C++](problems/dp-and-backtracking/0115-Distinct-Subsequences/solution.cpp) |
| 118 | [Pascal's Triangle](problems/arrays-and-strings/0118-Pascals-Triangle) | Easy | [C++](problems/arrays-and-strings/0118-Pascals-Triangle/solution.cpp) |
| 119 | [Pascal's Triangle II](problems/arrays-and-strings/0119-Pascals-Triangle-II) | Easy | [C++](problems/arrays-and-strings/0119-Pascals-Triangle-II/solution.cpp) |
| 121 | [Best Time to Buy and Sell Stock](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock) | Easy | [C++](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock/solution.cpp) |
| 122 | [Best Time to Buy and Sell Stock II](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II) | Medium | [C++](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II/solution.cpp) |
| 124 | [Binary Tree Maximum Path Sum](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum) | Hard | [C++](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum/solution.cpp) |
| 125 | [Valid Palindrome](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome) | Easy | [C++](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome/solution.cpp) |
| 127 | [Word Ladder](problems/graphs/0127-Word-Ladder) | Hard | [C++](problems/graphs/0127-Word-Ladder/solution.cpp) |
| 128 | [Longest Consecutive Sequence](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence) | Medium | [C++](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence/solution.cpp) |
| 130 | [Surrounded Regions](problems/graphs/0130-Surrounded-Regions) | Medium | [C++](problems/graphs/0130-Surrounded-Regions/solution.cpp) |
| 131 | [Palindrome Partitioning](problems/dp-and-backtracking/0131-Palindrome-Partitioning) | Medium | [C++](problems/dp-and-backtracking/0131-Palindrome-Partitioning/solution.cpp) |
| 133 | [Clone Graph](problems/graphs/0133-Clone-Graph) | Medium | [C++](problems/graphs/0133-Clone-Graph/solution.cpp) |
| 134 | [Gas Station](problems/greedy-and-sorting/0134-Gas-Station) | Medium | [C++](problems/greedy-and-sorting/0134-Gas-Station/solution.cpp) |
| 136 | [Single Number](problems/math-and-bits/0136-Single-Number) | Easy | [C++](problems/math-and-bits/0136-Single-Number/solution.cpp) |
| 138 | [Copy List with Random Pointer](problems/linked-lists/0138-Copy-List-with-Random-Pointer) | Medium | [C++](problems/linked-lists/0138-Copy-List-with-Random-Pointer/solution.cpp) |
| 139 | [Word Break](problems/dp-and-backtracking/0139-Word-Break) | Medium | [C++](problems/dp-and-backtracking/0139-Word-Break/solution.cpp) |
| 141 | [Linked List Cycle](problems/linked-lists/0141-Linked-List-Cycle) | Easy | [C++](problems/linked-lists/0141-Linked-List-Cycle/solution.cpp) |
| 142 | [Linked List Cycle II](problems/linked-lists/0142-Linked-List-Cycle-II) | Medium | [C++](problems/linked-lists/0142-Linked-List-Cycle-II/solution.cpp) |
| 143 | [Reorder List](problems/linked-lists/0143-Reorder-List) | Medium | [C++](problems/linked-lists/0143-Reorder-List/solution.cpp) |
| 146 | [LRU Cache](problems/design/0146-LRU-Cache) | Medium | [C++](problems/design/0146-LRU-Cache/solution.cpp) |
| 150 | [Evaluate Reverse Polish Notation](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation) | Medium | [C++](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation/solution.cpp) |
| 152 | [Maximum Product Subarray](problems/dp-and-backtracking/0152-Maximum-Product-Subarray) | Medium | [C++](problems/dp-and-backtracking/0152-Maximum-Product-Subarray/solution.cpp) |
| 153 | [Find Minimum in Rotated Sorted Array](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array/solution.cpp) |
| 155 | [Min Stack](problems/stacks-and-queues/0155-Min-Stack) | Medium | [C++](problems/stacks-and-queues/0155-Min-Stack/solution.cpp) |
| 162 | [Find Peak Element](problems/binary-search/0162-Find-Peak-Element) | Medium | [C++](problems/binary-search/0162-Find-Peak-Element/solution.cpp) |
| 165 | [Compare Version Numbers](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers) | Medium | [C++](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers/solution.cpp) |
| 167 | [Two Sum II - Input Array Is Sorted](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted) | Medium | [C++](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted/solution.cpp) |
| 169 | [Majority Element](problems/arrays-and-strings/0169-Majority-Element) | Easy | [C++](problems/arrays-and-strings/0169-Majority-Element/solution.cpp) |
| 189 | [Rotate Array](problems/arrays-and-strings/0189-Rotate-Array) | Medium | [C++](problems/arrays-and-strings/0189-Rotate-Array/solution.cpp) |
| 190 | [Reverse Bits](problems/math-and-bits/0190-Reverse-Bits) | Easy | [C++](problems/math-and-bits/0190-Reverse-Bits/solution.cpp) |
| 191 | [Number of 1 Bits](problems/math-and-bits/0191-Number-of-1-Bits) | Easy | [C++](problems/math-and-bits/0191-Number-of-1-Bits/solution.cpp) |
| 198 | [House Robber](problems/dp-and-backtracking/0198-House-Robber) | Medium | [C++](problems/dp-and-backtracking/0198-House-Robber/solution.cpp) |
| 199 | [Binary Tree Right Side View](problems/binary-trees/0199-Binary-Tree-Right-Side-View) | Medium | [C++](problems/binary-trees/0199-Binary-Tree-Right-Side-View/solution.cpp), [Notes](problems/binary-trees/0199-Binary-Tree-Right-Side-View/readme.md) |
| 200 | [Number of Islands](problems/graphs/0200-Number-of-Islands) | Medium | [C++](problems/graphs/0200-Number-of-Islands/solution.cpp) |
| 202 | [Happy Number](problems/math-and-bits/0202-Happy-Number) | Easy | [C++](problems/math-and-bits/0202-Happy-Number/solution.cpp) |
| 204 | [Count Primes](problems/math-and-bits/0204-Count-Primes) | Medium | [C++ (2)](problems/math-and-bits/0204-Count-Primes), [Python](problems/math-and-bits/0204-Count-Primes/python-sol-with-sympy-library.py), [Visual](problems/math-and-bits/0204-Count-Primes/sieve-visual-explanation.html) |
| 207 | [Course Schedule](problems/graphs/0207-Course-Schedule) | Medium | [C++](problems/graphs/0207-Course-Schedule/solution.cpp) |
| 208 | [Implement Trie (Prefix Tree)](problems/design/0208-Implement-Trie-Prefix-Tree) | Medium | [C++](problems/design/0208-Implement-Trie-Prefix-Tree/solution.cpp) |
| 209 | [Minimum Size Subarray Sum](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum/solution.cpp) |
| 210 | [Course Schedule II](problems/graphs/0210-Course-Schedule-II) | Medium | [C++](problems/graphs/0210-Course-Schedule-II/solution.cpp) |
| 211 | [Design Add and Search Words Data Structure](problems/design/0211-Design-Add-and-Search-Words-Data-Structure) | Medium | [C++](problems/design/0211-Design-Add-and-Search-Words-Data-Structure/solution.cpp) |
| 213 | [House Robber II](problems/dp-and-backtracking/0213-House-Robber-II) | Medium | [C++](problems/dp-and-backtracking/0213-House-Robber-II/solution.cpp) |
| 215 | [Kth Largest Element in an Array](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array) | Medium | [C++](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array/solution.cpp) |
| 217 | [Contains Duplicate](problems/arrays-and-strings/0217-Contains-Duplicate) | Easy | [C++](problems/arrays-and-strings/0217-Contains-Duplicate/solution.cpp) |
| 221 | [Maximal Square](problems/dp-and-backtracking/0221-Maximal-Square) | Medium | [C++](problems/dp-and-backtracking/0221-Maximal-Square/solution.cpp) |
| 225 | [Implement Stack using Queues](problems/stacks-and-queues/0225-Implement-Stack-using-Queues) | Easy | [C++](problems/stacks-and-queues/0225-Implement-Stack-using-Queues/solution.cpp) |
| 226 | [Invert Binary Tree](problems/binary-trees/0226-Invert-Binary-Tree) | Easy | [C++](problems/binary-trees/0226-Invert-Binary-Tree/solution.cpp) |
| 229 | [Majority Element II](problems/arrays-and-strings/0229-Majority-Element-II) | Medium | [C++](problems/arrays-and-strings/0229-Majority-Element-II/solution.cpp) |
| 230 | [Kth Smallest Element in a BST](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST) | Medium | [C++](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST/solution.cpp) |
| 232 | [Implement Queue using Stacks](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks) | Easy | [C++](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks/solution.cpp) |
| 235 | [Lowest Common Ancestor of a Binary Search Tree](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree/solution.cpp) |
| 236 | [Lowest Common Ancestor of a Binary Tree](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree) | Medium | [C++](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree/solution.cpp) |
| 238 | [Product of Array Except Self](problems/arrays-and-strings/0238-Product-of-Array-Except-Self) | Medium | [C++](problems/arrays-and-strings/0238-Product-of-Array-Except-Self/solution.cpp) |
| 239 | [Sliding Window Maximum](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum) | Hard | [C++](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum/solution.cpp) |
| 242 | [Valid Anagram](problems/arrays-and-strings/0242-Valid-Anagram) | Easy | [C++](problems/arrays-and-strings/0242-Valid-Anagram/solution.cpp) |
| 258 | [Add Digits](problems/math-and-bits/0258-Add-Digits) | Easy | [C++ (2)](problems/math-and-bits/0258-Add-Digits) |
| 261 | [Graph Valid Tree](problems/graphs/0261-Graph-Valid-Tree) | Medium | [C++](problems/graphs/0261-Graph-Valid-Tree/solution.cpp) |
| 268 | [Missing Number](problems/math-and-bits/0268-Missing-Number) | Easy | [C++](problems/math-and-bits/0268-Missing-Number/solution.cpp) |
| 271 | [Encode and Decode Strings](problems/arrays-and-strings/0271-Encode-and-Decode-Strings) | Medium | [C++](problems/arrays-and-strings/0271-Encode-and-Decode-Strings/solution.cpp) |
| 278 | [First Bad Version](problems/binary-search/0278-First-Bad-Version) | Easy | [C++](problems/binary-search/0278-First-Bad-Version/solution.cpp) |
| 279 | [Perfect Squares](problems/dp-and-backtracking/0279-Perfect-Squares) | Medium | [C++](problems/dp-and-backtracking/0279-Perfect-Squares/solution.cpp) |
| 283 | [Move Zeroes](problems/two-pointers-and-sliding-window/0283-Move-Zeroes) | Easy | [C++](problems/two-pointers-and-sliding-window/0283-Move-Zeroes/solution.cpp) |
| 295 | [Find Median from Data Stream](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream) | Hard | [C++](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream/solution.cpp) |
| 297 | [Serialize and Deserialize Binary Tree](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree) | Hard | [C++](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree/solution.cpp) |
| 300 | [Longest Increasing Subsequence](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence/solution.cpp) |
| 303 | [Range Sum Query - Immutable](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable) | Easy | [C++](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable/solution.cpp) |
| 304 | [Range Sum Query 2D - Immutable](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable) | Medium | [C++](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable/solution.cpp) |
| 309 | [Best Time to Buy and Sell Stock with Cooldown](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown) | Medium | [C++](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown/solution.cpp) |
| 312 | [Burst Balloons](problems/dp-and-backtracking/0312-Burst-Balloons) | Hard | [C++](problems/dp-and-backtracking/0312-Burst-Balloons/solution.cpp) |
| 322 | [Coin Change](problems/dp-and-backtracking/0322-Coin-Change) | Medium | [C++](problems/dp-and-backtracking/0322-Coin-Change/solution.cpp) |
| 323 | [Number of Connected Components in an Undirected Graph](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph) | Medium | [C++](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph/solution.cpp) |
| 326 | [Power of Three](problems/math-and-bits/0326-Power-of-Three) | Easy | [C++](problems/math-and-bits/0326-Power-of-Three/solution.cpp) |
| 328 | [Odd Even Linked List](problems/linked-lists/0328-Odd-Even-Linked-List) | Medium | [C++](problems/linked-lists/0328-Odd-Even-Linked-List/solution.cpp) |
| 338 | [Counting Bits](problems/math-and-bits/0338-Counting-Bits) | Easy | [C++](problems/math-and-bits/0338-Counting-Bits/solution.cpp) |
| 342 | [Power of Four](problems/math-and-bits/0342-Power-of-Four) | Easy | [C++](problems/math-and-bits/0342-Power-of-Four/solution.cpp) |
| 344 | [Reverse String](problems/two-pointers-and-sliding-window/0344-Reverse-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0344-Reverse-String/solution.cpp) |
| 345 | [Reverse Vowels of a String](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String/solution.cpp) |
| 347 | [Top K Frequent Elements](problems/arrays-and-strings/0347-Top-K-Frequent-Elements) | Medium | [C++](problems/arrays-and-strings/0347-Top-K-Frequent-Elements/solution.cpp) |
| 355 | [Design Twitter](problems/design/0355-Design-Twitter) | Medium | [C++](problems/design/0355-Design-Twitter/solution.cpp) |
| 374 | [Guess Number Higher or Lower](problems/binary-search/0374-Guess-Number-Higher-or-Lower) | Easy | [C++](problems/binary-search/0374-Guess-Number-Higher-or-Lower/solution.cpp) |
| 380 | [Insert Delete GetRandom O(1)](problems/design/0380-Insert-Delete-GetRandom-O1) | Medium | [C++](problems/design/0380-Insert-Delete-GetRandom-O1/solution.cpp) |
| 392 | [Is Subsequence](problems/two-pointers-and-sliding-window/0392-Is-Subsequence) | Easy | [C++](problems/two-pointers-and-sliding-window/0392-Is-Subsequence/solution.cpp) |
| 394 | [Decode String](problems/stacks-and-queues/0394-Decode-String) | Medium | [C++](problems/stacks-and-queues/0394-Decode-String/solution.cpp) |
| 410 | [Split Array Largest Sum](problems/binary-search/0410-Split-Array-Largest-Sum) | Hard | [C++](problems/binary-search/0410-Split-Array-Largest-Sum/solution.cpp) |
| 412 | [Fizz Buzz](problems/math-and-bits/0412-Fizz-Buzz) | Easy | [C++](problems/math-and-bits/0412-Fizz-Buzz/solution.cpp) |
| 416 | [Partition Equal Subset Sum](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum) | Medium | [C++](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum/solution.cpp) |
| 417 | [Pacific Atlantic Water Flow](problems/graphs/0417-Pacific-Atlantic-Water-Flow) | Medium | [C++](problems/graphs/0417-Pacific-Atlantic-Water-Flow/solution.cpp) |
| 424 | [Longest Repeating Character Replacement](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement) | Medium | [C++](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement/solution.cpp) |
| 435 | [Non-overlapping Intervals](problems/greedy-and-sorting/0435-Non-overlapping-Intervals) | Medium | [C++](problems/greedy-and-sorting/0435-Non-overlapping-Intervals/solution.cpp) |
| 437 | [Path Sum III](problems/binary-trees/0437-Path-Sum-III) | Medium | [C++](problems/binary-trees/0437-Path-Sum-III/solution.cpp), [Notes](problems/binary-trees/0437-Path-Sum-III/readme.md) |
| 443 | [String Compression](problems/two-pointers-and-sliding-window/0443-String-Compression) | Medium | [C++](problems/two-pointers-and-sliding-window/0443-String-Compression/solution.cpp) |
| 494 | [Target Sum](problems/dp-and-backtracking/0494-Target-Sum) | Medium | [C++](problems/dp-and-backtracking/0494-Target-Sum/solution.cpp) |
| 503 | [Next Greater Element II](problems/stacks-and-queues/0503-Next-Greater-Element-II) | Medium | [C++](problems/stacks-and-queues/0503-Next-Greater-Element-II/solution.cpp) |
| 516 | [Longest Palindromic Subsequence](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence/solution.cpp) |
| 518 | [Coin Change II](problems/dp-and-backtracking/0518-Coin-Change-II) | Medium | [C++](problems/dp-and-backtracking/0518-Coin-Change-II/solution.cpp) |
| 525 | [Contiguous Array](problems/arrays-and-strings/0525-Contiguous-Array) | Medium | [C++](problems/arrays-and-strings/0525-Contiguous-Array/solution.cpp) |
| 540 | [Single Element in a Sorted Array](problems/binary-search/0540-Single-Element-in-a-Sorted-Array) | Medium | [C++](problems/binary-search/0540-Single-Element-in-a-Sorted-Array/solution.cpp) |
| 543 | [Diameter of Binary Tree](problems/binary-trees/0543-Diameter-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0543-Diameter-of-Binary-Tree/solution.cpp) |
| 547 | [Number of Provinces](problems/graphs/0547-Number-of-Provinces) | Medium | [C++](problems/graphs/0547-Number-of-Provinces/solution.cpp) |
| 550 | [Game Play Analysis IV](problems/sql/0550-Game-Play-Analysis-IV) | Medium | [SQL](problems/sql/0550-Game-Play-Analysis-IV/solution.sql), [Visual](problems/sql/0550-Game-Play-Analysis-IV/index.html) |
| 560 | [Subarray Sum Equals K](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K) | Medium | [C++](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K/solution.cpp) |
| 567 | [Permutation in String](problems/two-pointers-and-sliding-window/0567-Permutation-in-String) | Medium | [C++](problems/two-pointers-and-sliding-window/0567-Permutation-in-String/solution.cpp) |
| 572 | [Subtree of Another Tree](problems/binary-trees/0572-Subtree-of-Another-Tree) | Easy | [C++](problems/binary-trees/0572-Subtree-of-Another-Tree/solution.cpp) |
| 611 | [Valid Triangle Number](problems/greedy-and-sorting/0611-Valid-Triangle-Number) | Medium | [C++ (2)](problems/greedy-and-sorting/0611-Valid-Triangle-Number) |
| 621 | [Task Scheduler](problems/stacks-and-queues/0621-Task-Scheduler) | Medium | [C++](problems/stacks-and-queues/0621-Task-Scheduler/solution.cpp) |
| 643 | [Maximum Average Subarray I](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I) | Easy | [C++](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I/solution.cpp) |
| 647 | [Palindromic Substrings](problems/dp-and-backtracking/0647-Palindromic-Substrings) | Medium | [C++](problems/dp-and-backtracking/0647-Palindromic-Substrings/solution.cpp) |
| 649 | [Dota2 Senate](problems/stacks-and-queues/0649-Dota2-Senate) | Medium | [C++](problems/stacks-and-queues/0649-Dota2-Senate/solution.cpp) |
| 684 | [Redundant Connection](problems/graphs/0684-Redundant-Connection) | Medium | [C++](problems/graphs/0684-Redundant-Connection/solution.cpp) |
| 695 | [Max Area of Island](problems/graphs/0695-Max-Area-of-Island) | Medium | [C++](problems/graphs/0695-Max-Area-of-Island/solution.cpp) |
| 703 | [Kth Largest Element in a Stream](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream) | Easy | [C++](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream/solution.cpp) |
| 704 | [Binary Search](problems/binary-search/0704-Binary-Search) | Easy | [C++](problems/binary-search/0704-Binary-Search/solution.cpp) |
| 724 | [Find Pivot Index](problems/arrays-and-strings/0724-Find-Pivot-Index) | Easy | [C++](problems/arrays-and-strings/0724-Find-Pivot-Index/solution.cpp) |
| 735 | [Asteroid Collision](problems/stacks-and-queues/0735-Asteroid-Collision) | Medium | [C++](problems/stacks-and-queues/0735-Asteroid-Collision/solution.cpp) |
| 739 | [Daily Temperatures](problems/stacks-and-queues/0739-Daily-Temperatures) | Medium | [C++](problems/stacks-and-queues/0739-Daily-Temperatures/solution.cpp) |
| 743 | [Network Delay Time](problems/graphs/0743-Network-Delay-Time) | Medium | [C++](problems/graphs/0743-Network-Delay-Time/solution.cpp) |
| 746 | [Min Cost Climbing Stairs](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs/solution.cpp) |
| 763 | [Partition Labels](problems/greedy-and-sorting/0763-Partition-Labels) | Medium | [C++](problems/greedy-and-sorting/0763-Partition-Labels/solution.cpp) |
| 785 | [Is Graph Bipartite?](problems/graphs/0785-Is-Graph-Bipartite) | Medium | [C++](problems/graphs/0785-Is-Graph-Bipartite/solution.cpp) |
| 787 | [Cheapest Flights Within K Stops](problems/graphs/0787-Cheapest-Flights-Within-K-Stops) | Medium | [C++](problems/graphs/0787-Cheapest-Flights-Within-K-Stops/solution.cpp) |
| 802 | [Find Eventual Safe States](problems/graphs/0802-Find-Eventual-Safe-States) | Medium | [C++](problems/graphs/0802-Find-Eventual-Safe-States/solution.cpp) |
| 846 | [Hand of Straights](problems/greedy-and-sorting/0846-Hand-of-Straights) | Medium | [C++](problems/greedy-and-sorting/0846-Hand-of-Straights/solution.cpp) |
| 853 | [Car Fleet](problems/stacks-and-queues/0853-Car-Fleet) | Medium | [C++](problems/stacks-and-queues/0853-Car-Fleet/solution.cpp) |
| 872 | [Leaf-Similar Trees](problems/binary-trees/0872-Leaf-Similar-Trees) | Easy | [C++](problems/binary-trees/0872-Leaf-Similar-Trees/solution.cpp) |
| 875 | [Koko Eating Bananas](problems/binary-search/0875-Koko-Eating-Bananas) | Medium | [C++](problems/binary-search/0875-Koko-Eating-Bananas/solution.cpp) |
| 876 | [Middle of the Linked List](problems/linked-lists/0876-Middle-of-the-Linked-List) | Easy | [C++](problems/linked-lists/0876-Middle-of-the-Linked-List/solution.cpp) |
| 904 | [Fruit Into Baskets](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets) | Medium | [C++](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets/solution.cpp) |
| 933 | [Number of Recent Calls](problems/stacks-and-queues/0933-Number-of-Recent-Calls) | Easy | [C++](problems/stacks-and-queues/0933-Number-of-Recent-Calls/solution.cpp) |
| 966 | [Vowel Spellchecker](problems/arrays-and-strings/0966-Vowel-Spellchecker) | Medium | [C++](problems/arrays-and-strings/0966-Vowel-Spellchecker/solution.cpp), [Notes](problems/arrays-and-strings/0966-Vowel-Spellchecker/readme.md) |
| 973 | [K Closest Points to Origin](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin) | Medium | [C++](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin/solution.cpp) |
| 974 | [Subarray Sums Divisible by K](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K) | Medium | [C++](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K/solution.cpp) |
| 981 | [Time Based Key-Value Store](problems/binary-search/0981-Time-Based-Key-Value-Store) | Medium | [C++](problems/binary-search/0981-Time-Based-Key-Value-Store/solution.cpp) |
| 994 | [Rotting Oranges](problems/graphs/0994-Rotting-Oranges) | Medium | [C++](problems/graphs/0994-Rotting-Oranges/solution.cpp) |
| 1004 | [Max Consecutive Ones III](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III) | Medium | [C++](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III/solution.cpp) |
| 1011 | [Capacity To Ship Packages Within D Days](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days) | Medium | [C++](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days/solution.cpp) |
| 1091 | [Shortest Path in Binary Matrix](problems/graphs/1091-Shortest-Path-in-Binary-Matrix) | Medium | [C++](problems/graphs/1091-Shortest-Path-in-Binary-Matrix/solution.cpp) |
| 1141 | [User Activity for the Past 30 Days I](problems/sql/1141-User-Activity-for-the-Past-30-Days-I) | Easy | [SQL](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/solution.sql), [Notes](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/readme.md) |
| 1143 | [Longest Common Subsequence](problems/dp-and-backtracking/1143-Longest-Common-Subsequence) | Medium | [C++](problems/dp-and-backtracking/1143-Longest-Common-Subsequence/solution.cpp) |
| 1207 | [Unique Number of Occurrences](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences) | Easy | [C++](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences/solution.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits) | Easy | [C++](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits/solution.cpp) |
| 1323 | [Maximum 69 Number](problems/greedy-and-sorting/1323-Maximum-69-Number) | Easy | [C++](problems/greedy-and-sorting/1323-Maximum-69-Number/solution.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero) | Easy | [C++](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero/solution.cpp) |
| 1372 | [Longest ZigZag Path in a Binary Tree](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree) | Medium | [C++](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree/solution.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree) | Medium | [C++](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree/solution.cpp) |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length) | Medium | [C++](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length/solution.cpp) |
| 1480 | [Running Sum of 1d Array](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array) | Easy | [C++](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array/solution.cpp) |
| 1493 | [Longest Subarray of 1's After Deleting One Element](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element) | Medium | [C++](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element/solution.cpp) |
| 1584 | [Min Cost to Connect All Points](problems/graphs/1584-Min-Cost-to-Connect-All-Points) | Medium | [C++](problems/graphs/1584-Min-Cost-to-Connect-All-Points/solution.cpp) |
| 1631 | [Path With Minimum Effort](problems/graphs/1631-Path-With-Minimum-Effort) | Medium | [C++](problems/graphs/1631-Path-With-Minimum-Effort/solution.cpp) |
| 1657 | [Determine if Two Strings Are Close](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close) | Medium | [C++](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close/solution.cpp) |
| 1672 | [Richest Customer Wealth](problems/arrays-and-strings/1672-Richest-Customer-Wealth) | Easy | [C++](problems/arrays-and-strings/1672-Richest-Customer-Wealth/solution.cpp) |
| 1679 | [Max Number of K-Sum Pairs](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) | Medium | [C++ (2)](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) |
| 1732 | [Find the Highest Altitude](problems/arrays-and-strings/1732-Find-the-Highest-Altitude) | Easy | [C++](problems/arrays-and-strings/1732-Find-the-Highest-Altitude/solution.cpp) |
| 1733 | [Minimum Number of People to Teach](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach) | Medium | [C++](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach/solution.cpp) |
| 1757 | [Recyclable and Low Fat Products](problems/sql/1757-Recyclable-Low-Fat-Products) | Easy | [SQL](problems/sql/1757-Recyclable-Low-Fat-Products/solution.sql), [Notes](problems/sql/1757-Recyclable-Low-Fat-Products/problem.md) |
| 1792 | [Maximum Average Pass Ratio](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio) | Medium | [Python](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio/solution.py) |
| 1912 | [Design Movie Rental System](problems/design/1912-Design-Movie-Rental-System) | Hard | [C++](problems/design/1912-Design-Movie-Rental-System/solution.cpp) |
| 1922 | [Count Good Numbers](problems/math-and-bits/1922-Count-Good-Numbers) | Medium | [C++](problems/math-and-bits/1922-Count-Good-Numbers/solution.cpp) |
| 1935 | [Maximum Number of Words You Can Type](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type) | Easy | [C++ (2)](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type), [Notes](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type/readme.md) |
| 2095 | [Delete the Middle Node of a Linked List](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List/solution.cpp) |
| 2130 | [Maximum Twin Sum of a Linked List](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List/solution.cpp) |
| 2197 | [Replace Non-Coprime Numbers in Array](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) | Hard | [C++ (2)](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) |
| 2215 | [Find the Difference of Two Arrays](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays) | Easy | [C++](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays/solution.cpp) |
| 2264 | [Largest 3-Same-Digit-Number in String](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String) | Easy | [C++](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String/solution.cpp) |
| 2352 | [Equal Row and Column Pairs](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs) | Medium | [C++](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs/solution.cpp) |
| 2353 | [Design a Food Rating System](problems/design/2353-Design-a-Food-Rating-System) | Medium | [C++](problems/design/2353-Design-a-Food-Rating-System/sol.cpp) |
| 2390 | [Removing Stars From a String](problems/stacks-and-queues/2390-Removing-Stars-From-a-String) | Medium | [C++](problems/stacks-and-queues/2390-Removing-Stars-From-a-String/solution.cpp) |
| 2749 | [Minimum Operations to Make the Integer Zero](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero) | Medium | [C++](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero/solution.cpp) |
| 2750 | [Ways to Split Array Into Good Subarrays](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays) | Medium | [C++](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays/solution.cpp) |
| 2785 | [Sort Vowels in a String](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String) | Medium | [C++](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/solution.cpp), [Notes](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/readme.md) |
| 2843 | [Count Symmetric Integers](problems/math-and-bits/2843-Count-Symmetric-Integers) | Easy | [C++](problems/math-and-bits/2843-Count-Symmetric-Integers/solution.cpp) |
| 3005 | [Count Elements With Maximum Frequency](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency) | Easy | [C++](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency/solution.cpp) |
| 3025 | [Find the Number of Ways to Place People I](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I) | Medium | [C++](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.cpp), [Python](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.py), [Java](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.java), [JS](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.js) |
| 3027 | [Find the Number of Ways to Place People II](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II) | Hard | [C++](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II/solution.cpp) |
| 3272 | [Find the Count of Good Integers](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers) | Hard | [C++](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers/solution.cpp) |
| 3375 | [Minimum Operations to Make Array Values Equal to K](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K) | Easy | [C++](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K/solution.cpp) |
| 3408 | [Design Task Manager](problems/design/3408-Design-Task-Manager) | Medium | [C++](problems/design/3408-Design-Task-Manager/solution.cpp) |
| 3484 | [Design Spreadsheet](problems/design/3484-Design-Spreadsheet) | Medium | [C++ (2)](problems/design/3484-Design-Spreadsheet) |
| 3495 | [Minimum Operations to Make Array Elements Zero](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero) | Hard | [C++](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero/solution.cpp) |
| 3508 | [Implement Router](problems/design/3508-Implement-Router) | Medium | [C++](problems/design/3508-Implement-Router/sol.cpp) |
| 3516 | [Find Closest Person](problems/math-and-bits/3516-Find-Closest-Person) | Easy | [C++](problems/math-and-bits/3516-Find-Closest-Person/solution.cpp) |

</details>

## Structure

```text
.
├── problems/      # 255 LeetCode problems grouped by topic
├── templates/     # Copy-paste C++ templates & data structures
├── cheatsheets/   # Pattern guides, STL hacks, bit manipulation
├── extras/        # Standalone C++ practice snippets
└── README.md
```
