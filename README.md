# LeetCode & Competitive Programming Hub

A clean, topic-organized collection of **1155 LeetCode solutions** (including **855 POTD** problems, **458 repeats**), ready-to-use **C++ templates**, and **CP cheatsheets** to help solve problems faster.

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
| Arrays & Strings | 159 | [`problems/arrays-and-strings/`](problems/arrays-and-strings) |
| Two Pointers & Sliding Window | 79 | [`problems/two-pointers-and-sliding-window/`](problems/two-pointers-and-sliding-window) |
| Binary Search | 81 | [`problems/binary-search/`](problems/binary-search) |
| Linked Lists | 54 | [`problems/linked-lists/`](problems/linked-lists) |
| Stacks, Queues & Heaps | 100 | [`problems/stacks-and-queues/`](problems/stacks-and-queues) |
| Binary Trees & DFS | 110 | [`problems/binary-trees/`](problems/binary-trees) |
| Graphs | 105 | [`problems/graphs/`](problems/graphs) |
| Dynamic Programming & Backtracking | 202 | [`problems/dp-and-backtracking/`](problems/dp-and-backtracking) |
| Greedy & Intervals | 79 | [`problems/greedy-and-sorting/`](problems/greedy-and-sorting) |
| Math & Bit Manipulation | 93 | [`problems/math-and-bits/`](problems/math-and-bits) |
| Design | 35 | [`problems/design/`](problems/design) |
| SQL | 58 | [`problems/sql/`](problems/sql) |

**Total:** 1155 problems (264 Easy, 763 Medium, 128 Hard). **POTD coverage:** 855 problems (458 repeated).

## Problem Index

<details>
<summary>Arrays & Strings (159)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 1 | [Two Sum](problems/arrays-and-strings/0001-Two-Sum) | Easy | 2024-08-27 (2x) | [C++](problems/arrays-and-strings/0001-Two-Sum/solution.cpp), [Notes](problems/arrays-and-strings/0001-Two-Sum/README.md) |
| 4 | [Median of Two Sorted Arrays](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays) | Hard | 2023-09-21 | [C++](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays/solution.cpp) |
| 6 | [Zig Zag](problems/arrays-and-strings/0006-Zig-Zag) | Medium | 2023-02-03 | [C++](problems/arrays-and-strings/0006-Zig-Zag/solution.cpp), [Notes](problems/arrays-and-strings/0006-Zig-Zag/README.md) |
| 8 | [stoi](problems/arrays-and-strings/0008-stoi) | Medium | 2022-01-14 | [C++](problems/arrays-and-strings/0008-stoi/solution.cpp) |
| 12 | [Integer to Roman](problems/arrays-and-strings/0012-Integer-to-Roman) | Medium | 2022-10-20 (2x) | [C++](problems/arrays-and-strings/0012-Integer-to-Roman/solution.cpp) |
| 13 | [Roman to Integer](problems/arrays-and-strings/0013-Roman-to-Integer) | Easy | 2022-08-15 (2x) | [C++](problems/arrays-and-strings/0013-Roman-to-Integer/solution.cpp) |
| 14 | [Longest Common Prefix](problems/arrays-and-strings/0014-Longest-Common-Prefix) | Easy | - | [C++](problems/arrays-and-strings/0014-Longest-Common-Prefix/solution.cpp) |
| 27 | [Remove Element](problems/arrays-and-strings/0027-Remove-Element) | Easy | - | [C++](problems/arrays-and-strings/0027-Remove-Element/solution.cpp) |
| 28 | [Find the Index of the First Occurrence in a String](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String) | Easy | 2023-03-03 | [C++](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String/solution.cpp) |
| 31 | [Next Permutation](problems/arrays-and-strings/0031-Next-Permutation) | Medium | 2022-04-03 (2x) | [C++](problems/arrays-and-strings/0031-Next-Permutation/solution.cpp) |
| 36 | [Valid Sudoku](problems/arrays-and-strings/0036-Valid-Sudoku) | Medium | 2025-08-30 (3x) | [C++](problems/arrays-and-strings/0036-Valid-Sudoku/solution.cpp) |
| 38 | [Count and Say](problems/arrays-and-strings/0038-Count-and-Say) | Medium | 2025-04-18 (2x) | [C++](problems/arrays-and-strings/0038-Count-and-Say/solution.cpp) |
| 41 | [First Missing Positive](problems/arrays-and-strings/0041-First-Missing-Positive) | Hard | 2024-03-26 (2x) | [C++](problems/arrays-and-strings/0041-First-Missing-Positive/solution.cpp) |
| 48 | [Rotate Image](problems/arrays-and-strings/0048-Rotate-Image) | Medium | 2026-05-04 (3x) | [C++](problems/arrays-and-strings/0048-Rotate-Image/solution.cpp) |
| 49 | [Group Anagrams](problems/arrays-and-strings/0049-Group-Anagrams) | Medium | 2024-02-06 (4x) | [C++](problems/arrays-and-strings/0049-Group-Anagrams/solution.cpp) |
| 54 | [Spiral Matrix](problems/arrays-and-strings/0054-Spiral-Matrix) | Medium | 2023-05-09 (2x) | [C++](problems/arrays-and-strings/0054-Spiral-Matrix/solution.cpp) |
| 58 | [Length of Last Word](problems/arrays-and-strings/0058-Length-of-Last-Word) | Easy | 2024-04-01 (2x) | [C++](problems/arrays-and-strings/0058-Length-of-Last-Word/solution.cpp) |
| 59 | [Spiral Matrix II](problems/arrays-and-strings/0059-Spiral-Matrix-II) | Medium | 2023-05-10 (3x) | [C++](problems/arrays-and-strings/0059-Spiral-Matrix-II/solution.cpp) |
| 66 | [Plus One](problems/arrays-and-strings/0066-Plus-One) | Easy | 2026-01-01 (2x) | [C++](problems/arrays-and-strings/0066-Plus-One/solution.cpp) |
| 68 | [Text Justification](problems/arrays-and-strings/0068-Text-Justification) | Hard | 2023-08-24 | [C++](problems/arrays-and-strings/0068-Text-Justification/solution.cpp) |
| 73 | [Set Matrix Zeroes](problems/arrays-and-strings/0073-Set-Matrix-Zeroes) | Medium | 2025-05-21 (2x) | [C++](problems/arrays-and-strings/0073-Set-Matrix-Zeroes/solution.cpp) |
| 118 | [Pascals Triangle](problems/arrays-and-strings/0118-Pascals-Triangle) | Easy | 2025-08-01 (4x) | [C++](problems/arrays-and-strings/0118-Pascals-Triangle/solution.cpp) |
| 119 | [Pascals Triangle II](problems/arrays-and-strings/0119-Pascals-Triangle-II) | Easy | 2023-10-16 (2x) | [C++](problems/arrays-and-strings/0119-Pascals-Triangle-II/solution.cpp) |
| 128 | [Longest Consecutive Sequence](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence) | Medium | 2022-07-05 (2x) | [C++](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence/solution.cpp) |
| 135 | [Candy](problems/arrays-and-strings/0135-Candy) | Hard | 2025-06-02 (4x) | [C++](problems/arrays-and-strings/0135-Candy/solution.cpp) |
| 151 | [Reverse Words in a String](problems/arrays-and-strings/0151-Reverse-Words-in-a-String) | Medium | 2022-11-13 (3x) | [C++](problems/arrays-and-strings/0151-Reverse-Words-in-a-String/solution.cpp) |
| 168 | [Excel Sheet Column Title](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title) | Easy | 2023-08-22 | [C++](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title/solution.cpp) |
| 169 | [Majority Element](problems/arrays-and-strings/0169-Majority-Element) | Easy | 2024-02-12 (3x) | [C++](problems/arrays-and-strings/0169-Majority-Element/solution.cpp) |
| 171 | [Excel Sheet Column Number](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number) | Easy | 2022-02-22 (2x) | [C++](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number/solution.cpp) |
| 179 | [Largest Number](problems/arrays-and-strings/0179-Largest-Number) | Medium | 2024-09-18 (2x) | [C++](problems/arrays-and-strings/0179-Largest-Number/solution.cpp) |
| 189 | [Rotate Array](problems/arrays-and-strings/0189-Rotate-Array) | Medium | 2022-01-30 (2x) | [C++](problems/arrays-and-strings/0189-Rotate-Array/solution.cpp) |
| 205 | [Isomorphic Strings](problems/arrays-and-strings/0205-Isomorphic-Strings) | Easy | 2024-04-02 (2x) | [C++](problems/arrays-and-strings/0205-Isomorphic-Strings/solution.cpp) |
| 217 | [Contains Duplicate](problems/arrays-and-strings/0217-Contains-Duplicate) | Easy | - | [C++](problems/arrays-and-strings/0217-Contains-Duplicate/solution.cpp) |
| 219 | [Contains Duplicate II](problems/arrays-and-strings/0219-Contains-Duplicate-II) | Easy | 2022-10-21 | [C++](problems/arrays-and-strings/0219-Contains-Duplicate-II/solution.cpp) |
| 228 | [Summary Ranges](problems/arrays-and-strings/0228-Summary-Ranges) | Easy | 2023-06-12 (3x) | [C++](problems/arrays-and-strings/0228-Summary-Ranges/solution.cpp) |
| 229 | [Majority Element II](problems/arrays-and-strings/0229-Majority-Element-II) | Medium | 2023-10-05 (2x) | [C++](problems/arrays-and-strings/0229-Majority-Element-II/solution.cpp) |
| 238 | [Product of Array Except Self](problems/arrays-and-strings/0238-Product-of-Array-Except-Self) | Medium | 2024-03-15 (3x) | [C++](problems/arrays-and-strings/0238-Product-of-Array-Except-Self/solution.cpp) |
| 240 | [Search a 2D Matrix II](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II) | Medium | 2022-07-24 (2x) | [C++](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II/solution.cpp) |
| 242 | [Valid Anagram](problems/arrays-and-strings/0242-Valid-Anagram) | Easy | 2023-12-16 (3x) | [C++](problems/arrays-and-strings/0242-Valid-Anagram/solution.cpp) |
| 243 | [Shortest Word Distance](problems/arrays-and-strings/0243-Shortest-Word-Distance) | Easy | - | [C++](problems/arrays-and-strings/0243-Shortest-Word-Distance/solution.cpp) |
| 244 | [Shortest Word Distance II](problems/arrays-and-strings/0244-Shortest-Word-Distance-II) | Medium | - | [C++](problems/arrays-and-strings/0244-Shortest-Word-Distance-II/solution.cpp) |
| 245 | [Shortest Word Distance III](problems/arrays-and-strings/0245-Shortest-Word-Distance-III) | Medium | - | [C++](problems/arrays-and-strings/0245-Shortest-Word-Distance-III/solution.cpp) |
| 251 | [Flatten 2D Vector](problems/arrays-and-strings/0251-Flatten-2D-Vector) | Medium | - | [C++](problems/arrays-and-strings/0251-Flatten-2D-Vector/solution.cpp) |
| 271 | [Encode and Decode Strings](problems/arrays-and-strings/0271-Encode-and-Decode-Strings) | Medium | - | [C++](problems/arrays-and-strings/0271-Encode-and-Decode-Strings/solution.cpp) |
| 274 | [H Index](problems/arrays-and-strings/0274-H-Index) | Medium | 2020-08-11 | [C++](problems/arrays-and-strings/0274-H-Index/solution.cpp) |
| 277 | [Find the Celebrity](problems/arrays-and-strings/0277-Find-the-Celebrity) | Medium | - | [C++](problems/arrays-and-strings/0277-Find-the-Celebrity/solution.cpp) |
| 280 | [Wiggle Sort](problems/arrays-and-strings/0280-Wiggle-Sort) | Medium | - | [C++](problems/arrays-and-strings/0280-Wiggle-Sort/solution.cpp) |
| 289 | [Game of Life](problems/arrays-and-strings/0289-Game-of-Life) | Medium | 2022-04-12 (2x) | [C++](problems/arrays-and-strings/0289-Game-of-Life/solution.cpp) |
| 290 | [Word Pattern](problems/arrays-and-strings/0290-Word-Pattern) | Easy | 2023-01-01 (3x) | [C++](problems/arrays-and-strings/0290-Word-Pattern/solution.cpp) |
| 293 | [Flip Game](problems/arrays-and-strings/0293-Flip-Game) | Easy | - | [C++](problems/arrays-and-strings/0293-Flip-Game/solution.cpp) |
| 303 | [Range Sum Query Immutable](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable) | Easy | 2021-08-16 | [C++](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable/solution.cpp) |
| 304 | [Range Sum Query 2D Immutable](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable) | Medium | 2022-06-03 (2x) | [C++](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable/solution.cpp) |
| 311 | [Sparse Matrix Multiplication](problems/arrays-and-strings/0311-Sparse-Matrix-Multiplication) | Medium | - | [C++](problems/arrays-and-strings/0311-Sparse-Matrix-Multiplication/solution.cpp) |
| 325 | [Maximum Size Subarray Sum Equals k](problems/arrays-and-strings/0325-Maximum-Size-Subarray-Sum-Equals-k) | Medium | - | [C++](problems/arrays-and-strings/0325-Maximum-Size-Subarray-Sum-Equals-k/solution.cpp) |
| 334 | [Increasing Triplet Subsequence](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence) | Medium | 2022-10-11 (2x) | [C++](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence/solution.cpp) |
| 347 | [Top K Frequent Elements](problems/arrays-and-strings/0347-Top-K-Frequent-Elements) | Medium | 2023-05-22 (3x) | [C++](problems/arrays-and-strings/0347-Top-K-Frequent-Elements/solution.cpp) |
| 370 | [Range Addition](problems/arrays-and-strings/0370-Range-Addition) | Medium | - | [C++](problems/arrays-and-strings/0370-Range-Addition/solution.cpp) |
| 383 | [Ransom Note](problems/arrays-and-strings/0383-Ransom-Note) | Easy | 2022-08-25 (2x) | [C++](problems/arrays-and-strings/0383-Ransom-Note/solution.cpp) |
| 409 | [Longest Palindrome](problems/arrays-and-strings/0409-Longest-Palindrome) | Easy | 2024-06-04 (2x) | [C++](problems/arrays-and-strings/0409-Longest-Palindrome/solution.cpp) |
| 414 | [Third Maximum Number](problems/arrays-and-strings/0414-Third-Maximum-Number) | Easy | - | [C++](problems/arrays-and-strings/0414-Third-Maximum-Number/solution.cpp) |
| 415 | [Add Strings](problems/arrays-and-strings/0415-Add-Strings) | Easy | 2021-08-09 | [C++](problems/arrays-and-strings/0415-Add-Strings/solution.cpp) |
| 442 | [Find All Duplicates in an Array](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array) | Medium | 2024-03-25 (3x) | [C++](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array/solution.cpp) |
| 447 | [Number of Boomerangs](problems/arrays-and-strings/0447-Number-of-Boomerangs) | Medium | - | [C++](problems/arrays-and-strings/0447-Number-of-Boomerangs/solution.cpp) |
| 448 | [Find All Numbers Disappeared in an Array](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array) | Easy | 2021-11-18 | [C++](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array/solution.cpp) |
| 451 | [Sort Characters By Frequency](problems/arrays-and-strings/0451-Sort-Characters-By-Frequency) | Medium | 2024-02-07 (4x) | [C++](problems/arrays-and-strings/0451-Sort-Characters-By-Frequency/solution.cpp) |
| 454 | [4Sum II](problems/arrays-and-strings/0454-4Sum-II) | Medium | 2022-02-03 (2x) | [C++](problems/arrays-and-strings/0454-4Sum-II/solution.cpp) |
| 463 | [Island Perimeter](problems/arrays-and-strings/0463-Island-Perimeter) | Easy | 2024-04-18 (3x) | [C++](problems/arrays-and-strings/0463-Island-Perimeter/solution.cpp) |
| 485 | [Max Consecutive Ones](problems/arrays-and-strings/0485-Max-Consecutive-Ones) | Easy | 2021-09-21 | [C++](problems/arrays-and-strings/0485-Max-Consecutive-Ones/solution.cpp) |
| 498 | [Diagonal Traverse](problems/arrays-and-strings/0498-Diagonal-Traverse) | Medium | 2025-08-25 (2x) | [C++](problems/arrays-and-strings/0498-Diagonal-Traverse/solution.cpp) |
| 520 | [Detect Capital](problems/arrays-and-strings/0520-Detect-Capital) | Easy | 2023-01-02 (3x) | [C++](problems/arrays-and-strings/0520-Detect-Capital/solution.cpp) |
| 523 | [Continuous Subarray Sum](problems/arrays-and-strings/0523-Continuous-Subarray-Sum) | Medium | 2024-06-08 (2x) | [C++](problems/arrays-and-strings/0523-Continuous-Subarray-Sum/solution.cpp) |
| 525 | [Contiguous Array](problems/arrays-and-strings/0525-Contiguous-Array) | Medium | 2024-03-16 (4x) | [C++](problems/arrays-and-strings/0525-Contiguous-Array/solution.cpp) |
| 532 | [K diff Pairs in an Array](problems/arrays-and-strings/0532-K-diff-Pairs-in-an-Array) | Medium | 2022-02-09 (2x) | [C++](problems/arrays-and-strings/0532-K-diff-Pairs-in-an-Array/solution.cpp) |
| 541 | [Reverse String II](problems/arrays-and-strings/0541-Reverse-String-II) | Easy | - | [C++](problems/arrays-and-strings/0541-Reverse-String-II/solution.cpp) |
| 551 | [Student Attendance Record I](problems/arrays-and-strings/0551-Student-Attendance-Record-I) | Easy | - | [C++](problems/arrays-and-strings/0551-Student-Attendance-Record-I/solution.cpp) |
| 557 | [Reverse Words in a String III](problems/arrays-and-strings/0557-Reverse-Words-in-a-String-III) | Easy | 2023-10-01 (2x) | [C++](problems/arrays-and-strings/0557-Reverse-Words-in-a-String-III/solution.cpp) |
| 560 | [Subarray Sum Equals K](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K) | Medium | 2022-02-10 (2x) | [C++](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K/solution.cpp) |
| 561 | [Array Partition](problems/arrays-and-strings/0561-Array-Partition) | Easy | - | [C++](problems/arrays-and-strings/0561-Array-Partition/solution.cpp) |
| 566 | [Reshape the Matrix](problems/arrays-and-strings/0566-Reshape-the-Matrix) | Easy | 2021-07-05 | [C++](problems/arrays-and-strings/0566-Reshape-the-Matrix/solution.cpp) |
| 594 | [Longest Harmonious Subsequence](problems/arrays-and-strings/0594-Longest-Harmonious-Subsequence) | Easy | 2025-06-30 (2x) | [C++](problems/arrays-and-strings/0594-Longest-Harmonious-Subsequence/solution.cpp) |
| 599 | [Minimum Index Sum of Two Lists](problems/arrays-and-strings/0599-Minimum-Index-Sum-of-Two-Lists) | Easy | - | [C++](problems/arrays-and-strings/0599-Minimum-Index-Sum-of-Two-Lists/solution.cpp) |
| 609 | [Find Duplicate File in System](problems/arrays-and-strings/0609-Find-Duplicate-File-in-System) | Medium | 2022-09-19 (2x) | [C++](problems/arrays-and-strings/0609-Find-Duplicate-File-in-System/solution.cpp) |
| 624 | [Maximum Distance in Arrays](problems/arrays-and-strings/0624-Maximum-Distance-in-Arrays) | Medium | 2024-08-16 | [C++](problems/arrays-and-strings/0624-Maximum-Distance-in-Arrays/solution.cpp) |
| 628 | [Maximum Product of Three Numbers](problems/arrays-and-strings/0628-Maximum-Product-of-Three-Numbers) | Easy | 2026-07-26 | [C++](problems/arrays-and-strings/0628-Maximum-Product-of-Three-Numbers/solution.cpp) |
| 645 | [Set Mismatch](problems/arrays-and-strings/0645-Set-Mismatch) | Easy | 2024-01-22 (3x) | [C++](problems/arrays-and-strings/0645-Set-Mismatch/solution.cpp) |
| 661 | [Image Smoother](problems/arrays-and-strings/0661-Image-Smoother) | Easy | 2023-12-19 | [C++](problems/arrays-and-strings/0661-Image-Smoother/solution.cpp) |
| 665 | [Non decreasing Array](problems/arrays-and-strings/0665-Non-decreasing-Array) | Medium | 2022-06-25 (2x) | [C++](problems/arrays-and-strings/0665-Non-decreasing-Array/solution.cpp) |
| 674 | [Longest Continuous Increasing Subsequence](problems/arrays-and-strings/0674-Longest-Continuous-Increasing-Subsequence) | Easy | - | [C++](problems/arrays-and-strings/0674-Longest-Continuous-Increasing-Subsequence/solution.cpp) |
| 697 | [Degree of an Array](problems/arrays-and-strings/0697-Degree-of-an-Array) | Easy | - | [C++](problems/arrays-and-strings/0697-Degree-of-an-Array/solution.cpp) |
| 724 | [Find Pivot Index](problems/arrays-and-strings/0724-Find-Pivot-Index) | Easy | - | [C++](problems/arrays-and-strings/0724-Find-Pivot-Index/solution.cpp) |
| 747 | [Largest Number At Least Twice of Others](problems/arrays-and-strings/0747-Largest-Number-At-Least-Twice-of-Others) | Easy | - | [C++](problems/arrays-and-strings/0747-Largest-Number-At-Least-Twice-of-Others/solution.cpp) |
| 748 | [Shortest Completing Word](problems/arrays-and-strings/0748-Shortest-Completing-Word) | Easy | - | [C++](problems/arrays-and-strings/0748-Shortest-Completing-Word/solution.cpp) |
| 766 | [Toeplitz Matrix](problems/arrays-and-strings/0766-Toeplitz-Matrix) | Easy | 2022-10-31 | [C++](problems/arrays-and-strings/0766-Toeplitz-Matrix/solution.cpp) |
| 771 | [Jewels and Stones](problems/arrays-and-strings/0771-Jewels-and-Stones) | Easy | 2020-05-02 | [C++](problems/arrays-and-strings/0771-Jewels-and-Stones/solution.cpp) |
| 796 | [Rotate String](problems/arrays-and-strings/0796-Rotate-String) | Easy | 2026-05-03 (2x) | [C++](problems/arrays-and-strings/0796-Rotate-String/solution.cpp) |
| 806 | [Number of Lines To Write String](problems/arrays-and-strings/0806-Number-of-Lines-To-Write-String) | Easy | - | [C++](problems/arrays-and-strings/0806-Number-of-Lines-To-Write-String/solution.cpp) |
| 819 | [Most Common Word](problems/arrays-and-strings/0819-Most-Common-Word) | Easy | - | [C++](problems/arrays-and-strings/0819-Most-Common-Word/solution.cpp) |
| 821 | [Shortest Distance to a Character](problems/arrays-and-strings/0821-Shortest-Distance-to-a-Character) | Easy | 2021-02-07 | [C++](problems/arrays-and-strings/0821-Shortest-Distance-to-a-Character/solution.cpp) |
| 830 | [Positions of Large Groups](problems/arrays-and-strings/0830-Positions-of-Large-Groups) | Easy | - | [C++](problems/arrays-and-strings/0830-Positions-of-Large-Groups/solution.cpp) |
| 832 | [Flipping an Image](problems/arrays-and-strings/0832-Flipping-an-Image) | Easy | 2020-11-10 | [C++](problems/arrays-and-strings/0832-Flipping-an-Image/solution.cpp) |
| 849 | [Maximize Distance to Closest Person](problems/arrays-and-strings/0849-Maximize-Distance-to-Closest-Person) | Medium | 2022-01-16 (2x) | [C++](problems/arrays-and-strings/0849-Maximize-Distance-to-Closest-Person/solution.cpp) |
| 867 | [Transpose Matrix](problems/arrays-and-strings/0867-Transpose-Matrix) | Easy | 2023-12-10 (2x) | [C++](problems/arrays-and-strings/0867-Transpose-Matrix/solution.cpp) |
| 896 | [Monotonic Array](problems/arrays-and-strings/0896-Monotonic-Array) | Easy | 2023-09-29 | [C++](problems/arrays-and-strings/0896-Monotonic-Array/solution.cpp) |
| 905 | [Sort Array By Parity](problems/arrays-and-strings/0905-Sort-Array-By-Parity) | Easy | 2023-09-28 (3x) | [C++](problems/arrays-and-strings/0905-Sort-Array-By-Parity/solution.cpp) |
| 929 | [Unique Email Addresses](problems/arrays-and-strings/0929-Unique-Email-Addresses) | Easy | 2021-09-27 | [C++](problems/arrays-and-strings/0929-Unique-Email-Addresses/solution.cpp) |
| 941 | [Valid Mountain Array](problems/arrays-and-strings/0941-Valid-Mountain-Array) | Easy | 2022-01-25 (2x) | [C++](problems/arrays-and-strings/0941-Valid-Mountain-Array/solution.cpp) |
| 953 | [Verifying an Alien Dictionary](problems/arrays-and-strings/0953-Verifying-an-Alien-Dictionary) | Easy | 2023-02-02 (2x) | [C++](problems/arrays-and-strings/0953-Verifying-an-Alien-Dictionary/solution.cpp) |
| 966 | [Vowel Spellchecker](problems/arrays-and-strings/0966-Vowel-Spellchecker) | Medium | 2025-09-14 (2x) | [C++](problems/arrays-and-strings/0966-Vowel-Spellchecker/solution.cpp), [Notes](problems/arrays-and-strings/0966-Vowel-Spellchecker/readme.md) |
| 974 | [Subarray Sums Divisible by K](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K) | Medium | 2024-06-09 (2x) | [C++](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K/solution.cpp) |
| 985 | [Sum of Even Numbers After Queries](problems/arrays-and-strings/0985-Sum-of-Even-Numbers-After-Queries) | Medium | 2022-09-21 | [C++](problems/arrays-and-strings/0985-Sum-of-Even-Numbers-After-Queries/solution.cpp) |
| 989 | [Add to Array Form of Integer](problems/arrays-and-strings/0989-Add-to-Array-Form-of-Integer) | Easy | 2023-02-15 | [C++](problems/arrays-and-strings/0989-Add-to-Array-Form-of-Integer/solution.cpp) |
| 1002 | [Find Common Characters](problems/arrays-and-strings/1002-Find-Common-Characters) | Easy | 2024-06-05 | [C++](problems/arrays-and-strings/1002-Find-Common-Characters/solution.cpp) |
| 1013 | [Partition Array Into Three Parts With Equal Sum](problems/arrays-and-strings/1013-Partition-Array-Into-Three-Parts-With-Equal-Sum) | Easy | - | [C++](problems/arrays-and-strings/1013-Partition-Array-Into-Three-Parts-With-Equal-Sum/solution.cpp) |
| 1089 | [Duplicate Zeros](problems/arrays-and-strings/1089-Duplicate-Zeros) | Easy | - | [C++](problems/arrays-and-strings/1089-Duplicate-Zeros/solution.cpp) |
| 1122 | [Relative Sort Array](problems/arrays-and-strings/1122-Relative-Sort-Array) | Easy | 2024-06-11 | [C++](problems/arrays-and-strings/1122-Relative-Sort-Array/solution.cpp) |
| 1128 | [Number of Equivalent Domino Pairs](problems/arrays-and-strings/1128-Number-of-Equivalent-Domino-Pairs) | Easy | 2025-05-04 | [C++](problems/arrays-and-strings/1128-Number-of-Equivalent-Domino-Pairs/solution.cpp) |
| 1160 | [Find Words That Can Be Formed by Characters](problems/arrays-and-strings/1160-Find-Words-That-Can-Be-Formed-by-Characters) | Easy | 2023-12-02 | [C++](problems/arrays-and-strings/1160-Find-Words-That-Can-Be-Formed-by-Characters/solution.cpp) |
| 1184 | [Distance Between Bus Stops](problems/arrays-and-strings/1184-Distance-Between-Bus-Stops) | Easy | - | [C++](problems/arrays-and-strings/1184-Distance-Between-Bus-Stops/solution.cpp) |
| 1200 | [Minimum Absolute Difference](problems/arrays-and-strings/1200-Minimum-Absolute-Difference) | Easy | 2026-01-26 (2x) | [C++](problems/arrays-and-strings/1200-Minimum-Absolute-Difference/solution.cpp) |
| 1207 | [Unique Number of Occurrences](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences) | Easy | 2024-01-17 (2x) | [C++](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences/solution.cpp) |
| 1260 | [Shift 2D Grid](problems/arrays-and-strings/1260-Shift-2D-Grid) | Easy | 2026-07-20 (2x) | [C++](problems/arrays-and-strings/1260-Shift-2D-Grid/solution.cpp) |
| 1287 | [Element Appearing More Than 25 In Sorted Array](problems/arrays-and-strings/1287-Element-Appearing-More-Than-25-In-Sorted-Array) | Easy | 2023-12-11 | [C++](problems/arrays-and-strings/1287-Element-Appearing-More-Than-25-In-Sorted-Array/solution.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits) | Easy | 2025-04-30 | [C++](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits/solution.cpp) |
| 1304 | [Find N Unique Integers Sum up to Zero](problems/arrays-and-strings/1304-Find-N-Unique-Integers-Sum-up-to-Zero) | Easy | 2025-09-07 | [C++](problems/arrays-and-strings/1304-Find-N-Unique-Integers-Sum-up-to-Zero/solution.cpp) |
| 1313 | [Decompress Run Length Encoded List](problems/arrays-and-strings/1313-Decompress-Run-Length-Encoded-List) | Easy | - | [C++](problems/arrays-and-strings/1313-Decompress-Run-Length-Encoded-List/solution.cpp) |
| 1331 | [Rank Transform of an Array](problems/arrays-and-strings/1331-Rank-Transform-of-an-Array) | Easy | 2026-07-12 (2x) | [C++](problems/arrays-and-strings/1331-Rank-Transform-of-an-Array/solution.cpp) |
| 1346 | [Check If N and Its Double Exist](problems/arrays-and-strings/1346-Check-If-N-and-Its-Double-Exist) | Easy | 2024-12-01 | [C++](problems/arrays-and-strings/1346-Check-If-N-and-Its-Double-Exist/solution.cpp) |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](problems/arrays-and-strings/1365-How-Many-Numbers-Are-Smaller-Than-the-Current-Number) | Easy | - | [C++](problems/arrays-and-strings/1365-How-Many-Numbers-Are-Smaller-Than-the-Current-Number/solution.cpp) |
| 1380 | [Lucky Numbers in a Matrix](problems/arrays-and-strings/1380-Lucky-Numbers-in-a-Matrix) | Medium | 2024-07-19 | [C++](problems/arrays-and-strings/1380-Lucky-Numbers-in-a-Matrix/solution.cpp) |
| 1389 | [Create Target Array in the Given Order](problems/arrays-and-strings/1389-Create-Target-Array-in-the-Given-Order) | Medium | - | [C++](problems/arrays-and-strings/1389-Create-Target-Array-in-the-Given-Order/solution.cpp) |
| 1394 | [Find Lucky Integer in an Array](problems/arrays-and-strings/1394-Find-Lucky-Integer-in-an-Array) | Medium | 2025-07-05 | [C++](problems/arrays-and-strings/1394-Find-Lucky-Integer-in-an-Array/solution.cpp) |
| 1431 | [Kids With the Greatest Number of Candies](problems/arrays-and-strings/1431-Kids-With-the-Greatest-Number-of-Candies) | Medium | 2023-04-17 | [C++](problems/arrays-and-strings/1431-Kids-With-the-Greatest-Number-of-Candies/solution.cpp) |
| 1436 | [Destination City](problems/arrays-and-strings/1436-Destination-City) | Medium | 2023-12-15 | [C++](problems/arrays-and-strings/1436-Destination-City/solution.cpp) |
| 1450 | [Number of Students Doing Homework at a Given Time](problems/arrays-and-strings/1450-Number-of-Students-Doing-Homework-at-a-Given-Time) | Medium | - | [C++](problems/arrays-and-strings/1450-Number-of-Students-Doing-Homework-at-a-Given-Time/solution.cpp) |
| 1460 | [Make Two Arrays Equal by Reversing Subarrays](problems/arrays-and-strings/1460-Make-Two-Arrays-Equal-by-Reversing-Subarrays) | Medium | 2024-08-03 | [C++](problems/arrays-and-strings/1460-Make-Two-Arrays-Equal-by-Reversing-Subarrays/solution.cpp) |
| 1464 | [Maximum Product of Two Elements in an Array](problems/arrays-and-strings/1464-Maximum-Product-of-Two-Elements-in-an-Array) | Medium | 2026-07-27 (2x) | [C++](problems/arrays-and-strings/1464-Maximum-Product-of-Two-Elements-in-an-Array/solution.cpp) |
| 1470 | [Shuffle the Array](problems/arrays-and-strings/1470-Shuffle-the-Array) | Medium | 2023-02-06 | [C++](problems/arrays-and-strings/1470-Shuffle-the-Array/solution.cpp) |
| 1480 | [Running Sum of 1d Array](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array) | Easy | 2022-06-01 (2x) | [C++](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array/solution.cpp) |
| 1491 | [Average Salary Excluding the Minimum and Maximum Salary](problems/arrays-and-strings/1491-Average-Salary-Excluding-the-Minimum-and-Maximum-Salary) | Medium | 2023-05-01 | [C++](problems/arrays-and-strings/1491-Average-Salary-Excluding-the-Minimum-and-Maximum-Salary/solution.cpp) |
| 1502 | [Can Make Arithmetic Progression From Sequence](problems/arrays-and-strings/1502-Can-Make-Arithmetic-Progression-From-Sequence) | Medium | 2023-06-06 | [C++](problems/arrays-and-strings/1502-Can-Make-Arithmetic-Progression-From-Sequence/solution.cpp) |
| 1518 | [Water Bottles](problems/arrays-and-strings/1518-Water-Bottles) | Medium | 2025-10-01 (2x) | [C++](problems/arrays-and-strings/1518-Water-Bottles/solution.cpp) |
| 1528 | [Shuffle String](problems/arrays-and-strings/1528-Shuffle-String) | Medium | - | [C++](problems/arrays-and-strings/1528-Shuffle-String/solution.cpp) |
| 1534 | [Count Good Triplets](problems/arrays-and-strings/1534-Count-Good-Triplets) | Medium | 2025-04-14 | [C++](problems/arrays-and-strings/1534-Count-Good-Triplets/solution.cpp) |
| 1550 | [Three Consecutive Odds](problems/arrays-and-strings/1550-Three-Consecutive-Odds) | Medium | 2025-05-11 (2x) | [C++](problems/arrays-and-strings/1550-Three-Consecutive-Odds/solution.cpp) |
| 1572 | [Matrix Diagonal Sum](problems/arrays-and-strings/1572-Matrix-Diagonal-Sum) | Medium | 2023-05-08 | [C++](problems/arrays-and-strings/1572-Matrix-Diagonal-Sum/solution.cpp) |
| 1582 | [Special Positions in a Binary Matrix](problems/arrays-and-strings/1582-Special-Positions-in-a-Binary-Matrix) | Medium | 2026-03-04 (2x) | [C++](problems/arrays-and-strings/1582-Special-Positions-in-a-Binary-Matrix/solution.cpp) |
| 1588 | [Sum of All Odd Length Subarrays](problems/arrays-and-strings/1588-Sum-of-All-Odd-Length-Subarrays) | Medium | - | [C++](problems/arrays-and-strings/1588-Sum-of-All-Odd-Length-Subarrays/solution.cpp) |
| 1619 | [Mean of Array After Removing Some Elements](problems/arrays-and-strings/1619-Mean-of-Array-After-Removing-Some-Elements) | Medium | - | [C++](problems/arrays-and-strings/1619-Mean-of-Array-After-Removing-Some-Elements/solution.cpp) |
| 1636 | [Sort Array by Increasing Frequency](problems/arrays-and-strings/1636-Sort-Array-by-Increasing-Frequency) | Medium | 2024-07-23 | [C++](problems/arrays-and-strings/1636-Sort-Array-by-Increasing-Frequency/solution.cpp) |
| 1657 | [Determine if Two Strings Are Close](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close) | Medium | 2024-01-14 (3x) | [C++](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close/solution.cpp) |
| 1672 | [Richest Customer Wealth](problems/arrays-and-strings/1672-Richest-Customer-Wealth) | Easy | 2022-01-31 | [C++](problems/arrays-and-strings/1672-Richest-Customer-Wealth/solution.cpp) |
| 1732 | [Find the Highest Altitude](problems/arrays-and-strings/1732-Find-the-Highest-Altitude) | Easy | 2026-06-19 (2x) | [C++](problems/arrays-and-strings/1732-Find-the-Highest-Altitude/solution.cpp) |
| 1935 | [Maximum Number of Words You Can Type](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type) | Easy | 2025-09-15 | [C++ (2)](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type), [Notes](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type/readme.md) |
| 2215 | [Find the Difference of Two Arrays](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays) | Easy | 2023-05-03 | [C++](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays/solution.cpp) |
| 2264 | [Largest 3 Same Digit Number in String](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String) | Easy | 2025-08-14 (2x) | [C++](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String/solution.cpp) |
| 2352 | [Equal Row and Column Pairs](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs) | Medium | 2023-06-13 | [C++](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs/solution.cpp) |
| 2785 | [Sort Vowels in a String](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String) | Medium | 2025-09-11 (2x) | [C++](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/solution.cpp), [Notes](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/readme.md) |
| 3005 | [Count Elements With Maximum Frequency](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency) | Easy | 2025-09-22 (2x) | [C++](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency/solution.cpp) |
| 3375 | [Minimum Operations to Make Array Values Equal to K](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K) | Easy | 2025-04-09 | [C++](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K/solution.cpp) |

</details>

<details>
<summary>Two Pointers & Sliding Window (79)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 3 | [Longest Substring Without Repeating Characters](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters) | Medium | 2022-06-10 (2x) | [C++](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters/solution.cpp) |
| 11 | [Container With Most Water](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water) | Medium | 2025-10-04 (3x) | [C++](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water/solution.cpp) |
| 15 | [3Sum](problems/two-pointers-and-sliding-window/0015-3Sum) | Medium | 2021-10-28 (2x) | [C++](problems/two-pointers-and-sliding-window/0015-3Sum/solution.cpp) |
| 16 | [3Sum Closest](problems/two-pointers-and-sliding-window/0016-3Sum-Closest) | Medium | 2022-10-08 (2x) | [C++](problems/two-pointers-and-sliding-window/0016-3Sum-Closest/solution.cpp) |
| 18 | [4Sum](problems/two-pointers-and-sliding-window/0018-4Sum) | Medium | 2021-07-16 | [C++](problems/two-pointers-and-sliding-window/0018-4Sum/solution.cpp) |
| 26 | [Remove Duplicates from Sorted Array](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array) | Easy | 2022-11-11 | [C++](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array/solution.cpp) |
| 30 | [Substring with Concatenation of All Words](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words) | Hard | 2022-08-13 | [C++](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words/solution.cpp) |
| 42 | [Trapping Rain Water](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water) | Hard | 2024-04-12 (3x) | [C++](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water/solution.cpp) |
| 75 | [Sort Colors](problems/two-pointers-and-sliding-window/0075-Sort-Colors) | Medium | 2025-05-17 (4x) | [C++](problems/two-pointers-and-sliding-window/0075-Sort-Colors/solution.cpp) |
| 76 | [Minimum Window Substring](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring) | Hard | 2024-02-04 (3x) | [C++](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring/solution.cpp) |
| 80 | [Remove Duplicates from Sorted Array II](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II) | Medium | 2022-02-06 (2x) | [C++](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II/solution.cpp) |
| 88 | [Merge Sorted Array](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array) | Easy | 2022-06-07 (2x) | [C++](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array/solution.cpp) |
| 121 | [Best Time to Buy and Sell Stock](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock) | Easy | 2023-02-25 (3x) | [C++](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock/solution.cpp) |
| 125 | [Valid Palindrome](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome) | Easy | 2020-08-03 | [C++](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome/solution.cpp) |
| 159 | [Longest Substring with At Most Two Distinct Characters](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters/solution.cpp) |
| 165 | [Compare Version Numbers](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers) | Medium | 2025-09-23 (4x) | [C++](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers/solution.cpp) |
| 167 | [Two Sum II Input Array Is Sorted](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted) | Medium | 2022-06-09 | [C++](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted/solution.cpp) |
| 187 | [Repeated DNA Sequences](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences) | Medium | 2020-10-17 | [C++](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences/solution.cpp) |
| 209 | [Minimum Size Subarray Sum](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum) | Medium | 2023-07-06 | [C++](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum/solution.cpp) |
| 239 | [Sliding Window Maximum](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum) | Hard | 2023-08-16 (2x) | [C++](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum/solution.cpp) |
| 283 | [Move Zeroes](problems/two-pointers-and-sliding-window/0283-Move-Zeroes) | Easy | 2020-04-04 | [C++](problems/two-pointers-and-sliding-window/0283-Move-Zeroes/solution.cpp) |
| 340 | [Longest Substring with At Most K Distinct Characters](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters/solution.cpp) |
| 344 | [Reverse String](problems/two-pointers-and-sliding-window/0344-Reverse-String) | Easy | 2024-06-02 (3x) | [C++](problems/two-pointers-and-sliding-window/0344-Reverse-String/solution.cpp) |
| 345 | [Reverse Vowels of a String](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String) | Easy | 2022-11-04 | [C++](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String/solution.cpp) |
| 349 | [Intersection of Two Arrays](problems/two-pointers-and-sliding-window/0349-Intersection-of-Two-Arrays) | Easy | 2024-03-10 | [C++](problems/two-pointers-and-sliding-window/0349-Intersection-of-Two-Arrays/solution.cpp) |
| 350 | [Intersection of Two Arrays II](problems/two-pointers-and-sliding-window/0350-Intersection-of-Two-Arrays-II) | Easy | 2024-07-02 (2x) | [C++](problems/two-pointers-and-sliding-window/0350-Intersection-of-Two-Arrays-II/solution.cpp) |
| 392 | [Is Subsequence](problems/two-pointers-and-sliding-window/0392-Is-Subsequence) | Medium | 2023-09-22 (3x) | [C++](problems/two-pointers-and-sliding-window/0392-Is-Subsequence/solution.cpp) |
| 424 | [Longest Repeating Character Replacement](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement/solution.cpp) |
| 438 | [Find All Anagrams in a String](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String) | Medium | 2023-02-05 (3x) | [C++](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String/solution.cpp) |
| 443 | [String Compression](problems/two-pointers-and-sliding-window/0443-String-Compression) | Medium | 2023-03-02 | [C++](problems/two-pointers-and-sliding-window/0443-String-Compression/solution.cpp) |
| 487 | [Max Consecutive Ones II](problems/two-pointers-and-sliding-window/0487-Max-Consecutive-Ones-II) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0487-Max-Consecutive-Ones-II/solution.cpp) |
| 524 | [Longest Word in Dictionary through Deleting](problems/two-pointers-and-sliding-window/0524-Longest-Word-in-Dictionary-through-Deleting) | Medium | 2021-02-22 | [C++](problems/two-pointers-and-sliding-window/0524-Longest-Word-in-Dictionary-through-Deleting/solution.cpp) |
| 567 | [Permutation in String](problems/two-pointers-and-sliding-window/0567-Permutation-in-String) | Medium | 2024-10-05 (4x) | [C++](problems/two-pointers-and-sliding-window/0567-Permutation-in-String/solution.cpp) |
| 581 | [Shortest Unsorted Continuous Subarray](problems/two-pointers-and-sliding-window/0581-Shortest-Unsorted-Continuous-Subarray) | Medium | 2022-05-03 (2x) | [C++](problems/two-pointers-and-sliding-window/0581-Shortest-Unsorted-Continuous-Subarray/solution.cpp) |
| 632 | [Smallest Range Covering Elements from K Lists](problems/two-pointers-and-sliding-window/0632-Smallest-Range-Covering-Elements-from-K-Lists) | Hard | 2024-10-13 | [C++](problems/two-pointers-and-sliding-window/0632-Smallest-Range-Covering-Elements-from-K-Lists/solution.cpp) |
| 643 | [Maximum Average Subarray I](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I) | Easy | - | [C++](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I/solution.cpp) |
| 680 | [Valid Palindrome II](problems/two-pointers-and-sliding-window/0680-Valid-Palindrome-II) | Easy | 2022-04-02 | [C++](problems/two-pointers-and-sliding-window/0680-Valid-Palindrome-II/solution.cpp) |
| 713 | [Subarray Product Less Than K](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K) | Medium | 2024-03-27 (2x) | [C++](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K/solution.cpp) |
| 767 | [Reorganize String](problems/two-pointers-and-sliding-window/0767-Reorganize-String) | Medium | 2023-08-23 | [C++](problems/two-pointers-and-sliding-window/0767-Reorganize-String/solution.cpp) |
| 844 | [Backspace String Compare](problems/two-pointers-and-sliding-window/0844-Backspace-String-Compare) | Easy | 2023-10-19 (3x) | [C++](problems/two-pointers-and-sliding-window/0844-Backspace-String-Compare/solution.cpp) |
| 881 | [Boats to Save People](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People) | Medium | 2024-05-04 (4x) | [C++](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People/solution.cpp) |
| 904 | [Fruit Into Baskets](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets) | Medium | 2025-08-04 (2x) | [C++](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets/solution.cpp) |
| 917 | [Reverse Only Letters](problems/two-pointers-and-sliding-window/0917-Reverse-Only-Letters) | Easy | 2021-09-14 | [C++](problems/two-pointers-and-sliding-window/0917-Reverse-Only-Letters/solution.cpp) |
| 922 | [Sort Array By Parity II](problems/two-pointers-and-sliding-window/0922-Sort-Array-By-Parity-II) | Easy | 2021-09-28 | [C++](problems/two-pointers-and-sliding-window/0922-Sort-Array-By-Parity-II/solution.cpp) |
| 925 | [Long Pressed Name](problems/two-pointers-and-sliding-window/0925-Long-Pressed-Name) | Easy | - | [C++](problems/two-pointers-and-sliding-window/0925-Long-Pressed-Name/solution.cpp) |
| 930 | [Binary Subarrays With Sum](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum) | Medium | 2024-03-14 | [C++](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum/solution.cpp) |
| 942 | [DI String Match](problems/two-pointers-and-sliding-window/0942-DI-String-Match) | Easy | - | [C++](problems/two-pointers-and-sliding-window/0942-DI-String-Match/solution.cpp) |
| 978 | [Longest Turbulent Subarray](problems/two-pointers-and-sliding-window/0978-Longest-Turbulent-Subarray) | Medium | 2021-09-15 | [C++](problems/two-pointers-and-sliding-window/0978-Longest-Turbulent-Subarray/solution.cpp) |
| 986 | [Interval List Intersections](problems/two-pointers-and-sliding-window/0986-Interval-List-Intersections) | Medium | 2021-11-24 (2x) | [C++](problems/two-pointers-and-sliding-window/0986-Interval-List-Intersections/solution.cpp) |
| 992 | [Subarrays with K Different Integers](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers) | Hard | 2024-03-30 | [C++](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers/solution.cpp) |
| 1004 | [Max Consecutive Ones III](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III) | Medium | 2021-06-29 | [C++](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III/solution.cpp) |
| 1052 | [Grumpy Bookstore Owner](problems/two-pointers-and-sliding-window/1052-Grumpy-Bookstore-Owner) | Medium | 2024-06-21 | [C++](problems/two-pointers-and-sliding-window/1052-Grumpy-Bookstore-Owner/solution.cpp) |
| 1208 | [Get Equal Substrings Within Budget](problems/two-pointers-and-sliding-window/1208-Get-Equal-Substrings-Within-Budget) | Medium | 2024-05-28 | [C++](problems/two-pointers-and-sliding-window/1208-Get-Equal-Substrings-Within-Budget/solution.cpp) |
| 1234 | [Replace the Substring for Balanced String](problems/two-pointers-and-sliding-window/1234-Replace-the-Substring-for-Balanced-String) | Medium | - | [C++](problems/two-pointers-and-sliding-window/1234-Replace-the-Substring-for-Balanced-String/solution.cpp) |
| 1248 | [Count Number of Nice Subarrays](problems/two-pointers-and-sliding-window/1248-Count-Number-of-Nice-Subarrays) | Medium | 2024-06-22 | [C++](problems/two-pointers-and-sliding-window/1248-Count-Number-of-Nice-Subarrays/solution.cpp) |
| 1358 | [Number of Substrings Containing All Three Characters](problems/two-pointers-and-sliding-window/1358-Number-of-Substrings-Containing-All-Three-Characters) | Medium | 2026-06-30 (2x) | [C++](problems/two-pointers-and-sliding-window/1358-Number-of-Substrings-Containing-All-Three-Characters/solution.cpp) |
| 1423 | [Maximum Points You Can Obtain from Cards](problems/two-pointers-and-sliding-window/1423-Maximum-Points-You-Can-Obtain-from-Cards) | Medium | 2022-06-26 (2x) | [C++](problems/two-pointers-and-sliding-window/1423-Maximum-Points-You-Can-Obtain-from-Cards/solution.cpp) |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length) | Medium | 2023-05-05 | [C++](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length/solution.cpp) |
| 1493 | [Longest Subarray of 1s After Deleting One Element](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element) | Medium | 2025-08-24 (2x) | [C++](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element/solution.cpp) |
| 1498 | [Number of Subsequences That Satisfy the Given Sum Condition](problems/two-pointers-and-sliding-window/1498-Number-of-Subsequences-That-Satisfy-the-Given-Sum-Condition) | Medium | 2025-06-29 (2x) | [C++](problems/two-pointers-and-sliding-window/1498-Number-of-Subsequences-That-Satisfy-the-Given-Sum-Condition/solution.cpp) |
| 1574 | [Shortest Subarray to be Removed to Make Array Sorted](problems/two-pointers-and-sliding-window/1574-Shortest-Subarray-to-be-Removed-to-Make-Array-Sorted) | Medium | 2024-11-15 | [C++](problems/two-pointers-and-sliding-window/1574-Shortest-Subarray-to-be-Removed-to-Make-Array-Sorted/solution.cpp) |
| 1658 | [Minimum Operations to Reduce X to Zero](problems/two-pointers-and-sliding-window/1658-Minimum-Operations-to-Reduce-X-to-Zero) | Medium | 2026-09-23 (4x) | [C++](problems/two-pointers-and-sliding-window/1658-Minimum-Operations-to-Reduce-X-to-Zero/solution.cpp) |
| 1679 | [Max Number of K Sum Pairs](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) | Medium | 2022-05-04 (2x) | [C++ (2)](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) |
| 1695 | [Maximum Erasure Value](problems/two-pointers-and-sliding-window/1695-Maximum-Erasure-Value) | Medium | 2025-07-22 (3x) | [C++](problems/two-pointers-and-sliding-window/1695-Maximum-Erasure-Value/solution.cpp) |
| 1750 | [Minimum Length of String After Deleting Similar Ends](problems/two-pointers-and-sliding-window/1750-Minimum-Length-of-String-After-Deleting-Similar-Ends) | Medium | 2024-03-05 | [C++](problems/two-pointers-and-sliding-window/1750-Minimum-Length-of-String-After-Deleting-Similar-Ends/solution.cpp) |
| 1768 | [Merge Strings Alternately](problems/two-pointers-and-sliding-window/1768-Merge-Strings-Alternately) | Medium | 2023-04-18 | [C++](problems/two-pointers-and-sliding-window/1768-Merge-Strings-Alternately/solution.cpp) |
| 1838 | [Frequency of the Most Frequent Element](problems/two-pointers-and-sliding-window/1838-Frequency-of-the-Most-Frequent-Element) | Medium | 2023-11-18 | [C++](problems/two-pointers-and-sliding-window/1838-Frequency-of-the-Most-Frequent-Element/solution.cpp) |
| 1876 | [Substrings of Size Three with Distinct Characters](problems/two-pointers-and-sliding-window/1876-Substrings-of-Size-Three-with-Distinct-Characters) | Medium | - | [C++](problems/two-pointers-and-sliding-window/1876-Substrings-of-Size-Three-with-Distinct-Characters/solution.cpp) |
| 1984 | [Minimum Difference Between Highest and Lowest of K Scores](problems/two-pointers-and-sliding-window/1984-Minimum-Difference-Between-Highest-and-Lowest-of-K-Scores) | Medium | 2026-01-25 | [C++](problems/two-pointers-and-sliding-window/1984-Minimum-Difference-Between-Highest-and-Lowest-of-K-Scores/solution.cpp) |
| 2000 | [Reverse Prefix of Word](problems/two-pointers-and-sliding-window/2000-Reverse-Prefix-of-Word) | Medium | 2024-05-01 | [C++](problems/two-pointers-and-sliding-window/2000-Reverse-Prefix-of-Word/solution.cpp) |
| 2024 | [Maximize the Confusion of an Exam](problems/two-pointers-and-sliding-window/2024-Maximize-the-Confusion-of-an-Exam) | Medium | 2023-07-07 | [C++](problems/two-pointers-and-sliding-window/2024-Maximize-the-Confusion-of-an-Exam/solution.cpp) |
| 2090 | [K Radius Subarray Averages](problems/two-pointers-and-sliding-window/2090-K-Radius-Subarray-Averages) | Medium | 2023-06-20 | [C++](problems/two-pointers-and-sliding-window/2090-K-Radius-Subarray-Averages/solution.cpp) |
| 2105 | [Watering Plants II](problems/two-pointers-and-sliding-window/2105-Watering-Plants-II) | Medium | - | [C++](problems/two-pointers-and-sliding-window/2105-Watering-Plants-II/solution.cpp) |
| 2108 | [Find First Palindromic String in the Array](problems/two-pointers-and-sliding-window/2108-Find-First-Palindromic-String-in-the-Array) | Medium | 2024-02-13 | [C++](problems/two-pointers-and-sliding-window/2108-Find-First-Palindromic-String-in-the-Array/solution.cpp) |
| 2200 | [Find All K Distant Indices in an Array](problems/two-pointers-and-sliding-window/2200-Find-All-K-Distant-Indices-in-an-Array) | Medium | 2025-06-24 | [C++](problems/two-pointers-and-sliding-window/2200-Find-All-K-Distant-Indices-in-an-Array/solution.cpp) |
| 2379 | [Minimum Recolors to Get K Consecutive Black Blocks](problems/two-pointers-and-sliding-window/2379-Minimum-Recolors-to-Get-K-Consecutive-Black-Blocks) | Medium | 2025-03-08 | [C++](problems/two-pointers-and-sliding-window/2379-Minimum-Recolors-to-Get-K-Consecutive-Black-Blocks/solution.cpp) |
| 2461 | [Maximum Sum of Distinct Subarrays With Length K](problems/two-pointers-and-sliding-window/2461-Maximum-Sum-of-Distinct-Subarrays-With-Length-K) | Medium | 2024-11-19 | [C++](problems/two-pointers-and-sliding-window/2461-Maximum-Sum-of-Distinct-Subarrays-With-Length-K/solution.cpp) |
| 2465 | [Number of Distinct Averages](problems/two-pointers-and-sliding-window/2465-Number-of-Distinct-Averages) | Medium | - | [C++](problems/two-pointers-and-sliding-window/2465-Number-of-Distinct-Averages/solution.cpp) |
| 2570 | [Merge Two 2D Arrays by Summing Values](problems/two-pointers-and-sliding-window/2570-Merge-Two-2D-Arrays-by-Summing-Values) | Medium | 2025-03-02 | [C++](problems/two-pointers-and-sliding-window/2570-Merge-Two-2D-Arrays-by-Summing-Values/solution.cpp) |

</details>

<details>
<summary>Binary Search (81)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 33 | [Search in Rotated Sorted Array](problems/binary-search/0033-Search-in-Rotated-Sorted-Array) | Medium | 2026-05-22 (3x) | [C++](problems/binary-search/0033-Search-in-Rotated-Sorted-Array/solution.cpp) |
| 34 | [Find First and Last Position of Element in Sorted Array](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array) | Medium | 2023-10-09 (3x) | [C++](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array/solution.cpp) |
| 35 | [Search Insert Position](problems/binary-search/0035-Search-Insert-Position) | Easy | 2023-02-20 (3x) | [C++](problems/binary-search/0035-Search-Insert-Position/solution.cpp) |
| 69 | [Sqrt x](problems/binary-search/0069-Sqrt-x) | Easy | - | [C++](problems/binary-search/0069-Sqrt-x/solution.cpp) |
| 74 | [Search a 2D Matrix](problems/binary-search/0074-Search-a-2D-Matrix) | Medium | 2023-08-07 (3x) | [C++](problems/binary-search/0074-Search-a-2D-Matrix/solution.cpp) |
| 81 | [Search in Rotated Sorted Array II](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II) | Medium | 2023-08-10 (3x) | [C++](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II/solution.cpp) |
| 153 | [Find Minimum in Rotated Sorted Array](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array) | Medium | 2026-05-15 (2x) | [C++](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array/solution.cpp) |
| 154 | [Find Minimum in Rotated Sorted Array II](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II) | Medium | 2026-05-16 (3x) | [C++](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II/solution.cpp) |
| 162 | [Find Peak Element](problems/binary-search/0162-Find-Peak-Element) | Medium | 2021-07-13 | [C++](problems/binary-search/0162-Find-Peak-Element/solution.cpp) |
| 275 | [H Index II](problems/binary-search/0275-H-Index-II) | Medium | 2020-06-18 | [C++](problems/binary-search/0275-H-Index-II/solution.cpp) |
| 278 | [First Bad Version](problems/binary-search/0278-First-Bad-Version) | Easy | 2020-05-01 | [C++](problems/binary-search/0278-First-Bad-Version/solution.cpp) |
| 287 | [Find the Duplicate Number](problems/binary-search/0287-Find-the-Duplicate-Number) | Medium | 2024-03-24 (4x) | [C++](problems/binary-search/0287-Find-the-Duplicate-Number/solution.cpp) |
| 302 | [Smallest Rectangle Enclosing Black Pixels](problems/binary-search/0302-Smallest-Rectangle-Enclosing-Black-Pixels) | Hard | - | [C++](problems/binary-search/0302-Smallest-Rectangle-Enclosing-Black-Pixels/solution.cpp) |
| 367 | [Valid Perfect Square](problems/binary-search/0367-Valid-Perfect-Square) | Easy | 2020-05-09 | [C++](problems/binary-search/0367-Valid-Perfect-Square/solution.cpp) |
| 374 | [Guess Number Higher or Lower](problems/binary-search/0374-Guess-Number-Higher-or-Lower) | Easy | 2022-11-16 (2x) | [C++](problems/binary-search/0374-Guess-Number-Higher-or-Lower/solution.cpp) |
| 410 | [Split Array Largest Sum](problems/binary-search/0410-Split-Array-Largest-Sum) | Hard | 2022-03-31 | [C++](problems/binary-search/0410-Split-Array-Largest-Sum/solution.cpp) |
| 436 | [Find Right Interval](problems/binary-search/0436-Find-Right-Interval) | Medium | 2020-08-27 | [C++](problems/binary-search/0436-Find-Right-Interval/solution.cpp) |
| 441 | [Arranging Coins](problems/binary-search/0441-Arranging-Coins) | Easy | 2021-11-05 (2x) | [C++](problems/binary-search/0441-Arranging-Coins/solution.cpp) |
| 475 | [Heaters](problems/binary-search/0475-Heaters) | Medium | - | [C++](problems/binary-search/0475-Heaters/solution.cpp) |
| 528 | [Random Pick with Weight](problems/binary-search/0528-Random-Pick-with-Weight) | Medium | 2020-06-05 | [C++](problems/binary-search/0528-Random-Pick-with-Weight/solution.cpp) |
| 540 | [Single Element in a Sorted Array](problems/binary-search/0540-Single-Element-in-a-Sorted-Array) | Medium | 2023-02-21 (3x) | [C++](problems/binary-search/0540-Single-Element-in-a-Sorted-Array/solution.cpp) |
| 658 | [Find K Closest Elements](problems/binary-search/0658-Find-K-Closest-Elements) | Medium | 2022-09-29 (2x) | [C++](problems/binary-search/0658-Find-K-Closest-Elements/solution.cpp) |
| 668 | [Kth Smallest Number in Multiplication Table](problems/binary-search/0668-Kth-Smallest-Number-in-Multiplication-Table) | Hard | 2021-11-16 | [C++](problems/binary-search/0668-Kth-Smallest-Number-in-Multiplication-Table/solution.cpp) |
| 702 | [Search in a Sorted Array of Unknown Size](problems/binary-search/0702-Search-in-a-Sorted-Array-of-Unknown-Size) | Medium | - | [C++](problems/binary-search/0702-Search-in-a-Sorted-Array-of-Unknown-Size/solution.cpp) |
| 704 | [Binary Search](problems/binary-search/0704-Binary-Search) | Easy | 2023-04-01 (3x) | [C++](problems/binary-search/0704-Binary-Search/solution.cpp) |
| 719 | [Find K th Smallest Pair Distance](problems/binary-search/0719-Find-K-th-Smallest-Pair-Distance) | Hard | 2024-08-14 | [C++](problems/binary-search/0719-Find-K-th-Smallest-Pair-Distance/solution.cpp) |
| 744 | [Find Smallest Letter Greater Than Target](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target) | Easy | 2026-01-31 (2x) | [C++](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target/solution.cpp) |
| 774 | [Minimize Max Distance to Gas Station](problems/binary-search/0774-Minimize-Max-Distance-to-Gas-Station) | Hard | - | [C++](problems/binary-search/0774-Minimize-Max-Distance-to-Gas-Station/solution.cpp) |
| 786 | [K th Smallest Prime Fraction](problems/binary-search/0786-K-th-Smallest-Prime-Fraction) | Medium | 2024-05-10 | [C++](problems/binary-search/0786-K-th-Smallest-Prime-Fraction/solution.cpp) |
| 852 | [Peak Index in a Mountain Array](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array) | Medium | 2023-07-25 | [C++](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array/solution.cpp) |
| 875 | [Koko Eating Bananas](problems/binary-search/0875-Koko-Eating-Bananas) | Medium | 2023-03-08 (2x) | [C++](problems/binary-search/0875-Koko-Eating-Bananas/solution.cpp) |
| 878 | [Nth Magical Number](problems/binary-search/0878-Nth-Magical-Number) | Hard | 2021-12-11 | [C++](problems/binary-search/0878-Nth-Magical-Number/solution.cpp) |
| 977 | [Squares of a Sorted Array](problems/binary-search/0977-Squares-of-a-Sorted-Array) | Easy | 2024-03-02 (2x) | [C++](problems/binary-search/0977-Squares-of-a-Sorted-Array/solution.cpp) |
| 981 | [Time Based Key Value Store](problems/binary-search/0981-Time-Based-Key-Value-Store) | Medium | 2022-10-06 | [C++](problems/binary-search/0981-Time-Based-Key-Value-Store/solution.cpp) |
| 1011 | [Capacity To Ship Packages Within D Days](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days) | Medium | 2023-02-22 | [C++](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days/solution.cpp) |
| 1060 | [Missing Element in Sorted Array](problems/binary-search/1060-Missing-Element-in-Sorted-Array) | Medium | - | [C++](problems/binary-search/1060-Missing-Element-in-Sorted-Array/solution.cpp) |
| 1064 | [Fixed Point](problems/binary-search/1064-Fixed-Point) | Easy | - | [C++](problems/binary-search/1064-Fixed-Point/solution.cpp) |
| 1095 | [Find in Mountain Array](problems/binary-search/1095-Find-in-Mountain-Array) | Hard | 2023-10-12 | [C++](problems/binary-search/1095-Find-in-Mountain-Array/solution.cpp) |
| 1146 | [Snapshot Array](problems/binary-search/1146-Snapshot-Array) | Medium | 2023-06-11 | [C++](problems/binary-search/1146-Snapshot-Array/solution.cpp) |
| 1150 | [Check If a Number Is Majority Element in a Sorted Array](problems/binary-search/1150-Check-If-a-Number-Is-Majority-Element-in-a-Sorted-Array) | Easy | - | [C++](problems/binary-search/1150-Check-If-a-Number-Is-Majority-Element-in-a-Sorted-Array/solution.cpp) |
| 1201 | [Ugly Number III](problems/binary-search/1201-Ugly-Number-III) | Medium | 2026-12-01 | [C++](problems/binary-search/1201-Ugly-Number-III/solution.cpp) |
| 1213 | [Intersection of Three Sorted Arrays](problems/binary-search/1213-Intersection-of-Three-Sorted-Arrays) | Easy | - | [C++](problems/binary-search/1213-Intersection-of-Three-Sorted-Arrays/solution.cpp) |
| 1231 | [Divide Chocolate](problems/binary-search/1231-Divide-Chocolate) | Hard | - | [C++](problems/binary-search/1231-Divide-Chocolate/solution.cpp) |
| 1283 | [Find the Smallest Divisor Given a Threshold](problems/binary-search/1283-Find-the-Smallest-Divisor-Given-a-Threshold) | Medium | 2020-11-06 | [C++](problems/binary-search/1283-Find-the-Smallest-Divisor-Given-a-Threshold/solution.cpp) |
| 1300 | [Sum of Mutated Array Closest to Target](problems/binary-search/1300-Sum-of-Mutated-Array-Closest-to-Target) | Medium | - | [C++](problems/binary-search/1300-Sum-of-Mutated-Array-Closest-to-Target/solution.cpp) |
| 1337 | [The K Weakest Rows in a Matrix](problems/binary-search/1337-The-K-Weakest-Rows-in-a-Matrix) | Easy | 2023-09-18 (3x) | [C++](problems/binary-search/1337-The-K-Weakest-Rows-in-a-Matrix/solution.cpp) |
| 1351 | [Count Negative Numbers in a Sorted Matrix](problems/binary-search/1351-Count-Negative-Numbers-in-a-Sorted-Matrix) | Easy | 2025-12-28 (2x) | [C++](problems/binary-search/1351-Count-Negative-Numbers-in-a-Sorted-Matrix/solution.cpp) |
| 1385 | [Find the Distance Value Between Two Arrays](problems/binary-search/1385-Find-the-Distance-Value-Between-Two-Arrays) | Easy | 2026-11-05 | [C++](problems/binary-search/1385-Find-the-Distance-Value-Between-Two-Arrays/solution.cpp) |
| 1428 | [Leftmost Column with at Least a One](problems/binary-search/1428-Leftmost-Column-with-at-Least-a-One) | Medium | 2020-04-21 | [C++](problems/binary-search/1428-Leftmost-Column-with-at-Least-a-One/solution.cpp) |
| 1482 | [Minimum Number of Days to Make m Bouquets](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets) | Medium | 2024-06-19 | [C++](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets/solution.cpp) |
| 1533 | [Find the Index of the Large Integer](problems/binary-search/1533-Find-the-Index-of-the-Large-Integer) | Hard | - | [C++](problems/binary-search/1533-Find-the-Index-of-the-Large-Integer/solution.cpp) |
| 1539 | [Kth Missing Positive Number](problems/binary-search/1539-Kth-Missing-Positive-Number) | Easy | 2023-03-06 (2x) | [C++](problems/binary-search/1539-Kth-Missing-Positive-Number/solution.cpp) |
| 1552 | [Magnetic Force Between Two Balls](problems/binary-search/1552-Magnetic-Force-Between-Two-Balls) | Medium | 2024-06-20 | [C++](problems/binary-search/1552-Magnetic-Force-Between-Two-Balls/solution.cpp) |
| 1608 | [Special Array With X Elements Greater Than or Equal X](problems/binary-search/1608-Special-Array-With-X-Elements-Greater-Than-or-Equal-X) | Easy | 2024-05-27 | [C++](problems/binary-search/1608-Special-Array-With-X-Elements-Greater-Than-or-Equal-X/solution.cpp) |
| 1648 | [Sell Diminishing Valued Colored Balls](problems/binary-search/1648-Sell-Diminishing-Valued-Colored-Balls) | Medium | - | [C++](problems/binary-search/1648-Sell-Diminishing-Valued-Colored-Balls/solution.cpp) |
| 1712 | [Ways to Split Array Into Three Subarrays](problems/binary-search/1712-Ways-to-Split-Array-Into-Three-Subarrays) | Medium | - | [C++](problems/binary-search/1712-Ways-to-Split-Array-Into-Three-Subarrays/solution.cpp) |
| 1760 | [Minimum Limit of Balls in a Bag](problems/binary-search/1760-Minimum-Limit-of-Balls-in-a-Bag) | Medium | 2024-12-07 | [C++](problems/binary-search/1760-Minimum-Limit-of-Balls-in-a-Bag/solution.cpp) |
| 1802 | [Maximum Value at a Given Index in a Bounded Array](problems/binary-search/1802-Maximum-Value-at-a-Given-Index-in-a-Bounded-Array) | Medium | 2023-06-10 | [C++](problems/binary-search/1802-Maximum-Value-at-a-Given-Index-in-a-Bounded-Array/solution.cpp) |
| 1855 | [Maximum Distance Between a Pair of Values](problems/binary-search/1855-Maximum-Distance-Between-a-Pair-of-Values) | Medium | 2026-04-19 | [C++](problems/binary-search/1855-Maximum-Distance-Between-a-Pair-of-Values/solution.cpp) |
| 1870 | [Minimum Speed to Arrive on Time](problems/binary-search/1870-Minimum-Speed-to-Arrive-on-Time) | Medium | 2023-07-26 | [C++](problems/binary-search/1870-Minimum-Speed-to-Arrive-on-Time/solution.cpp) |
| 1894 | [Find the Student that Will Replace the Chalk](problems/binary-search/1894-Find-the-Student-that-Will-Replace-the-Chalk) | Medium | 2024-09-02 | [C++](problems/binary-search/1894-Find-the-Student-that-Will-Replace-the-Chalk/solution.cpp) |
| 1898 | [Maximum Number of Removable Characters](problems/binary-search/1898-Maximum-Number-of-Removable-Characters) | Medium | - | [C++](problems/binary-search/1898-Maximum-Number-of-Removable-Characters/solution.cpp) |
| 1901 | [Find a Peak Element II](problems/binary-search/1901-Find-a-Peak-Element-II) | Medium | - | [C++](problems/binary-search/1901-Find-a-Peak-Element-II/solution.cpp) |
| 2055 | [Plates Between Candles](problems/binary-search/2055-Plates-Between-Candles) | Medium | - | [C++](problems/binary-search/2055-Plates-Between-Candles/solution.cpp) |
| 2064 | [Minimized Maximum of Products Distributed to Any Store](problems/binary-search/2064-Minimized-Maximum-of-Products-Distributed-to-Any-Store) | Medium | 2024-11-14 | [C++](problems/binary-search/2064-Minimized-Maximum-of-Products-Distributed-to-Any-Store/solution.cpp) |
| 2070 | [Most Beautiful Item for Each Query](problems/binary-search/2070-Most-Beautiful-Item-for-Each-Query) | Medium | 2024-11-12 | [C++](problems/binary-search/2070-Most-Beautiful-Item-for-Each-Query/solution.cpp) |
| 2089 | [Find Target Indices After Sorting Array](problems/binary-search/2089-Find-Target-Indices-After-Sorting-Array) | Easy | 2026-10-19 | [C++](problems/binary-search/2089-Find-Target-Indices-After-Sorting-Array/solution.cpp) |
| 2187 | [Minimum Time to Complete Trips](problems/binary-search/2187-Minimum-Time-to-Complete-Trips) | Medium | 2023-03-07 | [C++](problems/binary-search/2187-Minimum-Time-to-Complete-Trips/solution.cpp) |
| 2226 | [Maximum Candies Allocated to K Children](problems/binary-search/2226-Maximum-Candies-Allocated-to-K-Children) | Medium | 2025-03-14 | [C++](problems/binary-search/2226-Maximum-Candies-Allocated-to-K-Children/solution.cpp) |
| 2258 | [Escape the Spreading Fire](problems/binary-search/2258-Escape-the-Spreading-Fire) | Medium | - | [C++](problems/binary-search/2258-Escape-the-Spreading-Fire/solution.cpp) |
| 2300 | [Successful Pairs of Spells and Potions](problems/binary-search/2300-Successful-Pairs-of-Spells-and-Potions) | Medium | 2025-10-08 (2x) | [C++](problems/binary-search/2300-Successful-Pairs-of-Spells-and-Potions/solution.cpp) |
| 2389 | [Longest Subsequence With Limited Sum](problems/binary-search/2389-Longest-Subsequence-With-Limited-Sum) | Easy | 2022-12-25 | [C++](problems/binary-search/2389-Longest-Subsequence-With-Limited-Sum/solution.cpp) |
| 2439 | [Minimize Maximum of Array](problems/binary-search/2439-Minimize-Maximum-of-Array) | Medium | 2023-04-05 | [C++](problems/binary-search/2439-Minimize-Maximum-of-Array/solution.cpp) |
| 2448 | [Minimum Cost to Make Array Equal](problems/binary-search/2448-Minimum-Cost-to-Make-Array-Equal) | Medium | 2023-06-21 | [C++](problems/binary-search/2448-Minimum-Cost-to-Make-Array-Equal/solution.cpp) |
| 2517 | [Maximum Tastiness of Candy Basket](problems/binary-search/2517-Maximum-Tastiness-of-Candy-Basket) | Medium | - | [C++](problems/binary-search/2517-Maximum-Tastiness-of-Candy-Basket/solution.cpp) |
| 2529 | [Maximum Count of Positive Integer and Negative Integer](problems/binary-search/2529-Maximum-Count-of-Positive-Integer-and-Negative-Integer) | Easy | 2025-03-12 | [C++](problems/binary-search/2529-Maximum-Count-of-Positive-Integer-and-Negative-Integer/solution.cpp) |
| 2560 | [House Robber IV](problems/binary-search/2560-House-Robber-IV) | Medium | 2025-03-15 | [C++](problems/binary-search/2560-House-Robber-IV/solution.cpp) |
| 2563 | [Count the Number of Fair Pairs](problems/binary-search/2563-Count-the-Number-of-Fair-Pairs) | Medium | 2025-04-19 (2x) | [C++](problems/binary-search/2563-Count-the-Number-of-Fair-Pairs/solution.cpp) |
| 2594 | [Minimum Time to Repair Cars](problems/binary-search/2594-Minimum-Time-to-Repair-Cars) | Medium | 2025-03-16 | [C++](problems/binary-search/2594-Minimum-Time-to-Repair-Cars/solution.cpp) |
| 2616 | [Minimize the Maximum Difference of Pairs](problems/binary-search/2616-Minimize-the-Maximum-Difference-of-Pairs) | Medium | 2025-06-13 (2x) | [C++](problems/binary-search/2616-Minimize-the-Maximum-Difference-of-Pairs/solution.cpp) |
| 2812 | [Find the Safest Path in a Grid](problems/binary-search/2812-Find-the-Safest-Path-in-a-Grid) | Medium | 2026-07-01 (2x) | [C++](problems/binary-search/2812-Find-the-Safest-Path-in-a-Grid/solution.cpp) |

</details>

<details>
<summary>Linked Lists (54)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 2 | [Add Two Numbers](problems/linked-lists/0002-Add-Two-Numbers) | Medium | 2022-03-10 (2x) | [C++ (2)](problems/linked-lists/0002-Add-Two-Numbers) |
| 19 | [Remove Nth Node From End of List](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List) | Medium | 2024-03-03 (3x) | [C++](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List/solution.cpp) |
| 21 | [Merge Two Sorted Lists](problems/linked-lists/0021-Merge-Two-Sorted-Lists) | Easy | 2022-03-07 (2x) | [C++](problems/linked-lists/0021-Merge-Two-Sorted-Lists/solution.cpp) |
| 23 | [Merge k Sorted Lists](problems/linked-lists/0023-Merge-k-Sorted-Lists) | Hard | 2023-03-12 (3x) | [C++](problems/linked-lists/0023-Merge-k-Sorted-Lists/solution.cpp) |
| 24 | [Swap Nodes in Pairs](problems/linked-lists/0024-Swap-Nodes-in-Pairs) | Medium | 2023-05-16 (3x) | [C++](problems/linked-lists/0024-Swap-Nodes-in-Pairs/solution.cpp) |
| 25 | [Reverse Nodes in k Group](problems/linked-lists/0025-Reverse-Nodes-in-k-Group) | Hard | 2021-07-18 | [C++](problems/linked-lists/0025-Reverse-Nodes-in-k-Group/solution.cpp) |
| 61 | [Rotate List](problems/linked-lists/0061-Rotate-List) | Medium | 2026-05-05 (3x) | [C++](problems/linked-lists/0061-Rotate-List/solution.cpp) |
| 82 | [Remove Duplicates from Sorted List II](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II) | Medium | 2022-03-09 (2x) | [C++](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II/solution.cpp) |
| 83 | [Remove Duplicates from Sorted List](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List) | Easy | - | [C++](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List/solution.cpp) |
| 86 | [Partition List](problems/linked-lists/0086-Partition-List) | Medium | 2023-08-15 (3x) | [C++](problems/linked-lists/0086-Partition-List/solution.cpp) |
| 92 | [Reverse Linked List II](problems/linked-lists/0092-Reverse-Linked-List-II) | Medium | 2023-09-07 (3x) | [C++](problems/linked-lists/0092-Reverse-Linked-List-II/solution.cpp) |
| 109 | [Convert Sorted List to Binary Search Tree](problems/linked-lists/0109-Convert-Sorted-List-to-Binary-Search-Tree) | Medium | 2023-03-11 (2x) | [C++](problems/linked-lists/0109-Convert-Sorted-List-to-Binary-Search-Tree/solution.cpp) |
| 138 | [Copy List with Random Pointer](problems/linked-lists/0138-Copy-List-with-Random-Pointer) | Medium | 2023-09-05 (3x) | [C++](problems/linked-lists/0138-Copy-List-with-Random-Pointer/solution.cpp) |
| 141 | [Linked List Cycle](problems/linked-lists/0141-Linked-List-Cycle) | Easy | 2024-03-06 (4x) | [C++](problems/linked-lists/0141-Linked-List-Cycle/solution.cpp) |
| 142 | [Linked List Cycle II](problems/linked-lists/0142-Linked-List-Cycle-II) | Medium | 2023-03-09 (3x) | [C++](problems/linked-lists/0142-Linked-List-Cycle-II/solution.cpp) |
| 143 | [Reorder List](problems/linked-lists/0143-Reorder-List) | Medium | 2024-03-23 (3x) | [C++](problems/linked-lists/0143-Reorder-List/solution.cpp) |
| 147 | [Insertion Sort List](problems/linked-lists/0147-Insertion-Sort-List) | Medium | 2021-12-15 (2x) | [C++](problems/linked-lists/0147-Insertion-Sort-List/solution.cpp) |
| 148 | [Sort List](problems/linked-lists/0148-Sort-List) | Medium | 2022-02-24 (2x) | [C++](problems/linked-lists/0148-Sort-List/solution.cpp) |
| 160 | [Intersection of Two Linked Lists](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists) | Easy | 2022-06-06 (2x) | [C++](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists/solution.cpp) |
| 203 | [Remove Linked List Elements](problems/linked-lists/0203-Remove-Linked-List-Elements) | Easy | 2021-11-12 (2x) | [C++](problems/linked-lists/0203-Remove-Linked-List-Elements/solution.cpp) |
| 206 | [Reverse Linked List](problems/linked-lists/0206-Reverse-Linked-List) | Easy | 2024-03-21 (2x) | [C++](problems/linked-lists/0206-Reverse-Linked-List/solution.cpp) |
| 234 | [Palindrome Linked List](problems/linked-lists/0234-Palindrome-Linked-List) | Easy | 2024-03-22 (3x) | [C++](problems/linked-lists/0234-Palindrome-Linked-List/solution.cpp) |
| 237 | [Delete Node in a Linked List](problems/linked-lists/0237-Delete-Node-in-a-Linked-List) | Easy | 2024-05-05 (3x) | [C++](problems/linked-lists/0237-Delete-Node-in-a-Linked-List/solution.cpp) |
| 328 | [Odd Even Linked List](problems/linked-lists/0328-Odd-Even-Linked-List) | Medium | 2022-12-06 (3x) | [C++](problems/linked-lists/0328-Odd-Even-Linked-List/solution.cpp) |
| 369 | [Plus One Linked List](problems/linked-lists/0369-Plus-One-Linked-List) | Medium | - | [C++](problems/linked-lists/0369-Plus-One-Linked-List/solution.cpp) |
| 382 | [Linked List Random Node](problems/linked-lists/0382-Linked-List-Random-Node) | Medium | 2023-03-10 (3x) | [C++](problems/linked-lists/0382-Linked-List-Random-Node/solution.cpp) |
| 430 | [Flatten a Multilevel Doubly Linked List](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List) | Medium | 2021-10-31 (2x) | [C++](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List/solution.cpp) |
| 445 | [Add Two Numbers II](problems/linked-lists/0445-Add-Two-Numbers-II) | Medium | 2023-07-17 (2x) | [C++](problems/linked-lists/0445-Add-Two-Numbers-II/solution.cpp) |
| 707 | [Design Linked List](problems/linked-lists/0707-Design-Linked-List) | Medium | - | [C++](problems/linked-lists/0707-Design-Linked-List/solution.cpp) |
| 708 | [Insert into a Sorted Circular Linked List](problems/linked-lists/0708-Insert-into-a-Sorted-Circular-Linked-List) | Medium | - | [C++](problems/linked-lists/0708-Insert-into-a-Sorted-Circular-Linked-List/solution.cpp) |
| 725 | [Split Linked List in Parts](problems/linked-lists/0725-Split-Linked-List-in-Parts) | Medium | 2024-09-08 (3x) | [C++](problems/linked-lists/0725-Split-Linked-List-in-Parts/solution.cpp) |
| 817 | [Linked List Components](problems/linked-lists/0817-Linked-List-Components) | Medium | - | [C++](problems/linked-lists/0817-Linked-List-Components/solution.cpp) |
| 876 | [Middle of the Linked List](problems/linked-lists/0876-Middle-of-the-Linked-List) | Easy | 2024-03-07 (4x) | [C++](problems/linked-lists/0876-Middle-of-the-Linked-List/solution.cpp) |
| 1019 | [Next Greater Node In Linked List](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List) | Medium | - | [C++](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List/solution.cpp) |
| 1171 | [Remove Zero Sum Consecutive Nodes from Linked List](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List) | Medium | 2024-03-12 | [C++](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List/solution.cpp) |
| 1290 | [Convert Binary Number in a Linked List to Integer](problems/linked-lists/1290-Convert-Binary-Number-in-a-Linked-List-to-Integer) | Easy | 2025-07-14 (3x) | [C++](problems/linked-lists/1290-Convert-Binary-Number-in-a-Linked-List-to-Integer/solution.cpp) |
| 1474 | [Delete N Nodes After M Nodes of a Linked List](problems/linked-lists/1474-Delete-N-Nodes-After-M-Nodes-of-a-Linked-List) | Medium | - | [C++](problems/linked-lists/1474-Delete-N-Nodes-After-M-Nodes-of-a-Linked-List/solution.cpp) |
| 1634 | [Add Two Polynomials Represented as Linked Lists](problems/linked-lists/1634-Add-Two-Polynomials-Represented-as-Linked-Lists) | Medium | - | [C++](problems/linked-lists/1634-Add-Two-Polynomials-Represented-as-Linked-Lists/solution.cpp) |
| 1669 | [Merge In Between Linked Lists](problems/linked-lists/1669-Merge-In-Between-Linked-Lists) | Medium | 2024-03-20 | [C++](problems/linked-lists/1669-Merge-In-Between-Linked-Lists/solution.cpp) |
| 1721 | [Swapping Nodes in a Linked List](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List) | Medium | 2023-05-15 (3x) | [C++](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List/solution.cpp) |
| 1836 | [Remove Duplicates From an Unsorted Linked List](problems/linked-lists/1836-Remove-Duplicates-From-an-Unsorted-Linked-List) | Medium | - | [C++](problems/linked-lists/1836-Remove-Duplicates-From-an-Unsorted-Linked-List/solution.cpp) |
| 2046 | [Sort Linked List Already Sorted Using Absolute Values](problems/linked-lists/2046-Sort-Linked-List-Already-Sorted-Using-Absolute-Values) | Medium | - | [C++](problems/linked-lists/2046-Sort-Linked-List-Already-Sorted-Using-Absolute-Values/solution.cpp) |
| 2058 | [Find the Minimum and Maximum Number of Nodes Between Critical Points](problems/linked-lists/2058-Find-the-Minimum-and-Maximum-Number-of-Nodes-Between-Critical-Points) | Medium | 2026-08-31 (2x) | [C++](problems/linked-lists/2058-Find-the-Minimum-and-Maximum-Number-of-Nodes-Between-Critical-Points/solution.cpp) |
| 2074 | [Reverse Nodes in Even Length Groups](problems/linked-lists/2074-Reverse-Nodes-in-Even-Length-Groups) | Medium | - | [C++](problems/linked-lists/2074-Reverse-Nodes-in-Even-Length-Groups/solution.cpp) |
| 2095 | [Delete the Middle Node of a Linked List](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List) | Medium | 2026-06-15 (2x) | [C++](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List/solution.cpp) |
| 2130 | [Maximum Twin Sum of a Linked List](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List) | Medium | 2026-06-14 (2x) | [C++](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List/solution.cpp) |
| 2181 | [Merge Nodes in Between Zeros](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros) | Medium | 2024-07-04 | [C++](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros/solution.cpp) |
| 2326 | [Spiral Matrix IV](problems/linked-lists/2326-Spiral-Matrix-IV) | Medium | 2024-09-09 | [C++](problems/linked-lists/2326-Spiral-Matrix-IV/solution.cpp) |
| 2487 | [Remove Nodes From Linked List](problems/linked-lists/2487-Remove-Nodes-From-Linked-List) | Medium | 2024-05-06 | [C++](problems/linked-lists/2487-Remove-Nodes-From-Linked-List/solution.cpp) |
| 2807 | [Insert Greatest Common Divisors in Linked List](problems/linked-lists/2807-Insert-Greatest-Common-Divisors-in-Linked-List) | Medium | 2024-09-10 | [C++](problems/linked-lists/2807-Insert-Greatest-Common-Divisors-in-Linked-List/solution.cpp) |
| 2816 | [Double a Number Represented as a Linked List](problems/linked-lists/2816-Double-a-Number-Represented-as-a-Linked-List) | Medium | 2024-05-07 | [C++](problems/linked-lists/2816-Double-a-Number-Represented-as-a-Linked-List/solution.cpp) |
| 3062 | [Winner of the Linked List Game](problems/linked-lists/3062-Winner-of-the-Linked-List-Game) | Easy | - | [C++](problems/linked-lists/3062-Winner-of-the-Linked-List-Game/solution.cpp) |
| 3063 | [Linked List Frequency](problems/linked-lists/3063-Linked-List-Frequency) | Easy | - | [C++](problems/linked-lists/3063-Linked-List-Frequency/solution.cpp) |
| 3217 | [Delete Nodes From Linked List Present in Array](problems/linked-lists/3217-Delete-Nodes-From-Linked-List-Present-in-Array) | Medium | 2025-11-01 (2x) | [C++](problems/linked-lists/3217-Delete-Nodes-From-Linked-List-Present-in-Array/solution.cpp) |

</details>

<details>
<summary>Stacks, Queues & Heaps (100)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 20 | [Valid Parentheses](problems/stacks-and-queues/0020-Valid-Parentheses) | Easy | 2026-10-01 (4x) | [C++](problems/stacks-and-queues/0020-Valid-Parentheses/solution.cpp) |
| 71 | [Simplify Path](problems/stacks-and-queues/0071-Simplify-Path) | Medium | 2023-04-12 (3x) | [C++](problems/stacks-and-queues/0071-Simplify-Path/solution.cpp) |
| 84 | [Largest Rectangle in Histogram](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram) | Hard | 2022-01-29 (2x) | [C++](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram/solution.cpp) |
| 150 | [Evaluate Reverse Polish Notation](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation) | Medium | 2024-01-30 (3x) | [C++](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation/solution.cpp) |
| 155 | [Min Stack](problems/stacks-and-queues/0155-Min-Stack) | Medium | 2021-10-25 (2x) | [C++](problems/stacks-and-queues/0155-Min-Stack/solution.cpp) |
| 215 | [Kth Largest Element in an Array](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array) | Medium | 2023-08-14 (3x) | [C++](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array/solution.cpp) |
| 224 | [Basic Calculator](problems/stacks-and-queues/0224-Basic-Calculator) | Hard | 2022-11-20 (2x) | [C++](problems/stacks-and-queues/0224-Basic-Calculator/solution.cpp) |
| 225 | [Implement Stack using Queues](problems/stacks-and-queues/0225-Implement-Stack-using-Queues) | Easy | 2023-08-28 (2x) | [C++](problems/stacks-and-queues/0225-Implement-Stack-using-Queues/solution.cpp) |
| 227 | [Basic Calculator II](problems/stacks-and-queues/0227-Basic-Calculator-II) | Medium | 2021-12-25 (2x) | [C++](problems/stacks-and-queues/0227-Basic-Calculator-II/solution.cpp) |
| 232 | [Implement Queue using Stacks](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks) | Easy | 2024-01-29 (2x) | [C++](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks/solution.cpp) |
| 295 | [Find Median from Data Stream](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream) | Hard | 2022-11-12 (2x) | [C++](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream/solution.cpp) |
| 316 | [Remove Duplicate Letters](problems/stacks-and-queues/0316-Remove-Duplicate-Letters) | Medium | 2023-09-26 (3x) | [C++](problems/stacks-and-queues/0316-Remove-Duplicate-Letters/solution.cpp) |
| 331 | [Verify Preorder Serialization of a Binary Tree](problems/stacks-and-queues/0331-Verify-Preorder-Serialization-of-a-Binary-Tree) | Medium | 2021-08-26 | [C++](problems/stacks-and-queues/0331-Verify-Preorder-Serialization-of-a-Binary-Tree/solution.cpp) |
| 346 | [Moving Average from Data Stream](problems/stacks-and-queues/0346-Moving-Average-from-Data-Stream) | Easy | - | [C++](problems/stacks-and-queues/0346-Moving-Average-from-Data-Stream/solution.cpp) |
| 378 | [Kth Smallest Element in a Sorted Matrix](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix) | Medium | 2022-08-02 (2x) | [C++](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix/solution.cpp) |
| 385 | [Mini Parser](problems/stacks-and-queues/0385-Mini-Parser) | Medium | - | [C++](problems/stacks-and-queues/0385-Mini-Parser/solution.cpp) |
| 388 | [Longest Absolute File Path](problems/stacks-and-queues/0388-Longest-Absolute-File-Path) | Medium | - | [C++](problems/stacks-and-queues/0388-Longest-Absolute-File-Path/solution.cpp) |
| 394 | [Decode String](problems/stacks-and-queues/0394-Decode-String) | Medium | 2021-12-19 (2x) | [C++](problems/stacks-and-queues/0394-Decode-String/solution.cpp) |
| 402 | [Remove K Digits](problems/stacks-and-queues/0402-Remove-K-Digits) | Medium | 2024-04-11 (3x) | [C++](problems/stacks-and-queues/0402-Remove-K-Digits/solution.cpp) |
| 439 | [Ternary Expression Parser](problems/stacks-and-queues/0439-Ternary-Expression-Parser) | Medium | - | [C++](problems/stacks-and-queues/0439-Ternary-Expression-Parser/solution.cpp) |
| 456 | [132 Pattern](problems/stacks-and-queues/0456-132-Pattern) | Medium | 2023-09-30 (3x) | [C++](problems/stacks-and-queues/0456-132-Pattern/solution.cpp) |
| 496 | [Next Greater Element I](problems/stacks-and-queues/0496-Next-Greater-Element-I) | Medium | 2021-10-19 | [C++](problems/stacks-and-queues/0496-Next-Greater-Element-I/solution.cpp) |
| 503 | [Next Greater Element II](problems/stacks-and-queues/0503-Next-Greater-Element-II) | Medium | - | [C++](problems/stacks-and-queues/0503-Next-Greater-Element-II/solution.cpp) |
| 621 | [Task Scheduler](problems/stacks-and-queues/0621-Task-Scheduler) | Medium | 2024-03-19 (2x) | [C++](problems/stacks-and-queues/0621-Task-Scheduler/solution.cpp) |
| 622 | [Design Circular Queue](problems/stacks-and-queues/0622-Design-Circular-Queue) | Medium | 2022-09-25 (2x) | [C++](problems/stacks-and-queues/0622-Design-Circular-Queue/solution.cpp) |
| 636 | [Exclusive Time of Functions](problems/stacks-and-queues/0636-Exclusive-Time-of-Functions) | Medium | - | [C++](problems/stacks-and-queues/0636-Exclusive-Time-of-Functions/solution.cpp) |
| 649 | [Dota2 Senate](problems/stacks-and-queues/0649-Dota2-Senate) | Medium | 2023-05-04 | [C++](problems/stacks-and-queues/0649-Dota2-Senate/solution.cpp) |
| 659 | [Split Array into Consecutive Subsequences](problems/stacks-and-queues/0659-Split-Array-into-Consecutive-Subsequences) | Medium | 2022-08-19 | [C++](problems/stacks-and-queues/0659-Split-Array-into-Consecutive-Subsequences/solution.cpp) |
| 682 | [Baseball Game](problems/stacks-and-queues/0682-Baseball-Game) | Easy | 2022-04-10 | [C++](problems/stacks-and-queues/0682-Baseball-Game/solution.cpp) |
| 703 | [Kth Largest Element in a Stream](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream) | Easy | 2024-08-12 (3x) | [C++](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream/solution.cpp) |
| 705 | [Design HashSet](problems/stacks-and-queues/0705-Design-HashSet) | Easy | 2023-05-30 (3x) | [C++](problems/stacks-and-queues/0705-Design-HashSet/solution.cpp) |
| 706 | [Design HashMap](problems/stacks-and-queues/0706-Design-HashMap) | Easy | 2023-10-04 (3x) | [C++](problems/stacks-and-queues/0706-Design-HashMap/solution.cpp) |
| 726 | [Number of Atoms](problems/stacks-and-queues/0726-Number-of-Atoms) | Hard | 2024-07-14 | [C++](problems/stacks-and-queues/0726-Number-of-Atoms/solution.cpp) |
| 735 | [Asteroid Collision](problems/stacks-and-queues/0735-Asteroid-Collision) | Medium | 2023-07-20 (2x) | [C++](problems/stacks-and-queues/0735-Asteroid-Collision/solution.cpp) |
| 739 | [Daily Temperatures](problems/stacks-and-queues/0739-Daily-Temperatures) | Medium | 2024-01-31 (3x) | [C++](problems/stacks-and-queues/0739-Daily-Temperatures/solution.cpp) |
| 772 | [Basic Calculator III](problems/stacks-and-queues/0772-Basic-Calculator-III) | Hard | - | [C++](problems/stacks-and-queues/0772-Basic-Calculator-III/solution.cpp) |
| 845 | [Longest Mountain in Array](problems/stacks-and-queues/0845-Longest-Mountain-in-Array) | Medium | 2020-11-16 | [C++](problems/stacks-and-queues/0845-Longest-Mountain-in-Array/solution.cpp) |
| 853 | [Car Fleet](problems/stacks-and-queues/0853-Car-Fleet) | Medium | - | [C++](problems/stacks-and-queues/0853-Car-Fleet/solution.cpp) |
| 856 | [Score of Parentheses](problems/stacks-and-queues/0856-Score-of-Parentheses) | Medium | 2026-10-05 (3x) | [C++](problems/stacks-and-queues/0856-Score-of-Parentheses/solution.cpp) |
| 862 | [Shortest Subarray with Sum at Least K](problems/stacks-and-queues/0862-Shortest-Subarray-with-Sum-at-Least-K) | Hard | 2024-11-17 | [C++](problems/stacks-and-queues/0862-Shortest-Subarray-with-Sum-at-Least-K/solution.cpp) |
| 895 | [Maximum Frequency Stack](problems/stacks-and-queues/0895-Maximum-Frequency-Stack) | Medium | 2022-03-19 (2x) | [C++](problems/stacks-and-queues/0895-Maximum-Frequency-Stack/solution.cpp) |
| 899 | [Orderly Queue](problems/stacks-and-queues/0899-Orderly-Queue) | Medium | 2022-11-06 (2x) | [C++](problems/stacks-and-queues/0899-Orderly-Queue/solution.cpp) |
| 901 | [Online Stock Span](problems/stacks-and-queues/0901-Online-Stock-Span) | Medium | 2022-11-09 (2x) | [C++](problems/stacks-and-queues/0901-Online-Stock-Span/solution.cpp) |
| 907 | [Sum of Subarray Minimums](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums) | Medium | 2024-01-20 (2x) | [C++](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums/solution.cpp) |
| 921 | [Minimum Add to Make Parentheses Valid](problems/stacks-and-queues/0921-Minimum-Add-to-Make-Parentheses-Valid) | Medium | 2026-10-06 (2x) | [C++](problems/stacks-and-queues/0921-Minimum-Add-to-Make-Parentheses-Valid/solution.cpp) |
| 933 | [Number of Recent Calls](problems/stacks-and-queues/0933-Number-of-Recent-Calls) | Easy | 2020-10-01 | [C++](problems/stacks-and-queues/0933-Number-of-Recent-Calls/solution.cpp) |
| 946 | [Validate Stack Sequences](problems/stacks-and-queues/0946-Validate-Stack-Sequences) | Medium | 2023-04-13 (3x) | [C++](problems/stacks-and-queues/0946-Validate-Stack-Sequences/solution.cpp) |
| 962 | [Maximum Width Ramp](problems/stacks-and-queues/0962-Maximum-Width-Ramp) | Medium | 2024-10-10 | [C++](problems/stacks-and-queues/0962-Maximum-Width-Ramp/solution.cpp) |
| 973 | [K Closest Points to Origin](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin) | Medium | 2021-12-26 (2x) | [C++](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin/solution.cpp) |
| 1003 | [Check If Word Is Valid After Substitutions](problems/stacks-and-queues/1003-Check-If-Word-Is-Valid-After-Substitutions) | Medium | - | [C++](problems/stacks-and-queues/1003-Check-If-Word-Is-Valid-After-Substitutions/solution.cpp) |
| 1006 | [Clumsy Factorial](problems/stacks-and-queues/1006-Clumsy-Factorial) | Medium | - | [C++](problems/stacks-and-queues/1006-Clumsy-Factorial/solution.cpp) |
| 1021 | [Remove Outermost Parentheses](problems/stacks-and-queues/1021-Remove-Outermost-Parentheses) | Easy | 2026-10-08 | [C++](problems/stacks-and-queues/1021-Remove-Outermost-Parentheses/solution.cpp) |
| 1046 | [Last Stone Weight](problems/stacks-and-queues/1046-Last-Stone-Weight) | Easy | 2023-04-24 (3x) | [C++](problems/stacks-and-queues/1046-Last-Stone-Weight/solution.cpp) |
| 1047 | [Remove All Adjacent Duplicates In String](problems/stacks-and-queues/1047-Remove-All-Adjacent-Duplicates-In-String) | Easy | 2022-11-10 (2x) | [C++](problems/stacks-and-queues/1047-Remove-All-Adjacent-Duplicates-In-String/solution.cpp) |
| 1081 | [Smallest Subsequence of Distinct Characters](problems/stacks-and-queues/1081-Smallest-Subsequence-of-Distinct-Characters) | Medium | 2026-07-19 | [C++](problems/stacks-and-queues/1081-Smallest-Subsequence-of-Distinct-Characters/solution.cpp) |
| 1106 | [Parsing A Boolean Expression](problems/stacks-and-queues/1106-Parsing-A-Boolean-Expression) | Medium | 2024-10-20 | [C++](problems/stacks-and-queues/1106-Parsing-A-Boolean-Expression/solution.cpp) |
| 1124 | [Longest Well Performing Interval](problems/stacks-and-queues/1124-Longest-Well-Performing-Interval) | Medium | - | [C++](problems/stacks-and-queues/1124-Longest-Well-Performing-Interval/solution.cpp) |
| 1190 | [Reverse Substrings Between Each Pair of Parentheses](problems/stacks-and-queues/1190-Reverse-Substrings-Between-Each-Pair-of-Parentheses) | Medium | 2026-09-27 (2x) | [C++](problems/stacks-and-queues/1190-Reverse-Substrings-Between-Each-Pair-of-Parentheses/solution.cpp) |
| 1209 | [Remove All Adjacent Duplicates in String II](problems/stacks-and-queues/1209-Remove-All-Adjacent-Duplicates-in-String-II) | Medium | 2022-05-06 (2x) | [C++](problems/stacks-and-queues/1209-Remove-All-Adjacent-Duplicates-in-String-II/solution.cpp) |
| 1249 | [Minimum Remove to Make Valid Parentheses](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses) | Medium | 2024-04-06 (3x) | [C++](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses/solution.cpp) |
| 1381 | [Design a Stack With Increment Operation](problems/stacks-and-queues/1381-Design-a-Stack-With-Increment-Operation) | Medium | 2024-09-30 | [C++](problems/stacks-and-queues/1381-Design-a-Stack-With-Increment-Operation/solution.cpp) |
| 1438 | [Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit](problems/stacks-and-queues/1438-Longest-Continuous-Subarray-With-Absolute-Diff-Less-Than-or-Equal-to-Limit) | Medium | 2024-06-23 | [C++](problems/stacks-and-queues/1438-Longest-Continuous-Subarray-With-Absolute-Diff-Less-Than-or-Equal-to-Limit/solution.cpp) |
| 1441 | [Build an Array With Stack Operations](problems/stacks-and-queues/1441-Build-an-Array-With-Stack-Operations) | Medium | 2023-11-03 | [C++](problems/stacks-and-queues/1441-Build-an-Array-With-Stack-Operations/solution.cpp) |
| 1475 | [Final Prices With a Special Discount in a Shop](problems/stacks-and-queues/1475-Final-Prices-With-a-Special-Discount-in-a-Shop) | Easy | 2024-12-18 | [C++](problems/stacks-and-queues/1475-Final-Prices-With-a-Special-Discount-in-a-Shop/solution.cpp) |
| 1508 | [Range Sum of Sorted Subarray Sums](problems/stacks-and-queues/1508-Range-Sum-of-Sorted-Subarray-Sums) | Medium | 2024-08-04 | [C++](problems/stacks-and-queues/1508-Range-Sum-of-Sorted-Subarray-Sums/solution.cpp) |
| 1541 | [Minimum Insertions to Balance a Parentheses String](problems/stacks-and-queues/1541-Minimum-Insertions-to-Balance-a-Parentheses-String) | Medium | 2026-10-09 | [C++](problems/stacks-and-queues/1541-Minimum-Insertions-to-Balance-a-Parentheses-String/solution.cpp) |
| 1544 | [Make The String Great](problems/stacks-and-queues/1544-Make-The-String-Great) | Easy | 2024-04-05 (2x) | [C++](problems/stacks-and-queues/1544-Make-The-String-Great/solution.cpp) |
| 1598 | [Crawler Log Folder](problems/stacks-and-queues/1598-Crawler-Log-Folder) | Easy | 2024-07-10 | [C++](problems/stacks-and-queues/1598-Crawler-Log-Folder/solution.cpp) |
| 1614 | [Maximum Nesting Depth of the Parentheses](problems/stacks-and-queues/1614-Maximum-Nesting-Depth-of-the-Parentheses) | Easy | 2026-09-28 (2x) | [C++](problems/stacks-and-queues/1614-Maximum-Nesting-Depth-of-the-Parentheses/solution.cpp) |
| 1670 | [Design Front Middle Back Queue](problems/stacks-and-queues/1670-Design-Front-Middle-Back-Queue) | Medium | - | [C++](problems/stacks-and-queues/1670-Design-Front-Middle-Back-Queue/solution.cpp) |
| 1673 | [Find the Most Competitive Subsequence](problems/stacks-and-queues/1673-Find-the-Most-Competitive-Subsequence) | Medium | 2021-01-21 | [C++](problems/stacks-and-queues/1673-Find-the-Most-Competitive-Subsequence/solution.cpp) |
| 1700 | [Number of Students Unable to Eat Lunch](problems/stacks-and-queues/1700-Number-of-Students-Unable-to-Eat-Lunch) | Easy | 2024-04-08 | [C++](problems/stacks-and-queues/1700-Number-of-Students-Unable-to-Eat-Lunch/solution.cpp) |
| 1762 | [Buildings With an Ocean View](problems/stacks-and-queues/1762-Buildings-With-an-Ocean-View) | Medium | - | [C++](problems/stacks-and-queues/1762-Buildings-With-an-Ocean-View/solution.cpp) |
| 1792 | [Maximum Average Pass Ratio](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio) | Medium | 2025-09-01 (2x) | [Python](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio/solution.py) |
| 1825 | [Finding MK Average](problems/stacks-and-queues/1825-Finding-MK-Average) | Medium | - | [C++](problems/stacks-and-queues/1825-Finding-MK-Average/solution.cpp) |
| 1845 | [Seat Reservation Manager](problems/stacks-and-queues/1845-Seat-Reservation-Manager) | Medium | 2023-11-06 | [C++](problems/stacks-and-queues/1845-Seat-Reservation-Manager/solution.cpp) |
| 1856 | [Maximum Subarray Min Product](problems/stacks-and-queues/1856-Maximum-Subarray-Min-Product) | Medium | - | [C++](problems/stacks-and-queues/1856-Maximum-Subarray-Min-Product/solution.cpp) |
| 1882 | [Process Tasks Using Servers](problems/stacks-and-queues/1882-Process-Tasks-Using-Servers) | Medium | 2026-11-07 | [C++](problems/stacks-and-queues/1882-Process-Tasks-Using-Servers/solution.cpp) |
| 1942 | [The Number of the Smallest Unoccupied Chair](problems/stacks-and-queues/1942-The-Number-of-the-Smallest-Unoccupied-Chair) | Medium | 2024-10-11 | [C++](problems/stacks-and-queues/1942-The-Number-of-the-Smallest-Unoccupied-Chair/solution.cpp) |
| 1944 | [Number of Visible People in a Queue](problems/stacks-and-queues/1944-Number-of-Visible-People-in-a-Queue) | Medium | - | [C++](problems/stacks-and-queues/1944-Number-of-Visible-People-in-a-Queue/solution.cpp) |
| 1962 | [Remove Stones to Minimize the Total](problems/stacks-and-queues/1962-Remove-Stones-to-Minimize-the-Total) | Medium | 2022-12-28 | [C++](problems/stacks-and-queues/1962-Remove-Stones-to-Minimize-the-Total/solution.cpp) |
| 2073 | [Time Needed to Buy Tickets](problems/stacks-and-queues/2073-Time-Needed-to-Buy-Tickets) | Medium | 2024-04-09 | [C++](problems/stacks-and-queues/2073-Time-Needed-to-Buy-Tickets/solution.cpp) |
| 2102 | [Sequentially Ordinal Rank Tracker](problems/stacks-and-queues/2102-Sequentially-Ordinal-Rank-Tracker) | Medium | - | [C++](problems/stacks-and-queues/2102-Sequentially-Ordinal-Rank-Tracker/solution.cpp) |
| 2104 | [Sum of Subarray Ranges](problems/stacks-and-queues/2104-Sum-of-Subarray-Ranges) | Medium | - | [C++](problems/stacks-and-queues/2104-Sum-of-Subarray-Ranges/solution.cpp) |
| 2208 | [Minimum Operations to Halve Array Sum](problems/stacks-and-queues/2208-Minimum-Operations-to-Halve-Array-Sum) | Medium | - | [C++](problems/stacks-and-queues/2208-Minimum-Operations-to-Halve-Array-Sum/solution.cpp) |
| 2211 | [Count Collisions on a Road](problems/stacks-and-queues/2211-Count-Collisions-on-a-Road) | Medium | 2025-12-04 | [C++](problems/stacks-and-queues/2211-Count-Collisions-on-a-Road/solution.cpp) |
| 2281 | [Sum of Total Strength of Wizards](problems/stacks-and-queues/2281-Sum-of-Total-Strength-of-Wizards) | Hard | - | [C++](problems/stacks-and-queues/2281-Sum-of-Total-Strength-of-Wizards/solution.cpp) |
| 2336 | [Smallest Number in Infinite Set](problems/stacks-and-queues/2336-Smallest-Number-in-Infinite-Set) | Medium | 2023-04-25 | [C++](problems/stacks-and-queues/2336-Smallest-Number-in-Infinite-Set/solution.cpp) |
| 2390 | [Removing Stars From a String](problems/stacks-and-queues/2390-Removing-Stars-From-a-String) | Medium | 2023-04-11 | [C++](problems/stacks-and-queues/2390-Removing-Stars-From-a-String/solution.cpp) |
| 2398 | [Maximum Number of Robots Within Budget](problems/stacks-and-queues/2398-Maximum-Number-of-Robots-Within-Budget) | Medium | - | [C++](problems/stacks-and-queues/2398-Maximum-Number-of-Robots-Within-Budget/solution.cpp) |
| 2402 | [Meeting Rooms III](problems/stacks-and-queues/2402-Meeting-Rooms-III) | Medium | 2025-12-27 (3x) | [C++](problems/stacks-and-queues/2402-Meeting-Rooms-III/solution.cpp) |
| 2434 | [Using a Robot to Print the Lexicographically Smallest String](problems/stacks-and-queues/2434-Using-a-Robot-to-Print-the-Lexicographically-Smallest-String) | Medium | 2025-06-06 | [C++](problems/stacks-and-queues/2434-Using-a-Robot-to-Print-the-Lexicographically-Smallest-String/solution.cpp) |
| 2462 | [Total Cost to Hire K Workers](problems/stacks-and-queues/2462-Total-Cost-to-Hire-K-Workers) | Medium | 2023-06-26 | [C++](problems/stacks-and-queues/2462-Total-Cost-to-Hire-K-Workers/solution.cpp) |
| 2530 | [Maximal Score After Applying K Operations](problems/stacks-and-queues/2530-Maximal-Score-After-Applying-K-Operations) | Medium | 2024-10-14 | [C++](problems/stacks-and-queues/2530-Maximal-Score-After-Applying-K-Operations/solution.cpp) |
| 2542 | [Maximum Subsequence Score](problems/stacks-and-queues/2542-Maximum-Subsequence-Score) | Medium | 2023-05-24 | [C++](problems/stacks-and-queues/2542-Maximum-Subsequence-Score/solution.cpp) |
| 2558 | [Take Gifts From the Richest Pile](problems/stacks-and-queues/2558-Take-Gifts-From-the-Richest-Pile) | Medium | 2024-12-12 | [C++](problems/stacks-and-queues/2558-Take-Gifts-From-the-Richest-Pile/solution.cpp) |
| 2593 | [Find Score of an Array After Marking All Elements](problems/stacks-and-queues/2593-Find-Score-of-an-Array-After-Marking-All-Elements) | Medium | 2024-12-13 | [C++](problems/stacks-and-queues/2593-Find-Score-of-an-Array-After-Marking-All-Elements/solution.cpp) |
| 2696 | [Minimum String Length After Removing Substrings](problems/stacks-and-queues/2696-Minimum-String-Length-After-Removing-Substrings) | Easy | 2024-10-07 | [C++](problems/stacks-and-queues/2696-Minimum-String-Length-After-Removing-Substrings/solution.cpp) |
| 2751 | [Robot Collisions](problems/stacks-and-queues/2751-Robot-Collisions) | Hard | 2026-04-01 (2x) | [C++](problems/stacks-and-queues/2751-Robot-Collisions/solution.cpp) |
| 3066 | [Minimum Operations to Exceed Threshold Value II](problems/stacks-and-queues/3066-Minimum-Operations-to-Exceed-Threshold-Value-II) | Medium | 2025-02-13 | [C++](problems/stacks-and-queues/3066-Minimum-Operations-to-Exceed-Threshold-Value-II/solution.cpp) |

</details>

<details>
<summary>Binary Trees & DFS (110)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 94 | [Binary Tree Inorder Traversal](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal) | Easy | 2023-12-09 (2x) | [C++](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal/solution.cpp) |
| 98 | [Validate Binary Search Tree](problems/binary-trees/0098-Validate-Binary-Search-Tree) | Medium | 2022-08-11 (2x) | [C++](problems/binary-trees/0098-Validate-Binary-Search-Tree/solution.cpp) |
| 99 | [Recover Binary Search Tree](problems/binary-trees/0099-Recover-Binary-Search-Tree) | Medium | 2022-04-19 (2x) | [C++](problems/binary-trees/0099-Recover-Binary-Search-Tree/solution.cpp) |
| 100 | [Same Tree](problems/binary-trees/0100-Same-Tree) | Easy | 2024-02-26 (3x) | [C++](problems/binary-trees/0100-Same-Tree/solution.cpp) |
| 101 | [Symmetric Tree](problems/binary-trees/0101-Symmetric-Tree) | Easy | 2023-03-13 | [C++](problems/binary-trees/0101-Symmetric-Tree/solution.cpp) |
| 102 | [Binary Tree Level Order Traversal](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal) | Medium | 2022-07-13 (2x) | [C++](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal/solution.cpp) |
| 103 | [Binary Tree Zigzag Level Order Traversal](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal) | Medium | 2023-02-19 (2x) | [C++](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal/solution.cpp) |
| 104 | [Maximum Depth of Binary Tree](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree) | Easy | 2023-02-16 (3x) | [C++](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree/solution.cpp) |
| 105 | [Construct Binary Tree from Preorder and Inorder Traversal](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal) | Medium | 2022-07-14 (2x) | [C++](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal/solution.cpp) |
| 106 | [Construct Binary Tree from Inorder and Postorder Traversal](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal) | Medium | 2023-03-16 (3x) | [C++](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal/solution.cpp) |
| 107 | [Binary Tree Level Order Traversal II](problems/binary-trees/0107-Binary-Tree-Level-Order-Traversal-II) | Medium | 2020-07-03 | [C++](problems/binary-trees/0107-Binary-Tree-Level-Order-Traversal-II/solution.cpp) |
| 108 | [Convert Sorted Array to Binary Search Tree](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree) | Easy | 2022-08-10 (2x) | [C++](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree/solution.cpp) |
| 110 | [Balanced Binary Tree](problems/binary-trees/0110-Balanced-Binary-Tree) | Easy | 2026-02-08 (2x) | [C++](problems/binary-trees/0110-Balanced-Binary-Tree/solution.cpp) |
| 111 | [Minimum Depth of Binary Tree](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree) | Easy | 2023-07-10 (2x) | [C++](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree/solution.cpp) |
| 112 | [Path Sum](problems/binary-trees/0112-Path-Sum) | Easy | 2022-10-04 | [C++](problems/binary-trees/0112-Path-Sum/solution.cpp) |
| 113 | [Path Sum II](problems/binary-trees/0113-Path-Sum-II) | Medium | 2022-09-24 (2x) | [C++](problems/binary-trees/0113-Path-Sum-II/solution.cpp) |
| 114 | [Flatten Binary Tree to Linked List](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List) | Medium | 2022-07-27 (2x) | [C++](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List/solution.cpp) |
| 116 | [Populating Next Right Pointers in Each Node](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node) | Medium | 2021-12-29 (2x) | [C++](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node/solution.cpp) |
| 117 | [Populating Next Right Pointers in Each Node II](problems/binary-trees/0117-Populating-Next-Right-Pointers-in-Each-Node-II) | Medium | 2022-05-13 (2x) | [C++](problems/binary-trees/0117-Populating-Next-Right-Pointers-in-Each-Node-II/solution.cpp) |
| 124 | [Binary Tree Maximum Path Sum](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum) | Hard | 2022-12-11 (2x) | [C++](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum/solution.cpp) |
| 129 | [Sum Root to Leaf Numbers](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers) | Medium | 2024-04-15 (4x) | [C++](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers/solution.cpp) |
| 144 | [Binary Tree Preorder Traversal](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal) | Easy | 2023-01-09 | [C++](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal/solution.cpp) |
| 145 | [Binary Tree Postorder Traversal](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal) | Easy | 2024-08-25 | [C++](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal/solution.cpp) |
| 173 | [Binary Search Tree Iterator](problems/binary-trees/0173-Binary-Search-Tree-Iterator) | Medium | 2022-04-20 (2x) | [C++](problems/binary-trees/0173-Binary-Search-Tree-Iterator/solution.cpp) |
| 199 | [Binary Tree Right Side View](problems/binary-trees/0199-Binary-Tree-Right-Side-View) | Medium | 2022-07-11 (2x) | [C++](problems/binary-trees/0199-Binary-Tree-Right-Side-View/solution.cpp), [Notes](problems/binary-trees/0199-Binary-Tree-Right-Side-View/readme.md) |
| 222 | [Count Complete Tree Nodes](problems/binary-trees/0222-Count-Complete-Tree-Nodes) | Easy | 2022-11-15 (3x) | [C++](problems/binary-trees/0222-Count-Complete-Tree-Nodes/solution.cpp) |
| 226 | [Invert Binary Tree](problems/binary-trees/0226-Invert-Binary-Tree) | Easy | 2023-02-18 (3x) | [C++](problems/binary-trees/0226-Invert-Binary-Tree/solution.cpp) |
| 230 | [Kth Smallest Element in a BST](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST) | Medium | 2022-04-18 (2x) | [C++](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST/solution.cpp) |
| 235 | [Lowest Common Ancestor of a Binary Search Tree](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree) | Medium | 2022-08-12 (2x) | [C++](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree/solution.cpp) |
| 236 | [Lowest Common Ancestor of a Binary Tree](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree) | Medium | 2022-07-26 (2x) | [C++](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree/solution.cpp) |
| 250 | [Count Univalue Subtrees](problems/binary-trees/0250-Count-Univalue-Subtrees) | Medium | - | [C++](problems/binary-trees/0250-Count-Univalue-Subtrees/solution.cpp) |
| 257 | [Binary Tree Paths](problems/binary-trees/0257-Binary-Tree-Paths) | Easy | - | [C++](problems/binary-trees/0257-Binary-Tree-Paths/solution.cpp) |
| 270 | [Closest Binary Search Tree Value](problems/binary-trees/0270-Closest-Binary-Search-Tree-Value) | Easy | - | [C++](problems/binary-trees/0270-Closest-Binary-Search-Tree-Value/solution.cpp) |
| 285 | [Inorder Successor in BST](problems/binary-trees/0285-Inorder-Successor-in-BST) | Medium | - | [C++](problems/binary-trees/0285-Inorder-Successor-in-BST/solution.cpp) |
| 297 | [Serialize and Deserialize Binary Tree](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree) | Hard | - | [C++](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree/solution.cpp) |
| 298 | [Binary Tree Longest Consecutive Sequence](problems/binary-trees/0298-Binary-Tree-Longest-Consecutive-Sequence) | Medium | - | [C++](problems/binary-trees/0298-Binary-Tree-Longest-Consecutive-Sequence/solution.cpp) |
| 314 | [Binary Tree Vertical Order Traversal](problems/binary-trees/0314-Binary-Tree-Vertical-Order-Traversal) | Medium | - | [C++](problems/binary-trees/0314-Binary-Tree-Vertical-Order-Traversal/solution.cpp) |
| 366 | [Find Leaves of Binary Tree](problems/binary-trees/0366-Find-Leaves-of-Binary-Tree) | Medium | - | [C++](problems/binary-trees/0366-Find-Leaves-of-Binary-Tree/solution.cpp) |
| 404 | [Sum of Left Leaves](problems/binary-trees/0404-Sum-of-Left-Leaves) | Easy | 2024-04-14 (3x) | [C++](problems/binary-trees/0404-Sum-of-Left-Leaves/solution.cpp) |
| 429 | [N ary Tree Level Order Traversal](problems/binary-trees/0429-N-ary-Tree-Level-Order-Traversal) | Medium | 2022-09-05 (2x) | [C++](problems/binary-trees/0429-N-ary-Tree-Level-Order-Traversal/solution.cpp) |
| 437 | [Path Sum III](problems/binary-trees/0437-Path-Sum-III) | Medium | 2021-10-17 (2x) | [C++](problems/binary-trees/0437-Path-Sum-III/solution.cpp), [Notes](problems/binary-trees/0437-Path-Sum-III/readme.md) |
| 450 | [Delete Node in a BST](problems/binary-trees/0450-Delete-Node-in-a-BST) | Medium | 2021-11-22 (2x) | [C++](problems/binary-trees/0450-Delete-Node-in-a-BST/solution.cpp) |
| 501 | [Find Mode in Binary Search Tree](problems/binary-trees/0501-Find-Mode-in-Binary-Search-Tree) | Easy | 2023-11-01 | [C++](problems/binary-trees/0501-Find-Mode-in-Binary-Search-Tree/solution.cpp) |
| 508 | [Most Frequent Subtree Sum](problems/binary-trees/0508-Most-Frequent-Subtree-Sum) | Medium | - | [C++](problems/binary-trees/0508-Most-Frequent-Subtree-Sum/solution.cpp) |
| 513 | [Find Bottom Left Tree Value](problems/binary-trees/0513-Find-Bottom-Left-Tree-Value) | Medium | 2024-02-28 | [C++](problems/binary-trees/0513-Find-Bottom-Left-Tree-Value/solution.cpp) |
| 515 | [Find Largest Value in Each Tree Row](problems/binary-trees/0515-Find-Largest-Value-in-Each-Tree-Row) | Medium | 2024-12-25 (2x) | [C++](problems/binary-trees/0515-Find-Largest-Value-in-Each-Tree-Row/solution.cpp) |
| 530 | [Minimum Absolute Difference in BST](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST) | Easy | 2023-06-14 | [C++](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST/solution.cpp) |
| 538 | [Convert BST to Greater Tree](problems/binary-trees/0538-Convert-BST-to-Greater-Tree) | Medium | 2022-04-16 (2x) | [C++](problems/binary-trees/0538-Convert-BST-to-Greater-Tree/solution.cpp) |
| 543 | [Diameter of Binary Tree](problems/binary-trees/0543-Diameter-of-Binary-Tree) | Easy | 2024-02-27 (3x) | [C++](problems/binary-trees/0543-Diameter-of-Binary-Tree/solution.cpp) |
| 545 | [Boundary of Binary Tree](problems/binary-trees/0545-Boundary-of-Binary-Tree) | Medium | - | [C++](problems/binary-trees/0545-Boundary-of-Binary-Tree/solution.cpp) |
| 572 | [Subtree of Another Tree](problems/binary-trees/0572-Subtree-of-Another-Tree) | Easy | - | [C++](problems/binary-trees/0572-Subtree-of-Another-Tree/solution.cpp) |
| 617 | [Merge Two Binary Trees](problems/binary-trees/0617-Merge-Two-Binary-Trees) | Easy | - | [C++](problems/binary-trees/0617-Merge-Two-Binary-Trees/solution.cpp) |
| 637 | [Average of Levels in Binary Tree](problems/binary-trees/0637-Average-of-Levels-in-Binary-Tree) | Easy | 2022-09-02 (2x) | [C++](problems/binary-trees/0637-Average-of-Levels-in-Binary-Tree/solution.cpp) |
| 652 | [Find Duplicate Subtrees](problems/binary-trees/0652-Find-Duplicate-Subtrees) | Medium | 2023-02-28 | [C++](problems/binary-trees/0652-Find-Duplicate-Subtrees/solution.cpp) |
| 654 | [Maximum Binary Tree](problems/binary-trees/0654-Maximum-Binary-Tree) | Medium | - | [C++](problems/binary-trees/0654-Maximum-Binary-Tree/solution.cpp) |
| 662 | [Maximum Width of Binary Tree](problems/binary-trees/0662-Maximum-Width-of-Binary-Tree) | Medium | 2023-04-20 (3x) | [C++](problems/binary-trees/0662-Maximum-Width-of-Binary-Tree/solution.cpp) |
| 669 | [Trim a Binary Search Tree](problems/binary-trees/0669-Trim-a-Binary-Search-Tree) | Medium | 2022-04-15 (2x) | [C++](problems/binary-trees/0669-Trim-a-Binary-Search-Tree/solution.cpp) |
| 671 | [Second Minimum Node In a Binary Tree](problems/binary-trees/0671-Second-Minimum-Node-In-a-Binary-Tree) | Easy | - | [C++](problems/binary-trees/0671-Second-Minimum-Node-In-a-Binary-Tree/solution.cpp) |
| 687 | [Longest Univalue Path](problems/binary-trees/0687-Longest-Univalue-Path) | Medium | - | [C++](problems/binary-trees/0687-Longest-Univalue-Path/solution.cpp) |
| 700 | [Search in a Binary Search Tree](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree) | Easy | 2022-04-14 (2x) | [C++](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree/solution.cpp) |
| 701 | [Insert into a Binary Search Tree](problems/binary-trees/0701-Insert-into-a-Binary-Search-Tree) | Medium | 2022-01-12 (2x) | [C++](problems/binary-trees/0701-Insert-into-a-Binary-Search-Tree/solution.cpp) |
| 783 | [Minimum Distance Between BST Nodes](problems/binary-trees/0783-Minimum-Distance-Between-BST-Nodes) | Easy | 2023-02-17 | [C++](problems/binary-trees/0783-Minimum-Distance-Between-BST-Nodes/solution.cpp) |
| 814 | [Binary Tree Pruning](problems/binary-trees/0814-Binary-Tree-Pruning) | Medium | 2022-09-06 (2x) | [C++](problems/binary-trees/0814-Binary-Tree-Pruning/solution.cpp) |
| 865 | [Smallest Subtree with all the Deepest Nodes](problems/binary-trees/0865-Smallest-Subtree-with-all-the-Deepest-Nodes) | Medium | 2026-01-09 (2x) | [C++](problems/binary-trees/0865-Smallest-Subtree-with-all-the-Deepest-Nodes/solution.cpp) |
| 872 | [Leaf Similar Trees](problems/binary-trees/0872-Leaf-Similar-Trees) | Easy | 2024-01-09 (2x) | [C++](problems/binary-trees/0872-Leaf-Similar-Trees/solution.cpp) |
| 889 | [Construct Binary Tree from Preorder and Postorder Traversal](problems/binary-trees/0889-Construct-Binary-Tree-from-Preorder-and-Postorder-Traversal) | Medium | 2025-02-23 | [C++](problems/binary-trees/0889-Construct-Binary-Tree-from-Preorder-and-Postorder-Traversal/solution.cpp) |
| 897 | [Increasing Order Search Tree](problems/binary-trees/0897-Increasing-Order-Search-Tree) | Easy | 2022-04-17 (2x) | [C++](problems/binary-trees/0897-Increasing-Order-Search-Tree/solution.cpp) |
| 938 | [Range Sum of BST](problems/binary-trees/0938-Range-Sum-of-BST) | Easy | 2024-01-08 (4x) | [C++](problems/binary-trees/0938-Range-Sum-of-BST/solution.cpp) |
| 951 | [Flip Equivalent Binary Trees](problems/binary-trees/0951-Flip-Equivalent-Binary-Trees) | Medium | 2024-10-24 | [C++](problems/binary-trees/0951-Flip-Equivalent-Binary-Trees/solution.cpp) |
| 958 | [Check Completeness of a Binary Tree](problems/binary-trees/0958-Check-Completeness-of-a-Binary-Tree) | Medium | 2023-03-15 | [C++](problems/binary-trees/0958-Check-Completeness-of-a-Binary-Tree/solution.cpp) |
| 965 | [Univalued Binary Tree](problems/binary-trees/0965-Univalued-Binary-Tree) | Easy | - | [C++](problems/binary-trees/0965-Univalued-Binary-Tree/solution.cpp) |
| 968 | [Binary Tree Cameras](problems/binary-trees/0968-Binary-Tree-Cameras) | Hard | 2022-06-17 (2x) | [C++](problems/binary-trees/0968-Binary-Tree-Cameras/solution.cpp) |
| 979 | [Distribute Coins in Binary Tree](problems/binary-trees/0979-Distribute-Coins-in-Binary-Tree) | Medium | 2024-05-18 | [C++](problems/binary-trees/0979-Distribute-Coins-in-Binary-Tree/solution.cpp) |
| 987 | [Vertical Order Traversal of a Binary Tree](problems/binary-trees/0987-Vertical-Order-Traversal-of-a-Binary-Tree) | Medium | 2022-09-04 (3x) | [C++](problems/binary-trees/0987-Vertical-Order-Traversal-of-a-Binary-Tree/solution.cpp) |
| 988 | [Smallest String Starting From Leaf](problems/binary-trees/0988-Smallest-String-Starting-From-Leaf) | Medium | 2024-04-17 | [C++](problems/binary-trees/0988-Smallest-String-Starting-From-Leaf/solution.cpp) |
| 993 | [Cousins in Binary Tree](problems/binary-trees/0993-Cousins-in-Binary-Tree) | Easy | 2021-10-18 (2x) | [C++](problems/binary-trees/0993-Cousins-in-Binary-Tree/solution.cpp) |
| 1008 | [Construct Binary Search Tree from Preorder Traversal](problems/binary-trees/1008-Construct-Binary-Search-Tree-from-Preorder-Traversal) | Medium | 2021-10-13 (3x) | [C++](problems/binary-trees/1008-Construct-Binary-Search-Tree-from-Preorder-Traversal/solution.cpp) |
| 1022 | [Sum of Root To Leaf Binary Numbers](problems/binary-trees/1022-Sum-of-Root-To-Leaf-Binary-Numbers) | Easy | 2026-02-24 (3x) | [C++](problems/binary-trees/1022-Sum-of-Root-To-Leaf-Binary-Numbers/solution.cpp) |
| 1026 | [Maximum Difference Between Node and Ancestor](problems/binary-trees/1026-Maximum-Difference-Between-Node-and-Ancestor) | Medium | 2024-01-11 (4x) | [C++](problems/binary-trees/1026-Maximum-Difference-Between-Node-and-Ancestor/solution.cpp) |
| 1028 | [Recover a Tree From Preorder Traversal](problems/binary-trees/1028-Recover-a-Tree-From-Preorder-Traversal) | Hard | 2025-02-22 | [C++](problems/binary-trees/1028-Recover-a-Tree-From-Preorder-Traversal/solution.cpp) |
| 1038 | [Binary Search Tree to Greater Sum Tree](problems/binary-trees/1038-Binary-Search-Tree-to-Greater-Sum-Tree) | Medium | 2024-06-25 | [C++](problems/binary-trees/1038-Binary-Search-Tree-to-Greater-Sum-Tree/solution.cpp) |
| 1110 | [Delete Nodes And Return Forest](problems/binary-trees/1110-Delete-Nodes-And-Return-Forest) | Medium | 2024-07-17 | [C++](problems/binary-trees/1110-Delete-Nodes-And-Return-Forest/solution.cpp) |
| 1123 | [Lowest Common Ancestor of Deepest Leaves](problems/binary-trees/1123-Lowest-Common-Ancestor-of-Deepest-Leaves) | Medium | 2025-04-04 | [C++](problems/binary-trees/1123-Lowest-Common-Ancestor-of-Deepest-Leaves/solution.cpp) |
| 1161 | [Maximum Level Sum of a Binary Tree](problems/binary-trees/1161-Maximum-Level-Sum-of-a-Binary-Tree) | Medium | 2026-01-06 (2x) | [C++](problems/binary-trees/1161-Maximum-Level-Sum-of-a-Binary-Tree/solution.cpp) |
| 1302 | [Deepest Leaves Sum](problems/binary-trees/1302-Deepest-Leaves-Sum) | Medium | 2022-05-15 (2x) | [C++](problems/binary-trees/1302-Deepest-Leaves-Sum/solution.cpp) |
| 1305 | [All Elements in Two Binary Search Trees](problems/binary-trees/1305-All-Elements-in-Two-Binary-Search-Trees) | Medium | 2022-01-26 (2x) | [C++](problems/binary-trees/1305-All-Elements-in-Two-Binary-Search-Trees/solution.cpp) |
| 1315 | [Sum of Nodes with Even Valued Grandparent](problems/binary-trees/1315-Sum-of-Nodes-with-Even-Valued-Grandparent) | Medium | - | [C++](problems/binary-trees/1315-Sum-of-Nodes-with-Even-Valued-Grandparent/solution.cpp) |
| 1325 | [Delete Leaves With a Given Value](problems/binary-trees/1325-Delete-Leaves-With-a-Given-Value) | Medium | 2024-05-17 | [C++](problems/binary-trees/1325-Delete-Leaves-With-a-Given-Value/solution.cpp) |
| 1339 | [Maximum Product of Splitted Binary Tree](problems/binary-trees/1339-Maximum-Product-of-Splitted-Binary-Tree) | Medium | 2026-01-07 (3x) | [C++](problems/binary-trees/1339-Maximum-Product-of-Splitted-Binary-Tree/solution.cpp) |
| 1367 | [Linked List in Binary Tree](problems/binary-trees/1367-Linked-List-in-Binary-Tree) | Medium | 2024-09-07 | [C++](problems/binary-trees/1367-Linked-List-in-Binary-Tree/solution.cpp) |
| 1372 | [Longest ZigZag Path in a Binary Tree](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree) | Medium | 2023-04-19 | [C++](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree/solution.cpp) |
| 1379 | [Find a Corresponding Node of a Binary Tree in a Clone of That Tree](problems/binary-trees/1379-Find-a-Corresponding-Node-of-a-Binary-Tree-in-a-Clone-of-That-Tree) | Easy | 2022-05-17 (2x) | [C++](problems/binary-trees/1379-Find-a-Corresponding-Node-of-a-Binary-Tree-in-a-Clone-of-That-Tree/solution.cpp) |
| 1382 | [Balance a Binary Search Tree](problems/binary-trees/1382-Balance-a-Binary-Search-Tree) | Medium | 2026-02-09 (2x) | [C++](problems/binary-trees/1382-Balance-a-Binary-Search-Tree/solution.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree) | Medium | 2022-09-01 (2x) | [C++](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree/solution.cpp) |
| 1457 | [Pseudo Palindromic Paths in a Binary Tree](problems/binary-trees/1457-Pseudo-Palindromic-Paths-in-a-Binary-Tree) | Medium | 2024-01-24 (3x) | [C++](problems/binary-trees/1457-Pseudo-Palindromic-Paths-in-a-Binary-Tree/solution.cpp) |
| 1530 | [Number of Good Leaf Nodes Pairs](problems/binary-trees/1530-Number-of-Good-Leaf-Nodes-Pairs) | Medium | 2024-07-18 | [C++](problems/binary-trees/1530-Number-of-Good-Leaf-Nodes-Pairs/solution.cpp) |
| 1609 | [Even Odd Tree](problems/binary-trees/1609-Even-Odd-Tree) | Medium | 2024-02-29 | [C++](problems/binary-trees/1609-Even-Odd-Tree/solution.cpp) |
| 1932 | [Merge BSTs to Create Single BST](problems/binary-trees/1932-Merge-BSTs-to-Create-Single-BST) | Medium | - | [C++](problems/binary-trees/1932-Merge-BSTs-to-Create-Single-BST/solution.cpp) |
| 2049 | [Count Nodes With the Highest Score](problems/binary-trees/2049-Count-Nodes-With-the-Highest-Score) | Medium | - | [C++](problems/binary-trees/2049-Count-Nodes-With-the-Highest-Score/solution.cpp) |
| 2096 | [Step By Step Directions From a Binary Tree Node to Another](problems/binary-trees/2096-Step-By-Step-Directions-From-a-Binary-Tree-Node-to-Another) | Medium | 2024-07-16 | [C++](problems/binary-trees/2096-Step-By-Step-Directions-From-a-Binary-Tree-Node-to-Another/solution.cpp) |
| 2196 | [Create Binary Tree From Descriptions](problems/binary-trees/2196-Create-Binary-Tree-From-Descriptions) | Medium | 2026-06-07 (2x) | [C++](problems/binary-trees/2196-Create-Binary-Tree-From-Descriptions/solution.cpp) |
| 2265 | [Count Nodes Equal to Average of Subtree](problems/binary-trees/2265-Count-Nodes-Equal-to-Average-of-Subtree) | Medium | 2026-09-10 (2x) | [C++](problems/binary-trees/2265-Count-Nodes-Equal-to-Average-of-Subtree/solution.cpp) |
| 2331 | [Evaluate Boolean Binary Tree](problems/binary-trees/2331-Evaluate-Boolean-Binary-Tree) | Medium | 2024-05-16 | [C++](problems/binary-trees/2331-Evaluate-Boolean-Binary-Tree/solution.cpp) |
| 2385 | [Amount of Time for Binary Tree to Be Infected](problems/binary-trees/2385-Amount-of-Time-for-Binary-Tree-to-Be-Infected) | Medium | 2024-01-10 | [C++](problems/binary-trees/2385-Amount-of-Time-for-Binary-Tree-to-Be-Infected/solution.cpp) |
| 2415 | [Reverse Odd Levels of Binary Tree](problems/binary-trees/2415-Reverse-Odd-Levels-of-Binary-Tree) | Medium | 2024-12-20 | [C++](problems/binary-trees/2415-Reverse-Odd-Levels-of-Binary-Tree/solution.cpp) |
| 2458 | [Height of Binary Tree After Subtree Removal Queries](problems/binary-trees/2458-Height-of-Binary-Tree-After-Subtree-Removal-Queries) | Medium | 2024-10-26 | [C++](problems/binary-trees/2458-Height-of-Binary-Tree-After-Subtree-Removal-Queries/solution.cpp) |
| 2471 | [Minimum Number of Operations to Sort a Binary Tree by Level](problems/binary-trees/2471-Minimum-Number-of-Operations-to-Sort-a-Binary-Tree-by-Level) | Medium | 2024-12-23 | [C++](problems/binary-trees/2471-Minimum-Number-of-Operations-to-Sort-a-Binary-Tree-by-Level/solution.cpp) |
| 2583 | [Kth Largest Sum in a Binary Tree](problems/binary-trees/2583-Kth-Largest-Sum-in-a-Binary-Tree) | Medium | 2024-10-22 | [C++](problems/binary-trees/2583-Kth-Largest-Sum-in-a-Binary-Tree/solution.cpp) |
| 2641 | [Cousins in Binary Tree II](problems/binary-trees/2641-Cousins-in-Binary-Tree-II) | Medium | 2024-10-23 | [C++](problems/binary-trees/2641-Cousins-in-Binary-Tree-II/solution.cpp) |
| 2673 | [Make Costs of Paths Equal in a Binary Tree](problems/binary-trees/2673-Make-Costs-of-Paths-Equal-in-a-Binary-Tree) | Medium | - | [C++](problems/binary-trees/2673-Make-Costs-of-Paths-Equal-in-a-Binary-Tree/solution.cpp) |

</details>

<details>
<summary>Graphs (105)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 127 | [Word Ladder](problems/graphs/0127-Word-Ladder) | Hard | 2022-02-12 (2x) | [C++](problems/graphs/0127-Word-Ladder/solution.cpp) |
| 130 | [Surrounded Regions](problems/graphs/0130-Surrounded-Regions) | Medium | 2021-11-01 (2x) | [C++](problems/graphs/0130-Surrounded-Regions/solution.cpp) |
| 133 | [Clone Graph](problems/graphs/0133-Clone-Graph) | Medium | 2023-04-08 (3x) | [C++](problems/graphs/0133-Clone-Graph/solution.cpp) |
| 200 | [Number of Islands](problems/graphs/0200-Number-of-Islands) | Medium | 2024-04-19 (3x) | [C++](problems/graphs/0200-Number-of-Islands/solution.cpp) |
| 207 | [Course Schedule](problems/graphs/0207-Course-Schedule) | Medium | 2023-07-13 (2x) | [C++](problems/graphs/0207-Course-Schedule/solution.cpp) |
| 210 | [Course Schedule II](problems/graphs/0210-Course-Schedule-II) | Medium | 2021-12-23 (2x) | [C++](problems/graphs/0210-Course-Schedule-II/solution.cpp) |
| 261 | [Graph Valid Tree](problems/graphs/0261-Graph-Valid-Tree) | Medium | - | [C++](problems/graphs/0261-Graph-Valid-Tree/solution.cpp) |
| 269 | [Alien Dictionary](problems/graphs/0269-Alien-Dictionary) | Hard | - | [C++](problems/graphs/0269-Alien-Dictionary/solution.cpp) |
| 286 | [Walls and Gates](problems/graphs/0286-Walls-and-Gates) | Medium | - | [C++](problems/graphs/0286-Walls-and-Gates/solution.cpp) |
| 305 | [Number of Islands II](problems/graphs/0305-Number-of-Islands-II) | Hard | - | [C++](problems/graphs/0305-Number-of-Islands-II/solution.cpp) |
| 310 | [Minimum Height Trees](problems/graphs/0310-Minimum-Height-Trees) | Medium | 2024-04-23 (3x) | [C++](problems/graphs/0310-Minimum-Height-Trees/solution.cpp) |
| 323 | [Number of Connected Components in an Undirected Graph](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph) | Medium | - | [C++](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph/solution.cpp) |
| 329 | [Longest Increasing Path in a Matrix](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix) | Hard | 2022-05-19 (2x) | [C++](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix/solution.cpp) |
| 332 | [Reconstruct Itinerary](problems/graphs/0332-Reconstruct-Itinerary) | Hard | 2023-09-14 (2x) | [C++](problems/graphs/0332-Reconstruct-Itinerary/solution.cpp) |
| 399 | [Evaluate Division](problems/graphs/0399-Evaluate-Division) | Medium | 2023-05-20 (3x) | [C++](problems/graphs/0399-Evaluate-Division/solution.cpp) |
| 417 | [Pacific Atlantic Water Flow](problems/graphs/0417-Pacific-Atlantic-Water-Flow) | Medium | 2025-10-05 (3x) | [C++](problems/graphs/0417-Pacific-Atlantic-Water-Flow/solution.cpp) |
| 433 | [Minimum Genetic Mutation](problems/graphs/0433-Minimum-Genetic-Mutation) | Medium | 2022-11-02 | [C++](problems/graphs/0433-Minimum-Genetic-Mutation/solution.cpp) |
| 490 | [The Maze](problems/graphs/0490-The-Maze) | Medium | - | [C++](problems/graphs/0490-The-Maze/solution.cpp) |
| 505 | [The Maze II](problems/graphs/0505-The-Maze-II) | Medium | - | [C++](problems/graphs/0505-The-Maze-II/solution.cpp) |
| 542 | [01 Matrix](problems/graphs/0542-01-Matrix) | Medium | 2023-08-17 (2x) | [C++](problems/graphs/0542-01-Matrix/solution.cpp) |
| 547 | [Number of Provinces](problems/graphs/0547-Number-of-Provinces) | Medium | 2023-06-04 | [C++](problems/graphs/0547-Number-of-Provinces/solution.cpp) |
| 684 | [Redundant Connection](problems/graphs/0684-Redundant-Connection) | Medium | 2025-01-29 (2x) | [C++](problems/graphs/0684-Redundant-Connection/solution.cpp) |
| 685 | [Redundant Connection II](problems/graphs/0685-Redundant-Connection-II) | Hard | - | [C++](problems/graphs/0685-Redundant-Connection-II/solution.cpp) |
| 694 | [Number of Distinct Islands](problems/graphs/0694-Number-of-Distinct-Islands) | Medium | - | [C++](problems/graphs/0694-Number-of-Distinct-Islands/solution.cpp) |
| 695 | [Max Area of Island](problems/graphs/0695-Max-Area-of-Island) | Medium | 2022-07-15 (2x) | [C++](problems/graphs/0695-Max-Area-of-Island/solution.cpp) |
| 721 | [Accounts Merge](problems/graphs/0721-Accounts-Merge) | Medium | 2021-11-29 | [C++](problems/graphs/0721-Accounts-Merge/solution.cpp) |
| 733 | [Flood Fill](problems/graphs/0733-Flood-Fill) | Easy | 2020-05-11 | [C++](problems/graphs/0733-Flood-Fill/solution.cpp) |
| 743 | [Network Delay Time](problems/graphs/0743-Network-Delay-Time) | Medium | 2022-05-14 | [C++](problems/graphs/0743-Network-Delay-Time/solution.cpp) |
| 749 | [Contain Virus](problems/graphs/0749-Contain-Virus) | Hard | - | [C++](problems/graphs/0749-Contain-Virus/solution.cpp) |
| 752 | [Open the Lock](problems/graphs/0752-Open-the-Lock) | Medium | 2024-04-22 (2x) | [C++](problems/graphs/0752-Open-the-Lock/solution.cpp) |
| 765 | [Couples Holding Hands](problems/graphs/0765-Couples-Holding-Hands) | Medium | - | [C++](problems/graphs/0765-Couples-Holding-Hands/solution.cpp) |
| 778 | [Swim in Rising Water](problems/graphs/0778-Swim-in-Rising-Water) | Hard | 2025-10-06 (2x) | [C++](problems/graphs/0778-Swim-in-Rising-Water/solution.cpp) |
| 785 | [Is Graph Bipartite](problems/graphs/0785-Is-Graph-Bipartite) | Medium | 2023-05-19 (3x) | [C++](problems/graphs/0785-Is-Graph-Bipartite/solution.cpp) |
| 787 | [Cheapest Flights Within K Stops](problems/graphs/0787-Cheapest-Flights-Within-K-Stops) | Medium | 2024-02-23 (3x) | [C++](problems/graphs/0787-Cheapest-Flights-Within-K-Stops/solution.cpp) |
| 797 | [All Paths From Source to Target](problems/graphs/0797-All-Paths-From-Source-to-Target) | Medium | 2022-12-30 (3x) | [C++](problems/graphs/0797-All-Paths-From-Source-to-Target/solution.cpp) |
| 802 | [Find Eventual Safe States](problems/graphs/0802-Find-Eventual-Safe-States) | Medium | 2025-01-24 (2x) | [C++](problems/graphs/0802-Find-Eventual-Safe-States/solution.cpp) |
| 803 | [Bricks Falling When Hit](problems/graphs/0803-Bricks-Falling-When-Hit) | Hard | - | [C++](problems/graphs/0803-Bricks-Falling-When-Hit/solution.cpp) |
| 815 | [Bus Routes](problems/graphs/0815-Bus-Routes) | Hard | 2023-11-12 | [C++](problems/graphs/0815-Bus-Routes/solution.cpp) |
| 827 | [Making A Large Island](problems/graphs/0827-Making-A-Large-Island) | Hard | 2025-01-31 (2x) | [C++](problems/graphs/0827-Making-A-Large-Island/solution.cpp) |
| 839 | [Similar String Groups](problems/graphs/0839-Similar-String-Groups) | Medium | 2023-04-28 | [C++](problems/graphs/0839-Similar-String-Groups/solution.cpp) |
| 841 | [Keys and Rooms](problems/graphs/0841-Keys-and-Rooms) | Medium | 2022-12-20 (2x) | [C++](problems/graphs/0841-Keys-and-Rooms/solution.cpp) |
| 851 | [Loud and Rich](problems/graphs/0851-Loud-and-Rich) | Medium | - | [C++](problems/graphs/0851-Loud-and-Rich/solution.cpp) |
| 863 | [All Nodes Distance K in Binary Tree](problems/graphs/0863-All-Nodes-Distance-K-in-Binary-Tree) | Medium | 2023-07-11 | [C++](problems/graphs/0863-All-Nodes-Distance-K-in-Binary-Tree/solution.cpp) |
| 886 | [Possible Bipartition](problems/graphs/0886-Possible-Bipartition) | Medium | 2022-12-21 (2x) | [C++](problems/graphs/0886-Possible-Bipartition/solution.cpp) |
| 909 | [Snakes and Ladders](problems/graphs/0909-Snakes-and-Ladders) | Medium | 2025-05-31 (2x) | [C++](problems/graphs/0909-Snakes-and-Ladders/solution.cpp) |
| 924 | [Minimize Malware Spread](problems/graphs/0924-Minimize-Malware-Spread) | Hard | - | [C++](problems/graphs/0924-Minimize-Malware-Spread/solution.cpp) |
| 934 | [Shortest Bridge](problems/graphs/0934-Shortest-Bridge) | Medium | 2023-05-21 | [C++](problems/graphs/0934-Shortest-Bridge/solution.cpp) |
| 947 | [Most Stones Removed with Same Row or Column](problems/graphs/0947-Most-Stones-Removed-with-Same-Row-or-Column) | Medium | 2024-08-29 (2x) | [C++](problems/graphs/0947-Most-Stones-Removed-with-Same-Row-or-Column/solution.cpp) |
| 959 | [Regions Cut By Slashes](problems/graphs/0959-Regions-Cut-By-Slashes) | Medium | 2024-08-10 | [C++](problems/graphs/0959-Regions-Cut-By-Slashes/solution.cpp) |
| 990 | [Satisfiability of Equality Equations](problems/graphs/0990-Satisfiability-of-Equality-Equations) | Medium | 2022-09-26 | [C++](problems/graphs/0990-Satisfiability-of-Equality-Equations/solution.cpp) |
| 994 | [Rotting Oranges](problems/graphs/0994-Rotting-Oranges) | Medium | 2021-10-29 (2x) | [C++](problems/graphs/0994-Rotting-Oranges/solution.cpp) |
| 997 | [Find the Town Judge](problems/graphs/0997-Find-the-Town-Judge) | Easy | 2024-02-22 (4x) | [C++](problems/graphs/0997-Find-the-Town-Judge/solution.cpp) |
| 1020 | [Number of Enclaves](problems/graphs/1020-Number-of-Enclaves) | Medium | 2023-04-07 | [C++](problems/graphs/1020-Number-of-Enclaves/solution.cpp) |
| 1042 | [Flower Planting With No Adjacent](problems/graphs/1042-Flower-Planting-With-No-Adjacent) | Medium | - | [C++](problems/graphs/1042-Flower-Planting-With-No-Adjacent/solution.cpp) |
| 1091 | [Shortest Path in Binary Matrix](problems/graphs/1091-Shortest-Path-in-Binary-Matrix) | Medium | 2023-06-01 (3x) | [C++](problems/graphs/1091-Shortest-Path-in-Binary-Matrix/solution.cpp) |
| 1129 | [Shortest Path with Alternating Colors](problems/graphs/1129-Shortest-Path-with-Alternating-Colors) | Medium | 2023-02-11 | [C++](problems/graphs/1129-Shortest-Path-with-Alternating-Colors/solution.cpp) |
| 1135 | [Connecting Cities With Minimum Cost](problems/graphs/1135-Connecting-Cities-With-Minimum-Cost) | Medium | - | [C++](problems/graphs/1135-Connecting-Cities-With-Minimum-Cost/solution.cpp) |
| 1162 | [As Far from Land as Possible](problems/graphs/1162-As-Far-from-Land-as-Possible) | Medium | 2023-02-10 | [C++](problems/graphs/1162-As-Far-from-Land-as-Possible/solution.cpp) |
| 1192 | [Critical Connections in a Network](problems/graphs/1192-Critical-Connections-in-a-Network) | Medium | 2022-05-18 (2x) | [C++](problems/graphs/1192-Critical-Connections-in-a-Network/solution.cpp) |
| 1202 | [Smallest String With Swaps](problems/graphs/1202-Smallest-String-With-Swaps) | Medium | 2026-12-02 (2x) | [C++](problems/graphs/1202-Smallest-String-With-Swaps/solution.cpp) |
| 1254 | [Number of Closed Islands](problems/graphs/1254-Number-of-Closed-Islands) | Medium | 2026-10-25 (2x) | [C++](problems/graphs/1254-Number-of-Closed-Islands/solution.cpp) |
| 1267 | [Count Servers that Communicate](problems/graphs/1267-Count-Servers-that-Communicate) | Medium | 2026-11-08 (2x) | [C++](problems/graphs/1267-Count-Servers-that-Communicate/solution.cpp) |
| 1306 | [Jump Game III](problems/graphs/1306-Jump-Game-III) | Medium | 2026-05-17 (3x) | [C++](problems/graphs/1306-Jump-Game-III/solution.cpp) |
| 1319 | [Number of Operations to Make Network Connected](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected) | Medium | 2023-03-23 | [C++](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected/solution.cpp) |
| 1334 | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](problems/graphs/1334-Find-the-City-With-the-Smallest-Number-of-Neighbors-at-a-Threshold-Distance) | Medium | 2024-07-26 | [C++](problems/graphs/1334-Find-the-City-With-the-Smallest-Number-of-Neighbors-at-a-Threshold-Distance/solution.cpp) |
| 1361 | [Validate Binary Tree Nodes](problems/graphs/1361-Validate-Binary-Tree-Nodes) | Medium | 2023-10-17 | [C++](problems/graphs/1361-Validate-Binary-Tree-Nodes/solution.cpp) |
| 1368 | [Minimum Cost to Make at Least One Valid Path in a Grid](problems/graphs/1368-Minimum-Cost-to-Make-at-Least-One-Valid-Path-in-a-Grid) | Hard | 2025-01-18 | [C++](problems/graphs/1368-Minimum-Cost-to-Make-at-Least-One-Valid-Path-in-a-Grid/solution.cpp) |
| 1376 | [Time Needed to Inform All Employees](problems/graphs/1376-Time-Needed-to-Inform-All-Employees) | Medium | 2023-06-03 | [C++](problems/graphs/1376-Time-Needed-to-Inform-All-Employees/solution.cpp) |
| 1443 | [Minimum Time to Collect All Apples in a Tree](problems/graphs/1443-Minimum-Time-to-Collect-All-Apples-in-a-Tree) | Medium | 2023-01-11 | [C++](problems/graphs/1443-Minimum-Time-to-Collect-All-Apples-in-a-Tree/solution.cpp) |
| 1462 | [Course Schedule IV](problems/graphs/1462-Course-Schedule-IV) | Medium | 2025-01-27 | [C++](problems/graphs/1462-Course-Schedule-IV/solution.cpp) |
| 1466 | [Reorder Routes to Make All Paths Lead to the City Zero](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero) | Medium | 2023-03-24 | [C++](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero/solution.cpp) |
| 1489 | [Find Critical and Pseudo Critical Edges in Minimum Spanning Tree](problems/graphs/1489-Find-Critical-and-Pseudo-Critical-Edges-in-Minimum-Spanning-Tree) | Hard | 2023-08-19 | [C++](problems/graphs/1489-Find-Critical-and-Pseudo-Critical-Edges-in-Minimum-Spanning-Tree/solution.cpp) |
| 1514 | [Path with Maximum Probability](problems/graphs/1514-Path-with-Maximum-Probability) | Medium | 2024-08-31 (2x) | [C++](problems/graphs/1514-Path-with-Maximum-Probability/solution.cpp) |
| 1519 | [Number of Nodes in the Sub Tree With the Same Label](problems/graphs/1519-Number-of-Nodes-in-the-Sub-Tree-With-the-Same-Label) | Medium | 2023-01-12 | [C++](problems/graphs/1519-Number-of-Nodes-in-the-Sub-Tree-With-the-Same-Label/solution.cpp) |
| 1557 | [Minimum Number of Vertices to Reach All Nodes](problems/graphs/1557-Minimum-Number-of-Vertices-to-Reach-All-Nodes) | Medium | 2023-05-18 | [C++](problems/graphs/1557-Minimum-Number-of-Vertices-to-Reach-All-Nodes/solution.cpp) |
| 1559 | [Detect Cycles in 2D Grid](problems/graphs/1559-Detect-Cycles-in-2D-Grid) | Medium | 2026-04-26 | [C++](problems/graphs/1559-Detect-Cycles-in-2D-Grid/solution.cpp) |
| 1579 | [Remove Max Number of Edges to Keep Graph Fully Traversable](problems/graphs/1579-Remove-Max-Number-of-Edges-to-Keep-Graph-Fully-Traversable) | Hard | 2024-06-30 (2x) | [C++](problems/graphs/1579-Remove-Max-Number-of-Edges-to-Keep-Graph-Fully-Traversable/solution.cpp) |
| 1584 | [Min Cost to Connect All Points](problems/graphs/1584-Min-Cost-to-Connect-All-Points) | Medium | 2023-09-15 (2x) | [C++](problems/graphs/1584-Min-Cost-to-Connect-All-Points/solution.cpp) |
| 1615 | [Maximal Network Rank](problems/graphs/1615-Maximal-Network-Rank) | Medium | 2023-08-18 | [C++](problems/graphs/1615-Maximal-Network-Rank/solution.cpp) |
| 1631 | [Path With Minimum Effort](problems/graphs/1631-Path-With-Minimum-Effort) | Medium | 2023-09-16 (3x) | [C++](problems/graphs/1631-Path-With-Minimum-Effort/solution.cpp) |
| 1697 | [Checking Existence of Edge Length Limited Paths](problems/graphs/1697-Checking-Existence-of-Edge-Length-Limited-Paths) | Hard | 2023-04-29 | [C++](problems/graphs/1697-Checking-Existence-of-Edge-Length-Limited-Paths/solution.cpp) |
| 1786 | [Number of Restricted Paths From First to Last Node](problems/graphs/1786-Number-of-Restricted-Paths-From-First-to-Last-Node) | Medium | - | [C++](problems/graphs/1786-Number-of-Restricted-Paths-From-First-to-Last-Node/solution.cpp) |
| 1791 | [Find Center of Star Graph](problems/graphs/1791-Find-Center-of-Star-Graph) | Easy | 2024-06-27 | [C++](problems/graphs/1791-Find-Center-of-Star-Graph/solution.cpp) |
| 1905 | [Count Sub Islands](problems/graphs/1905-Count-Sub-Islands) | Medium | 2024-08-28 | [C++](problems/graphs/1905-Count-Sub-Islands/solution.cpp) |
| 1926 | [Nearest Exit from Entrance in Maze](problems/graphs/1926-Nearest-Exit-from-Entrance-in-Maze) | Medium | 2022-11-21 | [C++](problems/graphs/1926-Nearest-Exit-from-Entrance-in-Maze/solution.cpp) |
| 1971 | [Find if Path Exists in Graph](problems/graphs/1971-Find-if-Path-Exists-in-Graph) | Easy | 2024-04-21 (2x) | [C++](problems/graphs/1971-Find-if-Path-Exists-in-Graph/solution.cpp) |
| 1976 | [Number of Ways to Arrive at Destination](problems/graphs/1976-Number-of-Ways-to-Arrive-at-Destination) | Medium | 2025-03-23 | [C++](problems/graphs/1976-Number-of-Ways-to-Arrive-at-Destination/solution.cpp) |
| 2050 | [Parallel Courses III](problems/graphs/2050-Parallel-Courses-III) | Hard | 2023-10-18 | [C++](problems/graphs/2050-Parallel-Courses-III/solution.cpp) |
| 2101 | [Detonate the Maximum Bombs](problems/graphs/2101-Detonate-the-Maximum-Bombs) | Medium | 2023-06-02 | [C++](problems/graphs/2101-Detonate-the-Maximum-Bombs/solution.cpp) |
| 2192 | [All Ancestors of a Node in a Directed Acyclic Graph](problems/graphs/2192-All-Ancestors-of-a-Node-in-a-Directed-Acyclic-Graph) | Medium | 2024-06-29 | [C++](problems/graphs/2192-All-Ancestors-of-a-Node-in-a-Directed-Acyclic-Graph/solution.cpp) |
| 2203 | [Minimum Weighted Subgraph With the Required Paths](problems/graphs/2203-Minimum-Weighted-Subgraph-With-the-Required-Paths) | Medium | - | [C++](problems/graphs/2203-Minimum-Weighted-Subgraph-With-the-Required-Paths/solution.cpp) |
| 2285 | [Maximum Total Importance of Roads](problems/graphs/2285-Maximum-Total-Importance-of-Roads) | Medium | 2024-06-28 | [C++](problems/graphs/2285-Maximum-Total-Importance-of-Roads/solution.cpp) |
| 2290 | [Minimum Obstacle Removal to Reach Corner](problems/graphs/2290-Minimum-Obstacle-Removal-to-Reach-Corner) | Medium | 2024-11-28 | [C++](problems/graphs/2290-Minimum-Obstacle-Removal-to-Reach-Corner/solution.cpp) |
| 2316 | [Count Unreachable Pairs of Nodes in an Undirected Graph](problems/graphs/2316-Count-Unreachable-Pairs-of-Nodes-in-an-Undirected-Graph) | Medium | 2023-03-25 | [C++](problems/graphs/2316-Count-Unreachable-Pairs-of-Nodes-in-an-Undirected-Graph/solution.cpp) |
| 2359 | [Find Closest Node to Given Two Nodes](problems/graphs/2359-Find-Closest-Node-to-Given-Two-Nodes) | Medium | 2025-05-30 (2x) | [C++](problems/graphs/2359-Find-Closest-Node-to-Given-Two-Nodes/solution.cpp) |
| 2360 | [Longest Cycle in a Graph](problems/graphs/2360-Longest-Cycle-in-a-Graph) | Medium | 2023-03-26 | [C++](problems/graphs/2360-Longest-Cycle-in-a-Graph/solution.cpp) |
| 2374 | [Node With Highest Edge Score](problems/graphs/2374-Node-With-Highest-Edge-Score) | Medium | - | [C++](problems/graphs/2374-Node-With-Highest-Edge-Score/solution.cpp) |
| 2392 | [Build a Matrix With Conditions](problems/graphs/2392-Build-a-Matrix-With-Conditions) | Medium | 2024-07-21 | [C++](problems/graphs/2392-Build-a-Matrix-With-Conditions/solution.cpp) |
| 2467 | [Most Profitable Path in a Tree](problems/graphs/2467-Most-Profitable-Path-in-a-Tree) | Medium | 2025-02-24 | [C++](problems/graphs/2467-Most-Profitable-Path-in-a-Tree/solution.cpp) |
| 2477 | [Minimum Fuel Cost to Report to the Capital](problems/graphs/2477-Minimum-Fuel-Cost-to-Report-to-the-Capital) | Medium | 2023-02-12 | [C++](problems/graphs/2477-Minimum-Fuel-Cost-to-Report-to-the-Capital/solution.cpp) |
| 2492 | [Minimum Score of a Path Between Two Cities](problems/graphs/2492-Minimum-Score-of-a-Path-Between-Two-Cities) | Medium | 2026-07-04 (2x) | [C++](problems/graphs/2492-Minimum-Score-of-a-Path-Between-Two-Cities/solution.cpp) |
| 2577 | [Minimum Time to Visit a Cell In a Grid](problems/graphs/2577-Minimum-Time-to-Visit-a-Cell-In-a-Grid) | Medium | 2024-11-29 | [C++](problems/graphs/2577-Minimum-Time-to-Visit-a-Cell-In-a-Grid/solution.cpp) |
| 2608 | [Shortest Cycle in a Graph](problems/graphs/2608-Shortest-Cycle-in-a-Graph) | Medium | - | [C++](problems/graphs/2608-Shortest-Cycle-in-a-Graph/solution.cpp) |
| 2642 | [Design Graph With Shortest Path Calculator](problems/graphs/2642-Design-Graph-With-Shortest-Path-Calculator) | Medium | 2023-11-11 | [C++](problems/graphs/2642-Design-Graph-With-Shortest-Path-Calculator/solution.cpp) |
| 2685 | [Count the Number of Complete Components](problems/graphs/2685-Count-the-Number-of-Complete-Components) | Medium | 2026-07-11 (2x) | [C++](problems/graphs/2685-Count-the-Number-of-Complete-Components/solution.cpp) |

</details>

<details>
<summary>Dynamic Programming & Backtracking (202)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 5 | [Longest Palindromic Substring](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring) | Medium | 2023-10-27 (3x) | [C++](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring/solution.cpp) |
| 10 | [Regular Expression Matching](problems/dp-and-backtracking/0010-Regular-Expression-Matching) | Hard | - | [C++ (2)](problems/dp-and-backtracking/0010-Regular-Expression-Matching) |
| 17 | [Letter Combinations of a Phone Number](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number) | Medium | 2023-08-03 (3x) | [C++](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number/solution.cpp) |
| 22 | [Generate Parentheses](problems/dp-and-backtracking/0022-Generate-Parentheses) | Medium | 2026-10-02 (2x) | [C++](problems/dp-and-backtracking/0022-Generate-Parentheses/solution.cpp) |
| 37 | [Sudoku Solver](problems/dp-and-backtracking/0037-Sudoku-Solver) | Hard | 2025-08-31 (2x) | [C++](problems/dp-and-backtracking/0037-Sudoku-Solver/solution.cpp) |
| 39 | [Combination Sum](problems/dp-and-backtracking/0039-Combination-Sum) | Medium | 2022-02-17 (2x) | [C++](problems/dp-and-backtracking/0039-Combination-Sum/solution.cpp) |
| 40 | [Combination Sum II](problems/dp-and-backtracking/0040-Combination-Sum-II) | Medium | 2024-08-13 | [C++](problems/dp-and-backtracking/0040-Combination-Sum-II/solution.cpp) |
| 44 | [Wildcard Matching](problems/dp-and-backtracking/0044-Wildcard-Matching) | Hard | - | [C++](problems/dp-and-backtracking/0044-Wildcard-Matching/solution.cpp) |
| 46 | [Permutations](problems/dp-and-backtracking/0046-Permutations) | Medium | 2023-08-02 | [C++](problems/dp-and-backtracking/0046-Permutations/solution.cpp) |
| 47 | [Permutations II](problems/dp-and-backtracking/0047-Permutations-II) | Medium | 2022-05-12 (2x) | [C++](problems/dp-and-backtracking/0047-Permutations-II/solution.cpp) |
| 51 | [N Queens](problems/dp-and-backtracking/0051-N-Queens) | Hard | 2022-06-04 (2x) | [C++](problems/dp-and-backtracking/0051-N-Queens/solution.cpp) |
| 52 | [N Queens II](problems/dp-and-backtracking/0052-N-Queens-II) | Hard | 2022-06-05 (2x) | [C++](problems/dp-and-backtracking/0052-N-Queens-II/solution.cpp) |
| 53 | [Maximum Subarray](problems/dp-and-backtracking/0053-Maximum-Subarray) | Medium | 2021-11-25 (2x) | [C++](problems/dp-and-backtracking/0053-Maximum-Subarray/solution.cpp) |
| 62 | [Unique Paths](problems/dp-and-backtracking/0062-Unique-Paths) | Medium | 2023-09-03 (4x) | [C++](problems/dp-and-backtracking/0062-Unique-Paths/solution.cpp) |
| 63 | [Unique Paths II](problems/dp-and-backtracking/0063-Unique-Paths-II) | Medium | 2023-08-12 (3x) | [C++](problems/dp-and-backtracking/0063-Unique-Paths-II/solution.cpp) |
| 64 | [Minimum Path Sum](problems/dp-and-backtracking/0064-Minimum-Path-Sum) | Medium | 2023-03-27 (2x) | [C++](problems/dp-and-backtracking/0064-Minimum-Path-Sum/solution.cpp) |
| 70 | [Climbing Stairs](problems/dp-and-backtracking/0070-Climbing-Stairs) | Easy | 2024-01-18 (4x) | [C++](problems/dp-and-backtracking/0070-Climbing-Stairs/solution.cpp) |
| 72 | [Edit Distance](problems/dp-and-backtracking/0072-Edit-Distance) | Medium | 2023-02-26 (2x) | [C++](problems/dp-and-backtracking/0072-Edit-Distance/solution.cpp) |
| 77 | [Combinations](problems/dp-and-backtracking/0077-Combinations) | Medium | 2023-08-01 | [C++](problems/dp-and-backtracking/0077-Combinations/solution.cpp) |
| 78 | [Subsets](problems/dp-and-backtracking/0078-Subsets) | Medium | 2024-05-21 (3x) | [C++](problems/dp-and-backtracking/0078-Subsets/solution.cpp) |
| 79 | [Word Search](problems/dp-and-backtracking/0079-Word-Search) | Medium | 2024-04-03 (4x) | [C++](problems/dp-and-backtracking/0079-Word-Search/solution.cpp) |
| 85 | [Maximal Rectangle](problems/dp-and-backtracking/0085-Maximal-Rectangle) | Hard | 2026-01-11 (3x) | [C++](problems/dp-and-backtracking/0085-Maximal-Rectangle/solution.cpp) |
| 90 | [Subsets II](problems/dp-and-backtracking/0090-Subsets-II) | Medium | 2021-08-03 | [C++](problems/dp-and-backtracking/0090-Subsets-II/solution.cpp) |
| 91 | [Decode Ways](problems/dp-and-backtracking/0091-Decode-Ways) | Medium | 2023-12-25 (4x) | [C++](problems/dp-and-backtracking/0091-Decode-Ways/solution.cpp) |
| 95 | [Unique Binary Search Trees II](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II) | Medium | 2023-08-05 (2x) | [C++](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II/solution.cpp) |
| 96 | [Unique Binary Search Trees](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees) | Medium | 2021-11-08 (2x) | [C++](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees/solution.cpp) |
| 97 | [Interleaving String](problems/dp-and-backtracking/0097-Interleaving-String) | Medium | 2023-08-25 (3x) | [C++](problems/dp-and-backtracking/0097-Interleaving-String/solution.cpp) |
| 115 | [Distinct Subsequences](problems/dp-and-backtracking/0115-Distinct-Subsequences) | Hard | 2026-09-06 (2x) | [C++](problems/dp-and-backtracking/0115-Distinct-Subsequences/solution.cpp) |
| 120 | [Triangle](problems/dp-and-backtracking/0120-Triangle) | Medium | 2025-09-25 (3x) | [C++](problems/dp-and-backtracking/0120-Triangle/solution.cpp) |
| 123 | [Best Time to Buy and Sell Stock III](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III) | Hard | 2021-10-16 (2x) | [C++](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III/solution.cpp) |
| 131 | [Palindrome Partitioning](problems/dp-and-backtracking/0131-Palindrome-Partitioning) | Medium | 2024-05-22 (4x) | [C++](problems/dp-and-backtracking/0131-Palindrome-Partitioning/solution.cpp) |
| 132 | [Palindrome Partitioning II](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II) | Hard | 2021-08-07 | [C++](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II/solution.cpp) |
| 139 | [Word Break](problems/dp-and-backtracking/0139-Word-Break) | Medium | 2023-08-04 (2x) | [C++](problems/dp-and-backtracking/0139-Word-Break/solution.cpp) |
| 140 | [Word Break II](problems/dp-and-backtracking/0140-Word-Break-II) | Hard | 2024-05-25 (2x) | [C++](problems/dp-and-backtracking/0140-Word-Break-II/solution.cpp) |
| 152 | [Maximum Product Subarray](problems/dp-and-backtracking/0152-Maximum-Product-Subarray) | Medium | 2021-12-03 (2x) | [C++](problems/dp-and-backtracking/0152-Maximum-Product-Subarray/solution.cpp) |
| 174 | [Dungeon Game](problems/dp-and-backtracking/0174-Dungeon-Game) | Hard | 2021-10-02 (2x) | [C++](problems/dp-and-backtracking/0174-Dungeon-Game/solution.cpp) |
| 188 | [Best Time to Buy and Sell Stock IV](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV) | Hard | 2022-09-10 (2x) | [C++](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV/solution.cpp) |
| 198 | [House Robber](problems/dp-and-backtracking/0198-House-Robber) | Medium | 2024-01-21 (4x) | [C++](problems/dp-and-backtracking/0198-House-Robber/solution.cpp) |
| 212 | [Word Search II](problems/dp-and-backtracking/0212-Word-Search-II) | Hard | 2022-11-05 (3x) | [C++](problems/dp-and-backtracking/0212-Word-Search-II/solution.cpp) |
| 213 | [House Robber II](problems/dp-and-backtracking/0213-House-Robber-II) | Medium | 2020-10-14 | [C++](problems/dp-and-backtracking/0213-House-Robber-II/solution.cpp) |
| 216 | [Combination Sum III](problems/dp-and-backtracking/0216-Combination-Sum-III) | Medium | 2022-05-10 (2x) | [C++](problems/dp-and-backtracking/0216-Combination-Sum-III/solution.cpp) |
| 221 | [Maximal Square](problems/dp-and-backtracking/0221-Maximal-Square) | Medium | 2021-12-17 (2x) | [C++](problems/dp-and-backtracking/0221-Maximal-Square/solution.cpp) |
| 254 | [Factor Combinations](problems/dp-and-backtracking/0254-Factor-Combinations) | Medium | - | [C++](problems/dp-and-backtracking/0254-Factor-Combinations/solution.cpp) |
| 256 | [Paint House](problems/dp-and-backtracking/0256-Paint-House) | Medium | - | [C++](problems/dp-and-backtracking/0256-Paint-House/solution.cpp) |
| 265 | [Paint House II](problems/dp-and-backtracking/0265-Paint-House-II) | Medium | - | [C++](problems/dp-and-backtracking/0265-Paint-House-II/solution.cpp) |
| 276 | [Paint Fence](problems/dp-and-backtracking/0276-Paint-Fence) | Medium | - | [C++](problems/dp-and-backtracking/0276-Paint-Fence/solution.cpp) |
| 279 | [Perfect Squares](problems/dp-and-backtracking/0279-Perfect-Squares) | Medium | 2024-02-08 (4x) | [C++](problems/dp-and-backtracking/0279-Perfect-Squares/solution.cpp) |
| 294 | [Flip Game II](problems/dp-and-backtracking/0294-Flip-Game-II) | Medium | - | [C++](problems/dp-and-backtracking/0294-Flip-Game-II/solution.cpp) |
| 300 | [Longest Increasing Subsequence](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence) | Medium | 2024-01-05 (3x) | [C++](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence/solution.cpp) |
| 309 | [Best Time to Buy and Sell Stock with Cooldown](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown) | Medium | 2022-12-23 (3x) | [C++](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown/solution.cpp) |
| 312 | [Burst Balloons](problems/dp-and-backtracking/0312-Burst-Balloons) | Hard | 2022-01-01 (2x) | [C++](problems/dp-and-backtracking/0312-Burst-Balloons/solution.cpp) |
| 321 | [Create Maximum Number](problems/dp-and-backtracking/0321-Create-Maximum-Number) | Hard | - | [C++](problems/dp-and-backtracking/0321-Create-Maximum-Number/solution.cpp) |
| 322 | [Coin Change](problems/dp-and-backtracking/0322-Coin-Change) | Medium | 2022-05-21 (2x) | [C++](problems/dp-and-backtracking/0322-Coin-Change/solution.cpp) |
| 337 | [House Robber III](problems/dp-and-backtracking/0337-House-Robber-III) | Medium | 2021-12-05 (2x) | [C++](problems/dp-and-backtracking/0337-House-Robber-III/solution.cpp) |
| 343 | [Integer Break](problems/dp-and-backtracking/0343-Integer-Break) | Medium | 2023-10-06 | [C++](problems/dp-and-backtracking/0343-Integer-Break/solution.cpp) |
| 354 | [Russian Doll Envelopes](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes) | Hard | 2022-05-25 (2x) | [C++](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes/solution.cpp) |
| 357 | [Count Numbers with Unique Digits](problems/dp-and-backtracking/0357-Count-Numbers-with-Unique-Digits) | Medium | - | [C++](problems/dp-and-backtracking/0357-Count-Numbers-with-Unique-Digits/solution.cpp) |
| 361 | [Bomb Enemy](problems/dp-and-backtracking/0361-Bomb-Enemy) | Medium | - | [C++](problems/dp-and-backtracking/0361-Bomb-Enemy/solution.cpp) |
| 368 | [Largest Divisible Subset](problems/dp-and-backtracking/0368-Largest-Divisible-Subset) | Medium | 2025-04-06 (4x) | [C++](problems/dp-and-backtracking/0368-Largest-Divisible-Subset/solution.cpp) |
| 375 | [Guess Number Higher or Lower II](problems/dp-and-backtracking/0375-Guess-Number-Higher-or-Lower-II) | Medium | - | [C++](problems/dp-and-backtracking/0375-Guess-Number-Higher-or-Lower-II/solution.cpp) |
| 377 | [Combination Sum IV](problems/dp-and-backtracking/0377-Combination-Sum-IV) | Medium | 2023-09-09 (3x) | [C++](problems/dp-and-backtracking/0377-Combination-Sum-IV/solution.cpp) |
| 396 | [Rotate Function](problems/dp-and-backtracking/0396-Rotate-Function) | Medium | 2026-05-01 | [C++](problems/dp-and-backtracking/0396-Rotate-Function/solution.cpp) |
| 403 | [Frog Jump](problems/dp-and-backtracking/0403-Frog-Jump) | Hard | 2023-08-27 | [C++](problems/dp-and-backtracking/0403-Frog-Jump/solution.cpp) |
| 413 | [Arithmetic Slices](problems/dp-and-backtracking/0413-Arithmetic-Slices) | Medium | 2022-03-03 (2x) | [C++](problems/dp-and-backtracking/0413-Arithmetic-Slices/solution.cpp) |
| 416 | [Partition Equal Subset Sum](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum) | Medium | 2025-04-07 (3x) | [C++](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum/solution.cpp) |
| 464 | [Can I Win](problems/dp-and-backtracking/0464-Can-I-Win) | Medium | - | [C++](problems/dp-and-backtracking/0464-Can-I-Win/solution.cpp) |
| 467 | [Unique Substrings in Wraparound String](problems/dp-and-backtracking/0467-Unique-Substrings-in-Wraparound-String) | Medium | - | [C++](problems/dp-and-backtracking/0467-Unique-Substrings-in-Wraparound-String/solution.cpp) |
| 472 | [Concatenated Words](problems/dp-and-backtracking/0472-Concatenated-Words) | Hard | 2023-01-27 | [C++](problems/dp-and-backtracking/0472-Concatenated-Words/solution.cpp) |
| 473 | [Matchsticks to Square](problems/dp-and-backtracking/0473-Matchsticks-to-Square) | Medium | 2022-07-12 (2x) | [C++](problems/dp-and-backtracking/0473-Matchsticks-to-Square/solution.cpp) |
| 474 | [Ones and Zeroes](problems/dp-and-backtracking/0474-Ones-and-Zeroes) | Medium | 2025-11-11 (3x) | [C++](problems/dp-and-backtracking/0474-Ones-and-Zeroes/solution.cpp) |
| 486 | [Predict the Winner](problems/dp-and-backtracking/0486-Predict-the-Winner) | Medium | 2026-08-01 (2x) | [C++](problems/dp-and-backtracking/0486-Predict-the-Winner/solution.cpp) |
| 491 | [Non decreasing Subsequences](problems/dp-and-backtracking/0491-Non-decreasing-Subsequences) | Medium | 2023-01-20 | [C++](problems/dp-and-backtracking/0491-Non-decreasing-Subsequences/solution.cpp) |
| 494 | [Target Sum](problems/dp-and-backtracking/0494-Target-Sum) | Medium | 2024-12-26 | [C++](problems/dp-and-backtracking/0494-Target-Sum/solution.cpp) |
| 509 | [Fibonacci Number](problems/dp-and-backtracking/0509-Fibonacci-Number) | Easy | 2022-07-06 (2x) | [C++](problems/dp-and-backtracking/0509-Fibonacci-Number/solution.cpp) |
| 516 | [Longest Palindromic Subsequence](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence) | Medium | 2023-04-14 | [C++](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence/solution.cpp) |
| 518 | [Coin Change II](problems/dp-and-backtracking/0518-Coin-Change-II) | Medium | 2023-08-11 (2x) | [C++](problems/dp-and-backtracking/0518-Coin-Change-II/solution.cpp) |
| 526 | [Beautiful Arrangement](problems/dp-and-backtracking/0526-Beautiful-Arrangement) | Medium | 2021-01-03 | [C++](problems/dp-and-backtracking/0526-Beautiful-Arrangement/solution.cpp) |
| 576 | [Out of Boundary Paths](problems/dp-and-backtracking/0576-Out-of-Boundary-Paths) | Medium | 2024-01-26 (3x) | [C++](problems/dp-and-backtracking/0576-Out-of-Boundary-Paths/solution.cpp) |
| 583 | [Delete Operation for Two Strings](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings) | Medium | 2022-06-14 (2x) | [C++](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings/solution.cpp) |
| 638 | [Shopping Offers](problems/dp-and-backtracking/0638-Shopping-Offers) | Medium | - | [C++](problems/dp-and-backtracking/0638-Shopping-Offers/solution.cpp) |
| 646 | [Maximum Length of Pair Chain](problems/dp-and-backtracking/0646-Maximum-Length-of-Pair-Chain) | Medium | 2023-08-26 | [C++](problems/dp-and-backtracking/0646-Maximum-Length-of-Pair-Chain/solution.cpp) |
| 647 | [Palindromic Substrings](problems/dp-and-backtracking/0647-Palindromic-Substrings) | Medium | 2024-02-10 (3x) | [C++](problems/dp-and-backtracking/0647-Palindromic-Substrings/solution.cpp) |
| 650 | [2 Keys Keyboard](problems/dp-and-backtracking/0650-2-Keys-Keyboard) | Medium | 2024-08-19 | [C++](problems/dp-and-backtracking/0650-2-Keys-Keyboard/solution.cpp) |
| 664 | [Strange Printer](problems/dp-and-backtracking/0664-Strange-Printer) | Hard | 2024-08-21 (2x) | [C++](problems/dp-and-backtracking/0664-Strange-Printer/solution.cpp) |
| 673 | [Number of Longest Increasing Subsequence](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence) | Medium | 2023-07-21 (2x) | [C++](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence/solution.cpp) |
| 688 | [Knight Probability in Chessboard](problems/dp-and-backtracking/0688-Knight-Probability-in-Chessboard) | Medium | 2023-07-22 | [C++](problems/dp-and-backtracking/0688-Knight-Probability-in-Chessboard/solution.cpp) |
| 698 | [Partition to K Equal Sum Subsets](problems/dp-and-backtracking/0698-Partition-to-K-Equal-Sum-Subsets) | Medium | 2021-09-30 | [C++](problems/dp-and-backtracking/0698-Partition-to-K-Equal-Sum-Subsets/solution.cpp) |
| 714 | [Best Time to Buy and Sell Stock with Transaction Fee](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee) | Medium | 2023-06-22 (2x) | [C++](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee/solution.cpp) |
| 718 | [Maximum Length of Repeated Subarray](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray) | Medium | 2022-09-20 (2x) | [C++](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray/solution.cpp) |
| 740 | [Delete and Earn](problems/dp-and-backtracking/0740-Delete-and-Earn) | Medium | 2022-03-05 | [C++](problems/dp-and-backtracking/0740-Delete-and-Earn/solution.cpp) |
| 746 | [Min Cost Climbing Stairs](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs) | Easy | 2023-10-13 (3x) | [C++](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs/solution.cpp) |
| 784 | [Letter Case Permutation](problems/dp-and-backtracking/0784-Letter-Case-Permutation) | Medium | 2021-02-16 | [C++](problems/dp-and-backtracking/0784-Letter-Case-Permutation/solution.cpp) |
| 790 | [Domino and Tromino Tiling](problems/dp-and-backtracking/0790-Domino-and-Tromino-Tiling) | Medium | 2025-05-05 (3x) | [C++](problems/dp-and-backtracking/0790-Domino-and-Tromino-Tiling/solution.cpp) |
| 799 | [Champagne Tower](problems/dp-and-backtracking/0799-Champagne-Tower) | Medium | 2026-02-14 (4x) | [C++](problems/dp-and-backtracking/0799-Champagne-Tower/solution.cpp) |
| 801 | [Minimum Swaps To Make Sequences Increasing](problems/dp-and-backtracking/0801-Minimum-Swaps-To-Make-Sequences-Increasing) | Medium | - | [C++](problems/dp-and-backtracking/0801-Minimum-Swaps-To-Make-Sequences-Increasing/solution.cpp) |
| 808 | [Soup Servings](problems/dp-and-backtracking/0808-Soup-Servings) | Medium | 2025-08-08 (2x) | [C++](problems/dp-and-backtracking/0808-Soup-Servings/solution.cpp) |
| 813 | [Largest Sum of Averages](problems/dp-and-backtracking/0813-Largest-Sum-of-Averages) | Medium | - | [C++](problems/dp-and-backtracking/0813-Largest-Sum-of-Averages/solution.cpp) |
| 837 | [New 21 Game](problems/dp-and-backtracking/0837-New-21-Game) | Medium | 2025-08-17 (2x) | [C++](problems/dp-and-backtracking/0837-New-21-Game/solution.cpp) |
| 877 | [Stone Game](problems/dp-and-backtracking/0877-Stone-Game) | Medium | 2026-08-02 (2x) | [C++](problems/dp-and-backtracking/0877-Stone-Game/solution.cpp) |
| 879 | [Profitable Schemes](problems/dp-and-backtracking/0879-Profitable-Schemes) | Hard | 2023-04-21 | [C++](problems/dp-and-backtracking/0879-Profitable-Schemes/solution.cpp) |
| 894 | [All Possible Full Binary Trees](problems/dp-and-backtracking/0894-All-Possible-Full-Binary-Trees) | Medium | 2023-07-23 | [C++](problems/dp-and-backtracking/0894-All-Possible-Full-Binary-Trees/solution.cpp) |
| 902 | [Numbers At Most N Given Digit Set](problems/dp-and-backtracking/0902-Numbers-At-Most-N-Given-Digit-Set) | Hard | 2021-12-18 (2x) | [C++](problems/dp-and-backtracking/0902-Numbers-At-Most-N-Given-Digit-Set/solution.cpp) |
| 918 | [Maximum Sum Circular Subarray](problems/dp-and-backtracking/0918-Maximum-Sum-Circular-Subarray) | Medium | 2023-01-18 (2x) | [C++](problems/dp-and-backtracking/0918-Maximum-Sum-Circular-Subarray/solution.cpp) |
| 920 | [Number of Music Playlists](problems/dp-and-backtracking/0920-Number-of-Music-Playlists) | Hard | 2023-08-06 | [C++](problems/dp-and-backtracking/0920-Number-of-Music-Playlists/solution.cpp) |
| 931 | [Minimum Falling Path Sum](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum) | Medium | 2024-01-19 (2x) | [C++](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum/solution.cpp) |
| 935 | [Knight Dialer](problems/dp-and-backtracking/0935-Knight-Dialer) | Medium | 2023-11-27 | [C++](problems/dp-and-backtracking/0935-Knight-Dialer/solution.cpp) |
| 940 | [Distinct Subsequences II](problems/dp-and-backtracking/0940-Distinct-Subsequences-II) | Hard | 2026-09-07 | [C++](problems/dp-and-backtracking/0940-Distinct-Subsequences-II/solution.cpp) |
| 956 | [Tallest Billboard](problems/dp-and-backtracking/0956-Tallest-Billboard) | Hard | 2023-06-24 | [C++](problems/dp-and-backtracking/0956-Tallest-Billboard/solution.cpp) |
| 960 | [Delete Columns to Make Sorted III](problems/dp-and-backtracking/0960-Delete-Columns-to-Make-Sorted-III) | Hard | 2025-12-22 | [C++](problems/dp-and-backtracking/0960-Delete-Columns-to-Make-Sorted-III/solution.cpp) |
| 975 | [Odd Even Jump](problems/dp-and-backtracking/0975-Odd-Even-Jump) | Hard | - | [C++](problems/dp-and-backtracking/0975-Odd-Even-Jump/solution.cpp) |
| 980 | [Unique Paths III](problems/dp-and-backtracking/0980-Unique-Paths-III) | Hard | 2022-12-31 (3x) | [C++](problems/dp-and-backtracking/0980-Unique-Paths-III/solution.cpp) |
| 983 | [Minimum Cost For Tickets](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets) | Medium | 2024-12-31 (3x) | [C++](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets/solution.cpp) |
| 1000 | [Minimum Cost to Merge Stones](problems/dp-and-backtracking/1000-Minimum-Cost-to-Merge-Stones) | Hard | - | [C++](problems/dp-and-backtracking/1000-Minimum-Cost-to-Merge-Stones/solution.cpp) |
| 1014 | [Best Sightseeing Pair](problems/dp-and-backtracking/1014-Best-Sightseeing-Pair) | Medium | 2024-12-27 | [C++](problems/dp-and-backtracking/1014-Best-Sightseeing-Pair/solution.cpp) |
| 1025 | [Divisor Game](problems/dp-and-backtracking/1025-Divisor-Game) | Easy | - | [C++](problems/dp-and-backtracking/1025-Divisor-Game/solution.cpp) |
| 1027 | [Longest Arithmetic Subsequence](problems/dp-and-backtracking/1027-Longest-Arithmetic-Subsequence) | Medium | 2023-06-23 | [C++](problems/dp-and-backtracking/1027-Longest-Arithmetic-Subsequence/solution.cpp) |
| 1035 | [Uncrossed Lines](problems/dp-and-backtracking/1035-Uncrossed-Lines) | Medium | 2023-05-11 (2x) | [C++](problems/dp-and-backtracking/1035-Uncrossed-Lines/solution.cpp) |
| 1039 | [Minimum Score Triangulation of Polygon](problems/dp-and-backtracking/1039-Minimum-Score-Triangulation-of-Polygon) | Medium | 2025-09-29 | [C++](problems/dp-and-backtracking/1039-Minimum-Score-Triangulation-of-Polygon/solution.cpp) |
| 1043 | [Partition Array for Maximum Sum](problems/dp-and-backtracking/1043-Partition-Array-for-Maximum-Sum) | Medium | 2024-02-03 | [C++](problems/dp-and-backtracking/1043-Partition-Array-for-Maximum-Sum/solution.cpp) |
| 1048 | [Longest String Chain](problems/dp-and-backtracking/1048-Longest-String-Chain) | Medium | 2023-09-23 (3x) | [C++](problems/dp-and-backtracking/1048-Longest-String-Chain/solution.cpp) |
| 1049 | [Last Stone Weight II](problems/dp-and-backtracking/1049-Last-Stone-Weight-II) | Medium | - | [C++](problems/dp-and-backtracking/1049-Last-Stone-Weight-II/solution.cpp) |
| 1079 | [Letter Tile Possibilities](problems/dp-and-backtracking/1079-Letter-Tile-Possibilities) | Medium | 2025-02-17 | [C++](problems/dp-and-backtracking/1079-Letter-Tile-Possibilities/solution.cpp) |
| 1092 | [Shortest Common Supersequence](problems/dp-and-backtracking/1092-Shortest-Common-Supersequence) | Hard | 2025-02-28 | [C++](problems/dp-and-backtracking/1092-Shortest-Common-Supersequence/solution.cpp) |
| 1105 | [Filling Bookcase Shelves](problems/dp-and-backtracking/1105-Filling-Bookcase-Shelves) | Medium | 2024-07-31 | [C++](problems/dp-and-backtracking/1105-Filling-Bookcase-Shelves/solution.cpp) |
| 1130 | [Minimum Cost Tree From Leaf Values](problems/dp-and-backtracking/1130-Minimum-Cost-Tree-From-Leaf-Values) | Medium | - | [C++](problems/dp-and-backtracking/1130-Minimum-Cost-Tree-From-Leaf-Values/solution.cpp) |
| 1137 | [N th Tribonacci Number](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number) | Easy | 2024-04-24 (3x) | [C++](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number/solution.cpp) |
| 1139 | [Largest 1 Bordered Square](problems/dp-and-backtracking/1139-Largest-1-Bordered-Square) | Medium | - | [C++](problems/dp-and-backtracking/1139-Largest-1-Bordered-Square/solution.cpp) |
| 1140 | [Stone Game II](problems/dp-and-backtracking/1140-Stone-Game-II) | Medium | 2026-08-09 (3x) | [C++](problems/dp-and-backtracking/1140-Stone-Game-II/solution.cpp) |
| 1143 | [Longest Common Subsequence](problems/dp-and-backtracking/1143-Longest-Common-Subsequence) | Medium | 2024-01-25 (4x) | [C++](problems/dp-and-backtracking/1143-Longest-Common-Subsequence/solution.cpp) |
| 1155 | [Number of Dice Rolls With Target Sum](problems/dp-and-backtracking/1155-Number-of-Dice-Rolls-With-Target-Sum) | Medium | 2023-12-26 (2x) | [C++](problems/dp-and-backtracking/1155-Number-of-Dice-Rolls-With-Target-Sum/solution.cpp) |
| 1187 | [Make Array Strictly Increasing](problems/dp-and-backtracking/1187-Make-Array-Strictly-Increasing) | Hard | 2023-06-17 | [C++](problems/dp-and-backtracking/1187-Make-Array-Strictly-Increasing/solution.cpp) |
| 1218 | [Longest Arithmetic Subsequence of Given Difference](problems/dp-and-backtracking/1218-Longest-Arithmetic-Subsequence-of-Given-Difference) | Medium | 2023-07-14 | [C++](problems/dp-and-backtracking/1218-Longest-Arithmetic-Subsequence-of-Given-Difference/solution.cpp) |
| 1220 | [Count Vowels Permutation](problems/dp-and-backtracking/1220-Count-Vowels-Permutation) | Medium | 2023-10-28 (3x) | [C++](problems/dp-and-backtracking/1220-Count-Vowels-Permutation/solution.cpp) |
| 1223 | [Dice Roll Simulation](problems/dp-and-backtracking/1223-Dice-Roll-Simulation) | Hard | - | [C++](problems/dp-and-backtracking/1223-Dice-Roll-Simulation/solution.cpp) |
| 1235 | [Maximum Profit in Job Scheduling](problems/dp-and-backtracking/1235-Maximum-Profit-in-Job-Scheduling) | Hard | 2024-01-06 (3x) | [C++](problems/dp-and-backtracking/1235-Maximum-Profit-in-Job-Scheduling/solution.cpp) |
| 1255 | [Maximum Score Words Formed by Letters](problems/dp-and-backtracking/1255-Maximum-Score-Words-Formed-by-Letters) | Hard | 2024-05-24 | [C++](problems/dp-and-backtracking/1255-Maximum-Score-Words-Formed-by-Letters/solution.cpp) |
| 1262 | [Greatest Sum Divisible by Three](problems/dp-and-backtracking/1262-Greatest-Sum-Divisible-by-Three) | Medium | 2025-11-23 | [C++](problems/dp-and-backtracking/1262-Greatest-Sum-Divisible-by-Three/solution.cpp) |
| 1269 | [Number of Ways to Stay in the Same Place After Some Steps](problems/dp-and-backtracking/1269-Number-of-Ways-to-Stay-in-the-Same-Place-After-Some-Steps) | Hard | 2023-10-15 | [C++](problems/dp-and-backtracking/1269-Number-of-Ways-to-Stay-in-the-Same-Place-After-Some-Steps/solution.cpp) |
| 1277 | [Count Square Submatrices with All Ones](problems/dp-and-backtracking/1277-Count-Square-Submatrices-with-All-Ones) | Medium | 2025-08-20 (3x) | [C++](problems/dp-and-backtracking/1277-Count-Square-Submatrices-with-All-Ones/solution.cpp) |
| 1289 | [Minimum Falling Path Sum II](problems/dp-and-backtracking/1289-Minimum-Falling-Path-Sum-II) | Hard | 2024-04-26 | [C++](problems/dp-and-backtracking/1289-Minimum-Falling-Path-Sum-II/solution.cpp) |
| 1312 | [Minimum Insertion Steps to Make a String Palindrome](problems/dp-and-backtracking/1312-Minimum-Insertion-Steps-to-Make-a-String-Palindrome) | Medium | 2023-04-22 | [C++](problems/dp-and-backtracking/1312-Minimum-Insertion-Steps-to-Make-a-String-Palindrome/solution.cpp) |
| 1335 | [Minimum Difficulty of a Job Schedule](problems/dp-and-backtracking/1335-Minimum-Difficulty-of-a-Job-Schedule) | Hard | 2023-12-29 (2x) | [C++](problems/dp-and-backtracking/1335-Minimum-Difficulty-of-a-Job-Schedule/solution.cpp) |
| 1340 | [Jump Game V](problems/dp-and-backtracking/1340-Jump-Game-V) | Hard | 2026-05-24 | [C++](problems/dp-and-backtracking/1340-Jump-Game-V/solution.cpp) |
| 1359 | [Count All Valid Pickup and Delivery Options](problems/dp-and-backtracking/1359-Count-All-Valid-Pickup-and-Delivery-Options) | Hard | 2023-09-10 (2x) | [C++](problems/dp-and-backtracking/1359-Count-All-Valid-Pickup-and-Delivery-Options/solution.cpp) |
| 1387 | [Sort Integers by The Power Value](problems/dp-and-backtracking/1387-Sort-Integers-by-The-Power-Value) | Medium | - | [C++](problems/dp-and-backtracking/1387-Sort-Integers-by-The-Power-Value/solution.cpp) |
| 1402 | [Reducing Dishes](problems/dp-and-backtracking/1402-Reducing-Dishes) | Hard | 2023-03-29 | [C++](problems/dp-and-backtracking/1402-Reducing-Dishes/solution.cpp) |
| 1406 | [Stone Game III](problems/dp-and-backtracking/1406-Stone-Game-III) | Hard | 2026-08-03 (2x) | [C++](problems/dp-and-backtracking/1406-Stone-Game-III/solution.cpp) |
| 1411 | [Number of Ways to Paint N 3 Grid](problems/dp-and-backtracking/1411-Number-of-Ways-to-Paint-N-3-Grid) | Hard | 2026-01-03 | [C++](problems/dp-and-backtracking/1411-Number-of-Ways-to-Paint-N-3-Grid/solution.cpp) |
| 1416 | [Restore The Array](problems/dp-and-backtracking/1416-Restore-The-Array) | Hard | 2023-04-23 | [C++](problems/dp-and-backtracking/1416-Restore-The-Array/solution.cpp) |
| 1420 | [Build Array Where You Can Find The Maximum Exactly K Comparisons](problems/dp-and-backtracking/1420-Build-Array-Where-You-Can-Find-The-Maximum-Exactly-K-Comparisons) | Hard | 2023-10-07 | [C++](problems/dp-and-backtracking/1420-Build-Array-Where-You-Can-Find-The-Maximum-Exactly-K-Comparisons/solution.cpp) |
| 1434 | [Number of Ways to Wear Different Hats to Each Other](problems/dp-and-backtracking/1434-Number-of-Ways-to-Wear-Different-Hats-to-Each-Other) | Hard | - | [C++](problems/dp-and-backtracking/1434-Number-of-Ways-to-Wear-Different-Hats-to-Each-Other/solution.cpp) |
| 1444 | [Number of Ways of Cutting a Pizza](problems/dp-and-backtracking/1444-Number-of-Ways-of-Cutting-a-Pizza) | Hard | 2023-03-31 | [C++](problems/dp-and-backtracking/1444-Number-of-Ways-of-Cutting-a-Pizza/solution.cpp) |
| 1458 | [Max Dot Product of Two Subsequences](problems/dp-and-backtracking/1458-Max-Dot-Product-of-Two-Subsequences) | Hard | 2026-01-08 (2x) | [C++](problems/dp-and-backtracking/1458-Max-Dot-Product-of-Two-Subsequences/solution.cpp) |
| 1463 | [Cherry Pickup II](problems/dp-and-backtracking/1463-Cherry-Pickup-II) | Hard | 2024-02-11 (3x) | [C++](problems/dp-and-backtracking/1463-Cherry-Pickup-II/solution.cpp) |
| 1473 | [Paint House III](problems/dp-and-backtracking/1473-Paint-House-III) | Hard | 2022-07-08 | [C++](problems/dp-and-backtracking/1473-Paint-House-III/solution.cpp) |
| 1510 | [Stone Game IV](problems/dp-and-backtracking/1510-Stone-Game-IV) | Hard | 2026-08-10 (3x) | [C++](problems/dp-and-backtracking/1510-Stone-Game-IV/solution.cpp) |
| 1526 | [Minimum Number of Increments on Subarrays to Form a Target Array](problems/dp-and-backtracking/1526-Minimum-Number-of-Increments-on-Subarrays-to-Form-a-Target-Array) | Hard | 2025-10-30 | [C++](problems/dp-and-backtracking/1526-Minimum-Number-of-Increments-on-Subarrays-to-Form-a-Target-Array/solution.cpp) |
| 1547 | [Minimum Cost to Cut a Stick](problems/dp-and-backtracking/1547-Minimum-Cost-to-Cut-a-Stick) | Hard | 2023-05-28 | [C++](problems/dp-and-backtracking/1547-Minimum-Cost-to-Cut-a-Stick/solution.cpp) |
| 1575 | [Count All Possible Routes](problems/dp-and-backtracking/1575-Count-All-Possible-Routes) | Hard | 2023-06-25 | [C++](problems/dp-and-backtracking/1575-Count-All-Possible-Routes/solution.cpp) |
| 1594 | [Maximum Non Negative Product in a Matrix](problems/dp-and-backtracking/1594-Maximum-Non-Negative-Product-in-a-Matrix) | Medium | 2026-03-23 | [C++](problems/dp-and-backtracking/1594-Maximum-Non-Negative-Product-in-a-Matrix/solution.cpp) |
| 1626 | [Best Team With No Conflicts](problems/dp-and-backtracking/1626-Best-Team-With-No-Conflicts) | Medium | 2023-01-31 | [C++](problems/dp-and-backtracking/1626-Best-Team-With-No-Conflicts/solution.cpp) |
| 1639 | [Number of Ways to Form a Target String Given a Dictionary](problems/dp-and-backtracking/1639-Number-of-Ways-to-Form-a-Target-String-Given-a-Dictionary) | Hard | 2024-12-29 (2x) | [C++](problems/dp-and-backtracking/1639-Number-of-Ways-to-Form-a-Target-String-Given-a-Dictionary/solution.cpp) |
| 1641 | [Count Sorted Vowel Strings](problems/dp-and-backtracking/1641-Count-Sorted-Vowel-Strings) | Medium | 2022-05-11 (2x) | [C++](problems/dp-and-backtracking/1641-Count-Sorted-Vowel-Strings/solution.cpp) |
| 1696 | [Jump Game VI](problems/dp-and-backtracking/1696-Jump-Game-VI) | Medium | 2022-07-09 (2x) | [C++](problems/dp-and-backtracking/1696-Jump-Game-VI/solution.cpp) |
| 1749 | [Maximum Absolute Sum of Any Subarray](problems/dp-and-backtracking/1749-Maximum-Absolute-Sum-of-Any-Subarray) | Medium | 2025-02-26 | [C++](problems/dp-and-backtracking/1749-Maximum-Absolute-Sum-of-Any-Subarray/solution.cpp) |
| 1770 | [Maximum Score from Performing Multiplication Operations](problems/dp-and-backtracking/1770-Maximum-Score-from-Performing-Multiplication-Operations) | Hard | 2022-09-16 | [C++](problems/dp-and-backtracking/1770-Maximum-Score-from-Performing-Multiplication-Operations/solution.cpp) |
| 1774 | [Closest Dessert Cost](problems/dp-and-backtracking/1774-Closest-Dessert-Cost) | Medium | - | [C++](problems/dp-and-backtracking/1774-Closest-Dessert-Cost/solution.cpp) |
| 1824 | [Minimum Sideway Jumps](problems/dp-and-backtracking/1824-Minimum-Sideway-Jumps) | Medium | - | [C++](problems/dp-and-backtracking/1824-Minimum-Sideway-Jumps/solution.cpp) |
| 1937 | [Maximum Number of Points with Cost](problems/dp-and-backtracking/1937-Maximum-Number-of-Points-with-Cost) | Medium | 2024-08-17 | [C++](problems/dp-and-backtracking/1937-Maximum-Number-of-Points-with-Cost/solution.cpp) |
| 1986 | [Minimum Number of Work Sessions to Finish the Tasks](problems/dp-and-backtracking/1986-Minimum-Number-of-Work-Sessions-to-Finish-the-Tasks) | Medium | - | [C++](problems/dp-and-backtracking/1986-Minimum-Number-of-Work-Sessions-to-Finish-the-Tasks/solution.cpp) |
| 2140 | [Solving Questions With Brainpower](problems/dp-and-backtracking/2140-Solving-Questions-With-Brainpower) | Medium | 2025-04-01 (2x) | [C++](problems/dp-and-backtracking/2140-Solving-Questions-With-Brainpower/solution.cpp) |
| 2369 | [Check if There is a Valid Partition For The Array](problems/dp-and-backtracking/2369-Check-if-There-is-a-Valid-Partition-For-The-Array) | Medium | 2023-08-13 | [C++](problems/dp-and-backtracking/2369-Check-if-There-is-a-Valid-Partition-For-The-Array/solution.cpp) |
| 2370 | [Longest Ideal Subsequence](problems/dp-and-backtracking/2370-Longest-Ideal-Subsequence) | Medium | 2024-04-25 | [C++](problems/dp-and-backtracking/2370-Longest-Ideal-Subsequence/solution.cpp) |
| 2400 | [Number of Ways to Reach a Position After Exactly k Steps](problems/dp-and-backtracking/2400-Number-of-Ways-to-Reach-a-Position-After-Exactly-k-Steps) | Medium | - | [C++](problems/dp-and-backtracking/2400-Number-of-Ways-to-Reach-a-Position-After-Exactly-k-Steps/solution.cpp) |
| 2435 | [Paths in Matrix Whose Sum Is Divisible by K](problems/dp-and-backtracking/2435-Paths-in-Matrix-Whose-Sum-Is-Divisible-by-K) | Medium | 2025-11-26 | [C++](problems/dp-and-backtracking/2435-Paths-in-Matrix-Whose-Sum-Is-Divisible-by-K/solution.cpp) |
| 2466 | [Count Ways To Build Good Strings](problems/dp-and-backtracking/2466-Count-Ways-To-Build-Good-Strings) | Medium | 2024-12-30 (2x) | [C++](problems/dp-and-backtracking/2466-Count-Ways-To-Build-Good-Strings/solution.cpp) |
| 2547 | [Minimum Cost to Split an Array](problems/dp-and-backtracking/2547-Minimum-Cost-to-Split-an-Array) | Medium | - | [C++](problems/dp-and-backtracking/2547-Minimum-Cost-to-Split-an-Array/solution.cpp) |
| 2597 | [The Number of Beautiful Subsets](problems/dp-and-backtracking/2597-The-Number-of-Beautiful-Subsets) | Medium | 2024-05-23 | [C++](problems/dp-and-backtracking/2597-The-Number-of-Beautiful-Subsets/solution.cpp) |
| 2684 | [Maximum Number of Moves in a Grid](problems/dp-and-backtracking/2684-Maximum-Number-of-Moves-in-a-Grid) | Medium | 2024-10-29 | [C++](problems/dp-and-backtracking/2684-Maximum-Number-of-Moves-in-a-Grid/solution.cpp) |
| 2707 | [Extra Characters in a String](problems/dp-and-backtracking/2707-Extra-Characters-in-a-String) | Medium | 2024-09-23 (2x) | [C++](problems/dp-and-backtracking/2707-Extra-Characters-in-a-String/solution.cpp) |
| 2713 | [Maximum Strictly Increasing Cells in a Matrix](problems/dp-and-backtracking/2713-Maximum-Strictly-Increasing-Cells-in-a-Matrix) | Medium | - | [C++](problems/dp-and-backtracking/2713-Maximum-Strictly-Increasing-Cells-in-a-Matrix/solution.cpp) |
| 2742 | [Painting the Walls](problems/dp-and-backtracking/2742-Painting-the-Walls) | Medium | 2023-10-14 | [C++](problems/dp-and-backtracking/2742-Painting-the-Walls/solution.cpp) |
| 2767 | [Partition String Into Minimum Beautiful Substrings](problems/dp-and-backtracking/2767-Partition-String-Into-Minimum-Beautiful-Substrings) | Medium | - | [C++](problems/dp-and-backtracking/2767-Partition-String-Into-Minimum-Beautiful-Substrings/solution.cpp) |
| 2770 | [Maximum Number of Jumps to Reach the Last Index](problems/dp-and-backtracking/2770-Maximum-Number-of-Jumps-to-Reach-the-Last-Index) | Medium | 2026-05-10 | [C++](problems/dp-and-backtracking/2770-Maximum-Number-of-Jumps-to-Reach-the-Last-Index/solution.cpp) |
| 2786 | [Visit Array Positions to Maximize Score](problems/dp-and-backtracking/2786-Visit-Array-Positions-to-Maximize-Score) | Medium | - | [C++](problems/dp-and-backtracking/2786-Visit-Array-Positions-to-Maximize-Score/solution.cpp) |
| 2787 | [Ways to Express an Integer as Sum of Powers](problems/dp-and-backtracking/2787-Ways-to-Express-an-Integer-as-Sum-of-Powers) | Medium | 2025-08-12 | [C++](problems/dp-and-backtracking/2787-Ways-to-Express-an-Integer-as-Sum-of-Powers/solution.cpp) |
| 2826 | [Sorting Three Groups](problems/dp-and-backtracking/2826-Sorting-Three-Groups) | Medium | - | [C++](problems/dp-and-backtracking/2826-Sorting-Three-Groups/solution.cpp) |
| 2830 | [Maximize the Profit as the Salesman](problems/dp-and-backtracking/2830-Maximize-the-Profit-as-the-Salesman) | Medium | - | [C++](problems/dp-and-backtracking/2830-Maximize-the-Profit-as-the-Salesman/solution.cpp) |
| 2901 | [Longest Unequal Adjacent Groups Subsequence II](problems/dp-and-backtracking/2901-Longest-Unequal-Adjacent-Groups-Subsequence-II) | Medium | 2025-05-16 | [C++](problems/dp-and-backtracking/2901-Longest-Unequal-Adjacent-Groups-Subsequence-II/solution.cpp) |
| 2915 | [Length of the Longest Subsequence That Sums to Target](problems/dp-and-backtracking/2915-Length-of-the-Longest-Subsequence-That-Sums-to-Target) | Medium | - | [C++](problems/dp-and-backtracking/2915-Length-of-the-Longest-Subsequence-That-Sums-to-Target/solution.cpp) |
| 2926 | [Maximum Balanced Subsequence Sum](problems/dp-and-backtracking/2926-Maximum-Balanced-Subsequence-Sum) | Medium | - | [C++](problems/dp-and-backtracking/2926-Maximum-Balanced-Subsequence-Sum/solution.cpp) |
| 2944 | [Minimum Number of Coins for Fruits](problems/dp-and-backtracking/2944-Minimum-Number-of-Coins-for-Fruits) | Medium | - | [C++](problems/dp-and-backtracking/2944-Minimum-Number-of-Coins-for-Fruits/solution.cpp) |
| 3040 | [Maximum Number of Operations With the Same Score II](problems/dp-and-backtracking/3040-Maximum-Number-of-Operations-With-the-Same-Score-II) | Medium | - | [C++](problems/dp-and-backtracking/3040-Maximum-Number-of-Operations-With-the-Same-Score-II/solution.cpp) |
| 3129 | [Find All Possible Stable Binary Arrays I](problems/dp-and-backtracking/3129-Find-All-Possible-Stable-Binary-Arrays-I) | Medium | 2026-03-09 | [C++](problems/dp-and-backtracking/3129-Find-All-Possible-Stable-Binary-Arrays-I/solution.cpp) |
| 3144 | [Minimum Substring Partition of Equal Character Frequency](problems/dp-and-backtracking/3144-Minimum-Substring-Partition-of-Equal-Character-Frequency) | Medium | - | [C++](problems/dp-and-backtracking/3144-Minimum-Substring-Partition-of-Equal-Character-Frequency/solution.cpp) |
| 3147 | [Taking Maximum Energy From the Mystic Dungeon](problems/dp-and-backtracking/3147-Taking-Maximum-Energy-From-the-Mystic-Dungeon) | Medium | 2025-10-10 | [C++](problems/dp-and-backtracking/3147-Taking-Maximum-Energy-From-the-Mystic-Dungeon/solution.cpp) |
| 3180 | [Maximum Total Reward Using Operations I](problems/dp-and-backtracking/3180-Maximum-Total-Reward-Using-Operations-I) | Medium | - | [C++](problems/dp-and-backtracking/3180-Maximum-Total-Reward-Using-Operations-I/solution.cpp) |
| 3186 | [Maximum Total Damage With Spell Casting](problems/dp-and-backtracking/3186-Maximum-Total-Damage-With-Spell-Casting) | Medium | 2025-10-11 | [C++](problems/dp-and-backtracking/3186-Maximum-Total-Damage-With-Spell-Casting/solution.cpp) |
| 3193 | [Count the Number of Inversions](problems/dp-and-backtracking/3193-Count-the-Number-of-Inversions) | Medium | - | [C++](problems/dp-and-backtracking/3193-Count-the-Number-of-Inversions/solution.cpp) |
| 3202 | [Find the Maximum Length of Valid Subsequence II](problems/dp-and-backtracking/3202-Find-the-Maximum-Length-of-Valid-Subsequence-II) | Medium | 2025-07-17 | [C++](problems/dp-and-backtracking/3202-Find-the-Maximum-Length-of-Valid-Subsequence-II/solution.cpp) |
| 3259 | [Maximum Energy Boost From Two Drinks](problems/dp-and-backtracking/3259-Maximum-Energy-Boost-From-Two-Drinks) | Medium | - | [C++](problems/dp-and-backtracking/3259-Maximum-Energy-Boost-From-Two-Drinks/solution.cpp) |
| 3290 | [Maximum Multiplication Score](problems/dp-and-backtracking/3290-Maximum-Multiplication-Score) | Medium | - | [C++](problems/dp-and-backtracking/3290-Maximum-Multiplication-Score/solution.cpp) |

</details>

<details>
<summary>Greedy & Intervals (79)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 45 | [Jump Game II](problems/greedy-and-sorting/0045-Jump-Game-II) | Medium | 2023-02-08 (2x) | [C++](problems/greedy-and-sorting/0045-Jump-Game-II/solution.cpp) |
| 55 | [Jump Game](problems/greedy-and-sorting/0055-Jump-Game) | Medium | 2022-12-26 (3x) | [C++](problems/greedy-and-sorting/0055-Jump-Game/solution.cpp) |
| 56 | [Merge Intervals](problems/greedy-and-sorting/0056-Merge-Intervals) | Medium | 2021-12-24 (2x) | [C++](problems/greedy-and-sorting/0056-Merge-Intervals/solution.cpp) |
| 57 | [Insert Interval](problems/greedy-and-sorting/0057-Insert-Interval) | Medium | 2024-03-17 (3x) | [C++](problems/greedy-and-sorting/0057-Insert-Interval/solution.cpp) |
| 122 | [Best Time to Buy and Sell Stock II](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II) | Medium | 2021-11-10 (2x) | [C++](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II/solution.cpp) |
| 134 | [Gas Station](problems/greedy-and-sorting/0134-Gas-Station) | Medium | 2023-01-07 (3x) | [C++](problems/greedy-and-sorting/0134-Gas-Station/solution.cpp) |
| 252 | [Meeting Rooms](problems/greedy-and-sorting/0252-Meeting-Rooms) | Easy | - | [C++](problems/greedy-and-sorting/0252-Meeting-Rooms/solution.cpp) |
| 253 | [Meeting Rooms II](problems/greedy-and-sorting/0253-Meeting-Rooms-II) | Medium | - | [C++](problems/greedy-and-sorting/0253-Meeting-Rooms-II/solution.cpp) |
| 330 | [Patching Array](problems/greedy-and-sorting/0330-Patching-Array) | Hard | 2024-06-16 (2x) | [C++](problems/greedy-and-sorting/0330-Patching-Array/solution.cpp) |
| 376 | [Wiggle Subsequence](problems/greedy-and-sorting/0376-Wiggle-Subsequence) | Medium | 2022-07-03 (2x) | [C++](problems/greedy-and-sorting/0376-Wiggle-Subsequence/solution.cpp) |
| 406 | [Queue Reconstruction by Height](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height) | Medium | 2022-06-29 (2x) | [C++](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height/solution.cpp) |
| 435 | [Non overlapping Intervals](problems/greedy-and-sorting/0435-Non-overlapping-Intervals) | Medium | 2023-07-19 (2x) | [C++](problems/greedy-and-sorting/0435-Non-overlapping-Intervals/solution.cpp) |
| 452 | [Minimum Number of Arrows to Burst Balloons](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons) | Medium | 2024-03-18 (4x) | [C++](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons/solution.cpp) |
| 455 | [Assign Cookies](problems/greedy-and-sorting/0455-Assign-Cookies) | Easy | 2024-01-01 | [C++](problems/greedy-and-sorting/0455-Assign-Cookies/solution.cpp) |
| 502 | [IPO](problems/greedy-and-sorting/0502-IPO) | Hard | 2024-06-15 (2x) | [C++](problems/greedy-and-sorting/0502-IPO/solution.cpp) |
| 605 | [Can Place Flowers](problems/greedy-and-sorting/0605-Can-Place-Flowers) | Easy | 2023-03-20 (3x) | [C++](problems/greedy-and-sorting/0605-Can-Place-Flowers/solution.cpp) |
| 611 | [Valid Triangle Number](problems/greedy-and-sorting/0611-Valid-Triangle-Number) | Medium | 2025-09-26 (2x) | [C++ (2)](problems/greedy-and-sorting/0611-Valid-Triangle-Number) |
| 670 | [Maximum Swap](problems/greedy-and-sorting/0670-Maximum-Swap) | Medium | 2024-10-17 | [C++](problems/greedy-and-sorting/0670-Maximum-Swap/solution.cpp) |
| 678 | [Valid Parenthesis String](problems/greedy-and-sorting/0678-Valid-Parenthesis-String) | Medium | 2026-10-04 (3x) | [C++](problems/greedy-and-sorting/0678-Valid-Parenthesis-String/solution.cpp) |
| 738 | [Monotone Increasing Digits](problems/greedy-and-sorting/0738-Monotone-Increasing-Digits) | Medium | - | [C++](problems/greedy-and-sorting/0738-Monotone-Increasing-Digits/solution.cpp) |
| 763 | [Partition Labels](problems/greedy-and-sorting/0763-Partition-Labels) | Medium | 2025-03-30 (3x) | [C++](problems/greedy-and-sorting/0763-Partition-Labels/solution.cpp) |
| 768 | [Max Chunks To Make Sorted II](problems/greedy-and-sorting/0768-Max-Chunks-To-Make-Sorted-II) | Hard | - | [C++](problems/greedy-and-sorting/0768-Max-Chunks-To-Make-Sorted-II/solution.cpp) |
| 769 | [Max Chunks To Make Sorted](problems/greedy-and-sorting/0769-Max-Chunks-To-Make-Sorted) | Medium | 2024-12-19 | [C++](problems/greedy-and-sorting/0769-Max-Chunks-To-Make-Sorted/solution.cpp) |
| 846 | [Hand of Straights](problems/greedy-and-sorting/0846-Hand-of-Straights) | Medium | 2024-06-06 | [C++](problems/greedy-and-sorting/0846-Hand-of-Straights/solution.cpp) |
| 860 | [Lemonade Change](problems/greedy-and-sorting/0860-Lemonade-Change) | Easy | 2024-08-15 | [C++](problems/greedy-and-sorting/0860-Lemonade-Change/solution.cpp) |
| 870 | [Advantage Shuffle](problems/greedy-and-sorting/0870-Advantage-Shuffle) | Medium | 2021-03-24 | [C++](problems/greedy-and-sorting/0870-Advantage-Shuffle/solution.cpp) |
| 910 | [Smallest Range II](problems/greedy-and-sorting/0910-Smallest-Range-II) | Medium | 2020-12-21 | [C++](problems/greedy-and-sorting/0910-Smallest-Range-II/solution.cpp) |
| 945 | [Minimum Increment to Make Array Unique](problems/greedy-and-sorting/0945-Minimum-Increment-to-Make-Array-Unique) | Medium | 2024-06-14 | [C++](problems/greedy-and-sorting/0945-Minimum-Increment-to-Make-Array-Unique/solution.cpp) |
| 948 | [Bag of Tokens](problems/greedy-and-sorting/0948-Bag-of-Tokens) | Medium | 2024-03-04 (3x) | [C++](problems/greedy-and-sorting/0948-Bag-of-Tokens/solution.cpp) |
| 955 | [Delete Columns to Make Sorted II](problems/greedy-and-sorting/0955-Delete-Columns-to-Make-Sorted-II) | Medium | 2025-12-21 | [C++](problems/greedy-and-sorting/0955-Delete-Columns-to-Make-Sorted-II/solution.cpp) |
| 984 | [String Without AAA or BBB](problems/greedy-and-sorting/0984-String-Without-AAA-or-BBB) | Medium | - | [C++](problems/greedy-and-sorting/0984-String-Without-AAA-or-BBB/solution.cpp) |
| 991 | [Broken Calculator](problems/greedy-and-sorting/0991-Broken-Calculator) | Medium | 2022-03-23 (2x) | [C++](problems/greedy-and-sorting/0991-Broken-Calculator/solution.cpp) |
| 1007 | [Minimum Domino Rotations For Equal Row](problems/greedy-and-sorting/1007-Minimum-Domino-Rotations-For-Equal-Row) | Medium | 2025-05-03 (3x) | [C++](problems/greedy-and-sorting/1007-Minimum-Domino-Rotations-For-Equal-Row/solution.cpp) |
| 1024 | [Video Stitching](problems/greedy-and-sorting/1024-Video-Stitching) | Medium | - | [C++](problems/greedy-and-sorting/1024-Video-Stitching/solution.cpp) |
| 1029 | [Two City Scheduling](problems/greedy-and-sorting/1029-Two-City-Scheduling) | Medium | 2022-03-25 (2x) | [C++](problems/greedy-and-sorting/1029-Two-City-Scheduling/solution.cpp) |
| 1054 | [Distant Barcodes](problems/greedy-and-sorting/1054-Distant-Barcodes) | Medium | - | [C++](problems/greedy-and-sorting/1054-Distant-Barcodes/solution.cpp) |
| 1090 | [Largest Values From Labels](problems/greedy-and-sorting/1090-Largest-Values-From-Labels) | Medium | - | [C++](problems/greedy-and-sorting/1090-Largest-Values-From-Labels/solution.cpp) |
| 1094 | [Car Pooling](problems/greedy-and-sorting/1094-Car-Pooling) | Medium | 2022-01-06 (2x) | [C++](problems/greedy-and-sorting/1094-Car-Pooling/solution.cpp) |
| 1288 | [Remove Covered Intervals](problems/greedy-and-sorting/1288-Remove-Covered-Intervals) | Medium | 2026-07-06 (3x) | [C++](problems/greedy-and-sorting/1288-Remove-Covered-Intervals/solution.cpp) |
| 1323 | [Maximum 69 Number](problems/greedy-and-sorting/1323-Maximum-69-Number) | Easy | 2025-08-16 (2x) | [C++](problems/greedy-and-sorting/1323-Maximum-69-Number/solution.cpp) |
| 1326 | [Minimum Number of Taps to Open to Water a Garden](problems/greedy-and-sorting/1326-Minimum-Number-of-Taps-to-Open-to-Water-a-Garden) | Hard | 2023-08-31 | [C++](problems/greedy-and-sorting/1326-Minimum-Number-of-Taps-to-Open-to-Water-a-Garden/solution.cpp) |
| 1338 | [Reduce Array Size to The Half](problems/greedy-and-sorting/1338-Reduce-Array-Size-to-The-Half) | Medium | 2022-08-18 (2x) | [C++](problems/greedy-and-sorting/1338-Reduce-Array-Size-to-The-Half/solution.cpp) |
| 1353 | [Maximum Number of Events That Can Be Attended](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended) | Medium | 2025-07-07 | [C++](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended/solution.cpp) |
| 1383 | [Maximum Performance of a Team](problems/greedy-and-sorting/1383-Maximum-Performance-of-a-Team) | Medium | 2022-09-11 (2x) | [C++](problems/greedy-and-sorting/1383-Maximum-Performance-of-a-Team/solution.cpp) |
| 1400 | [Construct K Palindrome Strings](problems/greedy-and-sorting/1400-Construct-K-Palindrome-Strings) | Medium | 2025-01-11 | [C++](problems/greedy-and-sorting/1400-Construct-K-Palindrome-Strings/solution.cpp) |
| 1403 | [Minimum Subsequence in Non Increasing Order](problems/greedy-and-sorting/1403-Minimum-Subsequence-in-Non-Increasing-Order) | Easy | - | [C++](problems/greedy-and-sorting/1403-Minimum-Subsequence-in-Non-Increasing-Order/solution.cpp) |
| 1405 | [Longest Happy String](problems/greedy-and-sorting/1405-Longest-Happy-String) | Medium | 2024-10-16 | [C++](problems/greedy-and-sorting/1405-Longest-Happy-String/solution.cpp) |
| 1414 | [Find the Minimum Number of Fibonacci Numbers Whose Sum Is K](problems/greedy-and-sorting/1414-Find-the-Minimum-Number-of-Fibonacci-Numbers-Whose-Sum-Is-K) | Medium | - | [C++](problems/greedy-and-sorting/1414-Find-the-Minimum-Number-of-Fibonacci-Numbers-Whose-Sum-Is-K/solution.cpp) |
| 1481 | [Least Number of Unique Integers after K Removals](problems/greedy-and-sorting/1481-Least-Number-of-Unique-Integers-after-K-Removals) | Medium | 2024-02-16 | [C++](problems/greedy-and-sorting/1481-Least-Number-of-Unique-Integers-after-K-Removals/solution.cpp) |
| 1561 | [Maximum Number of Coins You Can Get](problems/greedy-and-sorting/1561-Maximum-Number-of-Coins-You-Can-Get) | Medium | 2023-11-24 | [C++](problems/greedy-and-sorting/1561-Maximum-Number-of-Coins-You-Can-Get/solution.cpp) |
| 1578 | [Minimum Time to Make Rope Colorful](problems/greedy-and-sorting/1578-Minimum-Time-to-Make-Rope-Colorful) | Medium | 2025-11-03 (3x) | [C++](problems/greedy-and-sorting/1578-Minimum-Time-to-Make-Rope-Colorful/solution.cpp) |
| 1605 | [Find Valid Matrix Given Row and Column Sums](problems/greedy-and-sorting/1605-Find-Valid-Matrix-Given-Row-and-Column-Sums) | Medium | 2024-07-20 | [C++](problems/greedy-and-sorting/1605-Find-Valid-Matrix-Given-Row-and-Column-Sums/solution.cpp) |
| 1642 | [Furthest Building You Can Reach](problems/greedy-and-sorting/1642-Furthest-Building-You-Can-Reach) | Medium | 2024-02-17 (3x) | [C++](problems/greedy-and-sorting/1642-Furthest-Building-You-Can-Reach/solution.cpp) |
| 1647 | [Minimum Deletions to Make Character Frequencies Unique](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique) | Medium | 2023-09-12 (2x) | [C++](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique/solution.cpp) |
| 1663 | [Smallest String With A Given Numeric Value](problems/greedy-and-sorting/1663-Smallest-String-With-A-Given-Numeric-Value) | Medium | 2022-03-22 (2x) | [C++](problems/greedy-and-sorting/1663-Smallest-String-With-A-Given-Numeric-Value/solution.cpp) |
| 1710 | [Maximum Units on a Truck](problems/greedy-and-sorting/1710-Maximum-Units-on-a-Truck) | Easy | 2022-07-01 (2x) | [C++](problems/greedy-and-sorting/1710-Maximum-Units-on-a-Truck/solution.cpp) |
| 1717 | [Maximum Score From Removing Substrings](problems/greedy-and-sorting/1717-Maximum-Score-From-Removing-Substrings) | Medium | 2025-07-23 (2x) | [C++](problems/greedy-and-sorting/1717-Maximum-Score-From-Removing-Substrings/solution.cpp) |
| 1733 | [Minimum Number of People to Teach](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach) | Medium | 2025-09-10 | [C++](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach/solution.cpp) |
| 1833 | [Maximum Ice Cream Bars](problems/greedy-and-sorting/1833-Maximum-Ice-Cream-Bars) | Easy | 2026-06-21 (2x) | [C++](problems/greedy-and-sorting/1833-Maximum-Ice-Cream-Bars/solution.cpp) |
| 1834 | [Single Threaded CPU](problems/greedy-and-sorting/1834-Single-Threaded-CPU) | Medium | 2022-12-29 | [C++](problems/greedy-and-sorting/1834-Single-Threaded-CPU/solution.cpp) |
| 1846 | [Maximum Element After Decreasing and Rearranging](problems/greedy-and-sorting/1846-Maximum-Element-After-Decreasing-and-Rearranging) | Medium | 2026-06-28 (2x) | [C++](problems/greedy-and-sorting/1846-Maximum-Element-After-Decreasing-and-Rearranging/solution.cpp) |
| 1899 | [Merge Triplets to Form Target Triplet](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet) | Medium | - | [C++](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet/solution.cpp) |
| 1921 | [Eliminate Maximum Number of Monsters](problems/greedy-and-sorting/1921-Eliminate-Maximum-Number-of-Monsters) | Medium | 2023-11-07 | [C++](problems/greedy-and-sorting/1921-Eliminate-Maximum-Number-of-Monsters/solution.cpp) |
| 1963 | [Minimum Number of Swaps to Make the String Balanced](problems/greedy-and-sorting/1963-Minimum-Number-of-Swaps-to-Make-the-String-Balanced) | Medium | 2024-10-08 | [C++](problems/greedy-and-sorting/1963-Minimum-Number-of-Swaps-to-Make-the-String-Balanced/solution.cpp) |
| 2007 | [Find Original Array From Doubled Array](problems/greedy-and-sorting/2007-Find-Original-Array-From-Doubled-Array) | Medium | 2022-09-15 | [C++](problems/greedy-and-sorting/2007-Find-Original-Array-From-Doubled-Array/solution.cpp) |
| 2136 | [Earliest Possible Day of Full Bloom](problems/greedy-and-sorting/2136-Earliest-Possible-Day-of-Full-Bloom) | Hard | 2022-10-29 | [C++](problems/greedy-and-sorting/2136-Earliest-Possible-Day-of-Full-Bloom/solution.cpp) |
| 2178 | [Maximum Split of Positive Even Integers](problems/greedy-and-sorting/2178-Maximum-Split-of-Positive-Even-Integers) | Medium | - | [C++](problems/greedy-and-sorting/2178-Maximum-Split-of-Positive-Even-Integers/solution.cpp) |
| 2244 | [Minimum Rounds to Complete All Tasks](problems/greedy-and-sorting/2244-Minimum-Rounds-to-Complete-All-Tasks) | Medium | 2023-01-04 | [C++](problems/greedy-and-sorting/2244-Minimum-Rounds-to-Complete-All-Tasks/solution.cpp) |
| 2279 | [Maximum Bags With Full Capacity of Rocks](problems/greedy-and-sorting/2279-Maximum-Bags-With-Full-Capacity-of-Rocks) | Medium | 2022-12-27 | [C++](problems/greedy-and-sorting/2279-Maximum-Bags-With-Full-Capacity-of-Rocks/solution.cpp) |
| 2294 | [Partition Array Such That Maximum Difference Is K](problems/greedy-and-sorting/2294-Partition-Array-Such-That-Maximum-Difference-Is-K) | Medium | 2025-06-19 | [C++](problems/greedy-and-sorting/2294-Partition-Array-Such-That-Maximum-Difference-Is-K/solution.cpp) |
| 2366 | [Minimum Replacements to Sort the Array](problems/greedy-and-sorting/2366-Minimum-Replacements-to-Sort-the-Array) | Medium | 2023-08-30 | [C++](problems/greedy-and-sorting/2366-Minimum-Replacements-to-Sort-the-Array/solution.cpp) |
| 2405 | [Optimal Partition of String](problems/greedy-and-sorting/2405-Optimal-Partition-of-String) | Medium | 2023-04-04 | [C++](problems/greedy-and-sorting/2405-Optimal-Partition-of-String/solution.cpp) |
| 2410 | [Maximum Matching of Players With Trainers](problems/greedy-and-sorting/2410-Maximum-Matching-of-Players-With-Trainers) | Medium | 2025-07-13 | [C++](problems/greedy-and-sorting/2410-Maximum-Matching-of-Players-With-Trainers/solution.cpp) |
| 2449 | [Minimum Number of Operations to Make Arrays Similar](problems/greedy-and-sorting/2449-Minimum-Number-of-Operations-to-Make-Arrays-Similar) | Medium | - | [C++](problems/greedy-and-sorting/2449-Minimum-Number-of-Operations-to-Make-Arrays-Similar/solution.cpp) |
| 2554 | [Maximum Number of Integers to Choose From a Range I](problems/greedy-and-sorting/2554-Maximum-Number-of-Integers-to-Choose-From-a-Range-I) | Medium | 2024-12-06 | [C++](problems/greedy-and-sorting/2554-Maximum-Number-of-Integers-to-Choose-From-a-Range-I/solution.cpp) |
| 2952 | [Minimum Number of Coins to be Added](problems/greedy-and-sorting/2952-Minimum-Number-of-Coins-to-be-Added) | Medium | - | [C++](problems/greedy-and-sorting/2952-Minimum-Number-of-Coins-to-be-Added/solution.cpp) |
| 3025 | [Find the Number of Ways to Place People I](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I) | Medium | 2025-09-02 | [C++](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.cpp), [Python](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.py), [Java](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.java), [JS](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.js) |
| 3027 | [Find the Number of Ways to Place People II](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II) | Hard | 2025-09-03 | [C++](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II/solution.cpp) |
| 3075 | [Maximize Happiness of Selected Children](problems/greedy-and-sorting/3075-Maximize-Happiness-of-Selected-Children) | Medium | 2025-12-25 (2x) | [C++](problems/greedy-and-sorting/3075-Maximize-Happiness-of-Selected-Children/solution.cpp) |

</details>

<details>
<summary>Math & Bit Manipulation (93)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 7 | [Reverse Integer](problems/math-and-bits/0007-Reverse-Integer) | Medium | - | [C++](problems/math-and-bits/0007-Reverse-Integer/solution.cpp) |
| 9 | [Palindrome Number](problems/math-and-bits/0009-Palindrome-Number) | Easy | - | [C++](problems/math-and-bits/0009-Palindrome-Number/solution.cpp) |
| 29 | [Divide Two Integers](problems/math-and-bits/0029-Divide-Two-Integers) | Medium | 2022-05-30 (2x) | [C++](problems/math-and-bits/0029-Divide-Two-Integers/solution.cpp) |
| 43 | [Multiply Strings](problems/math-and-bits/0043-Multiply-Strings) | Medium | 2021-11-07 | [C++](problems/math-and-bits/0043-Multiply-Strings/solution.cpp) |
| 50 | [Powx n](problems/math-and-bits/0050-Powx-n) | Medium | 2023-07-24 (2x) | [C++](problems/math-and-bits/0050-Powx-n/solution.cpp) |
| 60 | [Permutation Sequence](problems/math-and-bits/0060-Permutation-Sequence) | Hard | 2020-06-20 | [C++](problems/math-and-bits/0060-Permutation-Sequence/solution.cpp) |
| 67 | [Add Binary](problems/math-and-bits/0067-Add-Binary) | Easy | 2026-02-15 (4x) | [C++](problems/math-and-bits/0067-Add-Binary/solution.cpp) |
| 89 | [Gray Code](problems/math-and-bits/0089-Gray-Code) | Medium | 2021-07-01 | [C++](problems/math-and-bits/0089-Gray-Code/solution.cpp) |
| 136 | [Single Number](problems/math-and-bits/0136-Single-Number) | Easy | 2022-02-15 (2x) | [C++](problems/math-and-bits/0136-Single-Number/solution.cpp) |
| 137 | [Single Number II](problems/math-and-bits/0137-Single-Number-II) | Medium | 2023-07-04 (2x) | [C++](problems/math-and-bits/0137-Single-Number-II/solution.cpp) |
| 149 | [Max Points on a Line](problems/math-and-bits/0149-Max-Points-on-a-Line) | Hard | 2023-01-08 | [C++](problems/math-and-bits/0149-Max-Points-on-a-Line/solution.cpp) |
| 166 | [Fraction to Recurring Decimal](problems/math-and-bits/0166-Fraction-to-Recurring-Decimal) | Medium | 2025-09-24 | [C++](problems/math-and-bits/0166-Fraction-to-Recurring-Decimal/solution.cpp) |
| 172 | [Factorial Trailing Zeroes](problems/math-and-bits/0172-Factorial-Trailing-Zeroes) | Medium | - | [C++](problems/math-and-bits/0172-Factorial-Trailing-Zeroes/solution.cpp) |
| 190 | [Reverse Bits](problems/math-and-bits/0190-Reverse-Bits) | Easy | 2026-02-16 (2x) | [C++](problems/math-and-bits/0190-Reverse-Bits/solution.cpp) |
| 191 | [Number of 1 Bits](problems/math-and-bits/0191-Number-of-1-Bits) | Easy | 2023-11-29 (3x) | [C++](problems/math-and-bits/0191-Number-of-1-Bits/solution.cpp) |
| 201 | [Bitwise AND of Numbers Range](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range) | Medium | 2024-02-21 (3x) | [C++](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range/solution.cpp) |
| 202 | [Happy Number](problems/math-and-bits/0202-Happy-Number) | Easy | 2020-04-02 | [C++](problems/math-and-bits/0202-Happy-Number/solution.cpp) |
| 204 | [Count Primes](problems/math-and-bits/0204-Count-Primes) | Medium | 2021-05-10 | [C++ (2)](problems/math-and-bits/0204-Count-Primes), [Python](problems/math-and-bits/0204-Count-Primes/python-sol-with-sympy-library.py) |
| 223 | [Rectangle Area](problems/math-and-bits/0223-Rectangle-Area) | Medium | 2022-11-17 | [C++](problems/math-and-bits/0223-Rectangle-Area/solution.cpp) |
| 231 | [Power of Two](problems/math-and-bits/0231-Power-of-Two) | Easy | 2025-08-09 (4x) | [C++](problems/math-and-bits/0231-Power-of-Two/solution.cpp) |
| 233 | [Number of Digit One](problems/math-and-bits/0233-Number-of-Digit-One) | Hard | - | [C++](problems/math-and-bits/0233-Number-of-Digit-One/solution.cpp) |
| 258 | [Add Digits](problems/math-and-bits/0258-Add-Digits) | Easy | 2023-04-26 (3x) | [C++ (2)](problems/math-and-bits/0258-Add-Digits) |
| 260 | [Single Number III](problems/math-and-bits/0260-Single-Number-III) | Medium | 2024-05-31 (3x) | [C++](problems/math-and-bits/0260-Single-Number-III/solution.cpp) |
| 263 | [Ugly Number](problems/math-and-bits/0263-Ugly-Number) | Easy | 2022-11-18 | [C++](problems/math-and-bits/0263-Ugly-Number/solution.cpp) |
| 264 | [Ugly Number II](problems/math-and-bits/0264-Ugly-Number-II) | Medium | 2024-08-18 (2x) | [C++](problems/math-and-bits/0264-Ugly-Number-II/solution.cpp) |
| 268 | [Missing Number](problems/math-and-bits/0268-Missing-Number) | Easy | 2024-02-20 (3x) | [C++](problems/math-and-bits/0268-Missing-Number/solution.cpp) |
| 292 | [Nim Game](problems/math-and-bits/0292-Nim-Game) | Easy | - | [C++](problems/math-and-bits/0292-Nim-Game/solution.cpp) |
| 319 | [Bulb Switcher](problems/math-and-bits/0319-Bulb-Switcher) | Medium | 2023-04-27 | [C++](problems/math-and-bits/0319-Bulb-Switcher/solution.cpp) |
| 326 | [Power of Three](problems/math-and-bits/0326-Power-of-Three) | Easy | 2025-08-13 (3x) | [C++](problems/math-and-bits/0326-Power-of-Three/solution.cpp) |
| 338 | [Counting Bits](problems/math-and-bits/0338-Counting-Bits) | Easy | 2023-09-01 (3x) | [C++](problems/math-and-bits/0338-Counting-Bits/solution.cpp) |
| 342 | [Power of Four](problems/math-and-bits/0342-Power-of-Four) | Easy | 2025-08-15 (4x) | [C++](problems/math-and-bits/0342-Power-of-Four/solution.cpp) |
| 365 | [Water and Jug Problem](problems/math-and-bits/0365-Water-and-Jug-Problem) | Medium | - | [C++](problems/math-and-bits/0365-Water-and-Jug-Problem/solution.cpp) |
| 371 | [Sum of Two Integers](problems/math-and-bits/0371-Sum-of-Two-Integers) | Easy | - | [C++](problems/math-and-bits/0371-Sum-of-Two-Integers/solution.cpp) |
| 372 | [Super Pow](problems/math-and-bits/0372-Super-Pow) | Medium | - | [C++](problems/math-and-bits/0372-Super-Pow/solution.cpp) |
| 390 | [Elimination Game](problems/math-and-bits/0390-Elimination-Game) | Medium | - | [C++](problems/math-and-bits/0390-Elimination-Game/solution.cpp) |
| 400 | [Nth Digit](problems/math-and-bits/0400-Nth-Digit) | Medium | - | [C++](problems/math-and-bits/0400-Nth-Digit/solution.cpp) |
| 405 | [Convert a Number to Hexadecimal](problems/math-and-bits/0405-Convert-a-Number-to-Hexadecimal) | Easy | - | [C++](problems/math-and-bits/0405-Convert-a-Number-to-Hexadecimal/solution.cpp) |
| 412 | [Fizz Buzz](problems/math-and-bits/0412-Fizz-Buzz) | Easy | 2020-08-26 | [C++](problems/math-and-bits/0412-Fizz-Buzz/solution.cpp) |
| 421 | [Maximum XOR of Two Numbers in an Array](problems/math-and-bits/0421-Maximum-XOR-of-Two-Numbers-in-an-Array) | Hard | 2022-01-27 (2x) | [C++](problems/math-and-bits/0421-Maximum-XOR-of-Two-Numbers-in-an-Array/solution.cpp) |
| 461 | [Hamming Distance](problems/math-and-bits/0461-Hamming-Distance) | Easy | 2021-11-19 (2x) | [C++](problems/math-and-bits/0461-Hamming-Distance/solution.cpp) |
| 476 | [Number Complement](problems/math-and-bits/0476-Number-Complement) | Easy | 2024-08-22 (3x) | [C++](problems/math-and-bits/0476-Number-Complement/solution.cpp) |
| 477 | [Total Hamming Distance](problems/math-and-bits/0477-Total-Hamming-Distance) | Medium | - | [C++](problems/math-and-bits/0477-Total-Hamming-Distance/solution.cpp) |
| 504 | [Base 7](problems/math-and-bits/0504-Base-7) | Easy | - | [C++](problems/math-and-bits/0504-Base-7/solution.cpp) |
| 507 | [Perfect Number](problems/math-and-bits/0507-Perfect-Number) | Easy | - | [C++](problems/math-and-bits/0507-Perfect-Number/solution.cpp) |
| 593 | [Valid Square](problems/math-and-bits/0593-Valid-Square) | Medium | 2020-11-11 | [C++](problems/math-and-bits/0593-Valid-Square/solution.cpp) |
| 633 | [Sum of Square Numbers](problems/math-and-bits/0633-Sum-of-Square-Numbers) | Medium | 2024-06-17 (2x) | [C++](problems/math-and-bits/0633-Sum-of-Square-Numbers/solution.cpp) |
| 640 | [Solve the Equation](problems/math-and-bits/0640-Solve-the-Equation) | Medium | - | [C++](problems/math-and-bits/0640-Solve-the-Equation/solution.cpp) |
| 754 | [Reach a Number](problems/math-and-bits/0754-Reach-a-Number) | Medium | 2020-12-28 | [C++](problems/math-and-bits/0754-Reach-a-Number/solution.cpp) |
| 780 | [Reaching Points](problems/math-and-bits/0780-Reaching-Points) | Hard | - | [C++](problems/math-and-bits/0780-Reaching-Points/solution.cpp) |
| 781 | [Rabbits in Forest](problems/math-and-bits/0781-Rabbits-in-Forest) | Medium | 2025-04-20 | [C++](problems/math-and-bits/0781-Rabbits-in-Forest/solution.cpp) |
| 829 | [Consecutive Numbers Sum](problems/math-and-bits/0829-Consecutive-Numbers-Sum) | Hard | - | [C++](problems/math-and-bits/0829-Consecutive-Numbers-Sum/solution.cpp) |
| 866 | [Prime Palindrome](problems/math-and-bits/0866-Prime-Palindrome) | Medium | - | [C++](problems/math-and-bits/0866-Prime-Palindrome/solution.cpp) |
| 869 | [Reordered Power of 2](problems/math-and-bits/0869-Reordered-Power-of-2) | Medium | 2025-08-10 (3x) | [C++](problems/math-and-bits/0869-Reordered-Power-of-2/solution.cpp) |
| 914 | [X of a Kind in a Deck of Cards](problems/math-and-bits/0914-X-of-a-Kind-in-a-Deck-of-Cards) | Easy | - | [C++](problems/math-and-bits/0914-X-of-a-Kind-in-a-Deck-of-Cards/solution.cpp) |
| 939 | [Minimum Area Rectangle](problems/math-and-bits/0939-Minimum-Area-Rectangle) | Medium | - | [C++](problems/math-and-bits/0939-Minimum-Area-Rectangle/solution.cpp) |
| 963 | [Minimum Area Rectangle II](problems/math-and-bits/0963-Minimum-Area-Rectangle-II) | Medium | - | [C++](problems/math-and-bits/0963-Minimum-Area-Rectangle-II/solution.cpp) |
| 1015 | [Smallest Integer Divisible by K](problems/math-and-bits/1015-Smallest-Integer-Divisible-by-K) | Medium | 2025-11-25 (3x) | [C++](problems/math-and-bits/1015-Smallest-Integer-Divisible-by-K/solution.cpp) |
| 1017 | [Convert to Base 2](problems/math-and-bits/1017-Convert-to-Base-2) | Medium | - | [C++](problems/math-and-bits/1017-Convert-to-Base-2/solution.cpp) |
| 1071 | [Greatest Common Divisor of Strings](problems/math-and-bits/1071-Greatest-Common-Divisor-of-Strings) | Easy | 2023-02-01 | [C++](problems/math-and-bits/1071-Greatest-Common-Divisor-of-Strings/solution.cpp) |
| 1175 | [Prime Arrangements](problems/math-and-bits/1175-Prime-Arrangements) | Easy | - | [C++](problems/math-and-bits/1175-Prime-Arrangements/solution.cpp) |
| 1250 | [Check If It Is a Good Array](problems/math-and-bits/1250-Check-If-It-Is-a-Good-Array) | Medium | - | [C++](problems/math-and-bits/1250-Check-If-It-Is-a-Good-Array/solution.cpp) |
| 1310 | [XOR Queries of a Subarray](problems/math-and-bits/1310-XOR-Queries-of-a-Subarray) | Medium | 2024-09-13 | [C++](problems/math-and-bits/1310-XOR-Queries-of-a-Subarray/solution.cpp) |
| 1318 | [Minimum Flips to Make a OR b Equal to c](problems/math-and-bits/1318-Minimum-Flips-to-Make-a-OR-b-Equal-to-c) | Medium | 2023-06-07 | [C++](problems/math-and-bits/1318-Minimum-Flips-to-Make-a-OR-b-Equal-to-c/solution.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero) | Easy | 2022-05-27 (2x) | [C++](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero/solution.cpp) |
| 1442 | [Count Triplets That Can Form Two Arrays of Equal XOR](problems/math-and-bits/1442-Count-Triplets-That-Can-Form-Two-Arrays-of-Equal-XOR) | Medium | 2024-05-30 | [C++](problems/math-and-bits/1442-Count-Triplets-That-Can-Form-Two-Arrays-of-Equal-XOR/solution.cpp) |
| 1486 | [XOR Operation in an Array](problems/math-and-bits/1486-XOR-Operation-in-an-Array) | Easy | - | [C++](problems/math-and-bits/1486-XOR-Operation-in-an-Array/solution.cpp) |
| 1492 | [The kth Factor of n](problems/math-and-bits/1492-The-kth-Factor-of-n) | Medium | 2020-12-04 | [C++](problems/math-and-bits/1492-The-kth-Factor-of-n/solution.cpp) |
| 1512 | [Number of Good Pairs](problems/math-and-bits/1512-Number-of-Good-Pairs) | Easy | 2023-10-03 | [C++](problems/math-and-bits/1512-Number-of-Good-Pairs/solution.cpp) |
| 1523 | [Count Odd Numbers in an Interval Range](problems/math-and-bits/1523-Count-Odd-Numbers-in-an-Interval-Range) | Easy | 2025-12-07 (2x) | [C++](problems/math-and-bits/1523-Count-Odd-Numbers-in-an-Interval-Range/solution.cpp) |
| 1680 | [Concatenation of Consecutive Binary Numbers](problems/math-and-bits/1680-Concatenation-of-Consecutive-Binary-Numbers) | Medium | 2026-02-28 (3x) | [C++](problems/math-and-bits/1680-Concatenation-of-Consecutive-Binary-Numbers/solution.cpp) |
| 1720 | [Decode XORed Array](problems/math-and-bits/1720-Decode-XORed-Array) | Easy | - | [C++](problems/math-and-bits/1720-Decode-XORed-Array/solution.cpp) |
| 1823 | [Find the Winner of the Circular Game](problems/math-and-bits/1823-Find-the-Winner-of-the-Circular-Game) | Medium | 2024-07-08 | [C++](problems/math-and-bits/1823-Find-the-Winner-of-the-Circular-Game/solution.cpp) |
| 1829 | [Maximum XOR for Each Query](problems/math-and-bits/1829-Maximum-XOR-for-Each-Query) | Medium | 2024-11-08 | [C++](problems/math-and-bits/1829-Maximum-XOR-for-Each-Query/solution.cpp) |
| 1922 | [Count Good Numbers](problems/math-and-bits/1922-Count-Good-Numbers) | Medium | 2025-04-13 | [C++](problems/math-and-bits/1922-Count-Good-Numbers/solution.cpp) |
| 2001 | [Number of Pairs of Interchangeable Rectangles](problems/math-and-bits/2001-Number-of-Pairs-of-Interchangeable-Rectangles) | Medium | - | [C++](problems/math-and-bits/2001-Number-of-Pairs-of-Interchangeable-Rectangles/solution.cpp) |
| 2169 | [Count Operations to Obtain Zero](problems/math-and-bits/2169-Count-Operations-to-Obtain-Zero) | Medium | 2025-11-09 | [C++](problems/math-and-bits/2169-Count-Operations-to-Obtain-Zero/solution.cpp) |
| 2197 | [Replace Non Coprime Numbers in Array](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) | Hard | 2025-09-16 | [C++ (2)](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) |
| 2220 | [Minimum Bit Flips to Convert Number](problems/math-and-bits/2220-Minimum-Bit-Flips-to-Convert-Number) | Medium | 2024-09-11 | [C++](problems/math-and-bits/2220-Minimum-Bit-Flips-to-Convert-Number/solution.cpp) |
| 2419 | [Longest Subarray With Maximum Bitwise AND](problems/math-and-bits/2419-Longest-Subarray-With-Maximum-Bitwise-AND) | Medium | 2025-07-30 (2x) | [C++](problems/math-and-bits/2419-Longest-Subarray-With-Maximum-Bitwise-AND/solution.cpp) |
| 2425 | [Bitwise XOR of All Pairings](problems/math-and-bits/2425-Bitwise-XOR-of-All-Pairings) | Medium | 2025-01-16 | [C++](problems/math-and-bits/2425-Bitwise-XOR-of-All-Pairings/solution.cpp) |
| 2429 | [Minimize XOR](problems/math-and-bits/2429-Minimize-XOR) | Medium | 2025-01-15 | [C++](problems/math-and-bits/2429-Minimize-XOR/solution.cpp) |
| 2433 | [Find The Original Array of Prefix Xor](problems/math-and-bits/2433-Find-The-Original-Array-of-Prefix-Xor) | Medium | 2023-10-31 | [C++](problems/math-and-bits/2433-Find-The-Original-Array-of-Prefix-Xor/solution.cpp) |
| 2521 | [Distinct Prime Factors of Product of Array](problems/math-and-bits/2521-Distinct-Prime-Factors-of-Product-of-Array) | Medium | - | [C++](problems/math-and-bits/2521-Distinct-Prime-Factors-of-Product-of-Array/solution.cpp) |
| 2523 | [Closest Prime Numbers in Range](problems/math-and-bits/2523-Closest-Prime-Numbers-in-Range) | Medium | 2025-03-07 | [C++](problems/math-and-bits/2523-Closest-Prime-Numbers-in-Range/solution.cpp) |
| 2579 | [Count Total Number of Colored Cells](problems/math-and-bits/2579-Count-Total-Number-of-Colored-Cells) | Medium | 2025-03-05 | [C++](problems/math-and-bits/2579-Count-Total-Number-of-Colored-Cells/solution.cpp) |
| 2601 | [Prime Subtraction Operation](problems/math-and-bits/2601-Prime-Subtraction-Operation) | Medium | 2024-11-11 | [C++](problems/math-and-bits/2601-Prime-Subtraction-Operation/solution.cpp) |
| 2654 | [Minimum Number of Operations to Make All Array Elements Equal to 1](problems/math-and-bits/2654-Minimum-Number-of-Operations-to-Make-All-Array-Elements-Equal-to-1) | Medium | 2025-11-12 | [C++](problems/math-and-bits/2654-Minimum-Number-of-Operations-to-Make-All-Array-Elements-Equal-to-1/solution.cpp) |
| 2749 | [Minimum Operations to Make the Integer Zero](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero) | Medium | 2025-09-05 | [C++](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero/solution.cpp) |
| 2750 | [Ways to Split Array Into Good Subarrays](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays) | Medium | - | [C++](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays/solution.cpp) |
| 2843 | [Count Symmetric Integers](problems/math-and-bits/2843-Count-Symmetric-Integers) | Easy | 2025-04-11 | [C++](problems/math-and-bits/2843-Count-Symmetric-Integers/solution.cpp) |
| 3272 | [Find the Count of Good Integers](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers) | Hard | 2025-04-12 | [C++](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers/solution.cpp) |
| 3495 | [Minimum Operations to Make Array Elements Zero](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero) | Hard | 2025-09-06 | [C++](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero/solution.cpp) |
| 3516 | [Find Closest Person](problems/math-and-bits/3516-Find-Closest-Person) | Easy | 2025-09-04 | [C++](problems/math-and-bits/3516-Find-Closest-Person/solution.cpp) |

</details>

<details>
<summary>Design (35)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 146 | [LRU Cache](problems/design/0146-LRU-Cache) | Medium | 2023-07-18 (2x) | [C++](problems/design/0146-LRU-Cache/solution.cpp) |
| 208 | [Implement Trie Prefix Tree](problems/design/0208-Implement-Trie-Prefix-Tree) | Medium | 2023-03-17 (3x) | [C++](problems/design/0208-Implement-Trie-Prefix-Tree/solution.cpp) |
| 211 | [Design Add and Search Words Data Structure](problems/design/0211-Design-Add-and-Search-Words-Data-Structure) | Medium | 2023-03-19 (3x) | [C++](problems/design/0211-Design-Add-and-Search-Words-Data-Structure/solution.cpp) |
| 284 | [Peeking Iterator](problems/design/0284-Peeking-Iterator) | Medium | 2022-04-25 (2x) | [C++](problems/design/0284-Peeking-Iterator/solution.cpp) |
| 341 | [Flatten Nested List Iterator](problems/design/0341-Flatten-Nested-List-Iterator) | Medium | 2023-10-20 (3x) | [C++](problems/design/0341-Flatten-Nested-List-Iterator/solution.cpp) |
| 348 | [Design Tic Tac Toe](problems/design/0348-Design-Tic-Tac-Toe) | Medium | - | [C++](problems/design/0348-Design-Tic-Tac-Toe/solution.cpp) |
| 352 | [Data Stream as Disjoint Intervals](problems/design/0352-Data-Stream-as-Disjoint-Intervals) | Hard | 2023-01-28 | [C++](problems/design/0352-Data-Stream-as-Disjoint-Intervals/solution.cpp) |
| 353 | [Design Snake Game](problems/design/0353-Design-Snake-Game) | Medium | - | [C++](problems/design/0353-Design-Snake-Game/solution.cpp) |
| 355 | [Design Twitter](problems/design/0355-Design-Twitter) | Medium | - | [C++](problems/design/0355-Design-Twitter/solution.cpp) |
| 359 | [Logger Rate Limiter](problems/design/0359-Logger-Rate-Limiter) | Easy | - | [C++](problems/design/0359-Logger-Rate-Limiter/solution.cpp) |
| 362 | [Design Hit Counter](problems/design/0362-Design-Hit-Counter) | Medium | - | [C++](problems/design/0362-Design-Hit-Counter/solution.cpp) |
| 380 | [Insert Delete GetRandom O1](problems/design/0380-Insert-Delete-GetRandom-O1) | Medium | 2024-01-16 (4x) | [C++](problems/design/0380-Insert-Delete-GetRandom-O1/solution.cpp) |
| 381 | [Insert Delete GetRandom O1 Duplicates allowed](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed) | Hard | - | [C++](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed/solution.cpp) |
| 384 | [Shuffle an Array](problems/design/0384-Shuffle-an-Array) | Medium | 2021-07-20 | [C++](problems/design/0384-Shuffle-an-Array/solution.cpp) |
| 432 | [All Oone Data Structure](problems/design/0432-All-Oone-Data-Structure) | Hard | 2024-09-29 | [C++](problems/design/0432-All-Oone-Data-Structure/solution.cpp) |
| 460 | [LFU Cache](problems/design/0460-LFU-Cache) | Hard | 2023-01-29 | [C++](problems/design/0460-LFU-Cache/solution.cpp) |
| 535 | [Encode and Decode TinyURL](problems/design/0535-Encode-and-Decode-TinyURL) | Medium | 2022-04-23 (2x) | [C++](problems/design/0535-Encode-and-Decode-TinyURL/solution.cpp) |
| 588 | [Design In Memory File System](problems/design/0588-Design-In-Memory-File-System) | Hard | - | [C++](problems/design/0588-Design-In-Memory-File-System/solution.cpp) |
| 635 | [Design Log Storage System](problems/design/0635-Design-Log-Storage-System) | Medium | - | [C++](problems/design/0635-Design-Log-Storage-System/solution.cpp) |
| 641 | [Design Circular Deque](problems/design/0641-Design-Circular-Deque) | Medium | 2024-09-28 | [C++](problems/design/0641-Design-Circular-Deque/solution.cpp) |
| 642 | [Design Search Autocomplete System](problems/design/0642-Design-Search-Autocomplete-System) | Hard | - | [C++](problems/design/0642-Design-Search-Autocomplete-System/solution.cpp) |
| 715 | [Range Module](problems/design/0715-Range-Module) | Hard | - | [C++](problems/design/0715-Range-Module/solution.cpp) |
| 900 | [RLE Iterator](problems/design/0900-RLE-Iterator) | Medium | - | [C++](problems/design/0900-RLE-Iterator/solution.cpp) |
| 1244 | [Design A Leaderboard](problems/design/1244-Design-A-Leaderboard) | Medium | - | [C++](problems/design/1244-Design-A-Leaderboard/solution.cpp) |
| 1352 | [Product of the Last K Numbers](problems/design/1352-Product-of-the-Last-K-Numbers) | Medium | 2026-11-23 (2x) | [C++](problems/design/1352-Product-of-the-Last-K-Numbers/solution.cpp) |
| 1396 | [Design Underground System](problems/design/1396-Design-Underground-System) | Medium | 2023-05-31 (3x) | [C++](problems/design/1396-Design-Underground-System/solution.cpp) |
| 1472 | [Design Browser History](problems/design/1472-Design-Browser-History) | Medium | 2023-03-18 | [C++](problems/design/1472-Design-Browser-History/solution.cpp) |
| 1603 | [Design Parking System](problems/design/1603-Design-Parking-System) | Easy | 2023-05-29 | [C++](problems/design/1603-Design-Parking-System/solution.cpp) |
| 1912 | [Design Movie Rental System](problems/design/1912-Design-Movie-Rental-System) | Hard | 2025-09-21 | [C++](problems/design/1912-Design-Movie-Rental-System/solution.cpp) |
| 2034 | [Stock Price Fluctuation](problems/design/2034-Stock-Price-Fluctuation) | Medium | - | [C++](problems/design/2034-Stock-Price-Fluctuation/solution.cpp) |
| 2349 | [Design a Number Container System](problems/design/2349-Design-a-Number-Container-System) | Medium | 2025-02-08 | [C++](problems/design/2349-Design-a-Number-Container-System/solution.cpp) |
| 2353 | [Design a Food Rating System](problems/design/2353-Design-a-Food-Rating-System) | Medium | 2025-09-17 (2x) | [C++](problems/design/2353-Design-a-Food-Rating-System/sol.cpp) |
| 3408 | [Design Task Manager](problems/design/3408-Design-Task-Manager) | Medium | 2025-09-18 | [C++](problems/design/3408-Design-Task-Manager/solution.cpp) |
| 3484 | [Design Spreadsheet](problems/design/3484-Design-Spreadsheet) | Medium | 2025-09-19 | [C++ (2)](problems/design/3484-Design-Spreadsheet) |
| 3508 | [Implement Router](problems/design/3508-Implement-Router) | Medium | 2025-09-20 | [C++](problems/design/3508-Implement-Router/sol.cpp) |

</details>

<details>
<summary>SQL (58)</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 175 | [Combine Two Tables](problems/sql/0175-Combine-Two-Tables) | Easy | - | [SQL](problems/sql/0175-Combine-Two-Tables/solution.sql) |
| 176 | [Second Highest Salary](problems/sql/0176-Second-Highest-Salary) | Medium | - | [SQL](problems/sql/0176-Second-Highest-Salary/solution.sql) |
| 177 | [Nth Highest Salary](problems/sql/0177-Nth-Highest-Salary) | Medium | - | [SQL](problems/sql/0177-Nth-Highest-Salary/solution.sql) |
| 178 | [Rank Scores](problems/sql/0178-Rank-Scores) | Medium | - | [SQL](problems/sql/0178-Rank-Scores/solution.sql) |
| 180 | [Consecutive Numbers](problems/sql/0180-Consecutive-Numbers) | Medium | - | [SQL](problems/sql/0180-Consecutive-Numbers/solution.sql) |
| 181 | [Employees Earning More Than Their Managers](problems/sql/0181-Employees-Earning-More-Than-Their-Managers) | Easy | - | [SQL](problems/sql/0181-Employees-Earning-More-Than-Their-Managers/solution.sql) |
| 182 | [Duplicate Emails](problems/sql/0182-Duplicate-Emails) | Easy | - | [SQL](problems/sql/0182-Duplicate-Emails/solution.sql) |
| 183 | [Customers Who Never Order](problems/sql/0183-Customers-Who-Never-Order) | Easy | - | [SQL](problems/sql/0183-Customers-Who-Never-Order/solution.sql) |
| 184 | [Department Highest Salary](problems/sql/0184-Department-Highest-Salary) | Medium | - | [SQL](problems/sql/0184-Department-Highest-Salary/solution.sql) |
| 185 | [Department Top Three Salaries](problems/sql/0185-Department-Top-Three-Salaries) | Hard | - | [SQL](problems/sql/0185-Department-Top-Three-Salaries/solution.sql) |
| 196 | [Delete Duplicate Emails](problems/sql/0196-Delete-Duplicate-Emails) | Easy | - | [SQL](problems/sql/0196-Delete-Duplicate-Emails/solution.sql) |
| 197 | [Rising Temperature](problems/sql/0197-Rising-Temperature) | Easy | - | [SQL](problems/sql/0197-Rising-Temperature/solution.sql) |
| 550 | [Game Play Analysis IV](problems/sql/0550-Game-Play-Analysis-IV) | Medium | - | [SQL](problems/sql/0550-Game-Play-Analysis-IV/solution.sql) |
| 570 | [Managers with at Least 5 Direct Reports](problems/sql/0570-Managers-with-at-Least-5-Direct-Reports) | Medium | - | [SQL](problems/sql/0570-Managers-with-at-Least-5-Direct-Reports/solution.sql) |
| 577 | [Employee Bonus](problems/sql/0577-Employee-Bonus) | Easy | - | [SQL](problems/sql/0577-Employee-Bonus/solution.sql) |
| 584 | [Find Customer Referee](problems/sql/0584-Find-Customer-Referee) | Easy | - | [SQL](problems/sql/0584-Find-Customer-Referee/solution.sql) |
| 586 | [Customer Placing the Largest Number of Orders](problems/sql/0586-Customer-Placing-the-Largest-Number-of-Orders) | Easy | - | [SQL](problems/sql/0586-Customer-Placing-the-Largest-Number-of-Orders/solution.sql) |
| 595 | [Big Countries](problems/sql/0595-Big-Countries) | Easy | - | [SQL](problems/sql/0595-Big-Countries/solution.sql) |
| 596 | [Classes More Than 5 Students](problems/sql/0596-Classes-More-Than-5-Students) | Easy | - | [SQL](problems/sql/0596-Classes-More-Than-5-Students/solution.sql) |
| 607 | [Sales Person](problems/sql/0607-Sales-Person) | Easy | - | [SQL](problems/sql/0607-Sales-Person/solution.sql) |
| 610 | [Triangle Judgement](problems/sql/0610-Triangle-Judgement) | Easy | - | [SQL](problems/sql/0610-Triangle-Judgement/solution.sql) |
| 619 | [Biggest Single Number](problems/sql/0619-Biggest-Single-Number) | Easy | - | [SQL](problems/sql/0619-Biggest-Single-Number/solution.sql) |
| 620 | [Not Boring Movies](problems/sql/0620-Not-Boring-Movies) | Easy | - | [SQL](problems/sql/0620-Not-Boring-Movies/solution.sql) |
| 626 | [Exchange Seats](problems/sql/0626-Exchange-Seats) | Medium | - | [SQL](problems/sql/0626-Exchange-Seats/solution.sql) |
| 627 | [Swap Salary](problems/sql/0627-Swap-Salary) | Easy | - | [SQL](problems/sql/0627-Swap-Salary/solution.sql) |
| 1045 | [Customers Who Bought All Products](problems/sql/1045-Customers-Who-Bought-All-Products) | Medium | - | [SQL](problems/sql/1045-Customers-Who-Bought-All-Products/solution.sql) |
| 1068 | [Product Sales Analysis I](problems/sql/1068-Product-Sales-Analysis-I) | Easy | - | [SQL](problems/sql/1068-Product-Sales-Analysis-I/solution.sql) |
| 1070 | [Product Sales Analysis III](problems/sql/1070-Product-Sales-Analysis-III) | Medium | - | [SQL](problems/sql/1070-Product-Sales-Analysis-III/solution.sql) |
| 1075 | [Project Employees I](problems/sql/1075-Project-Employees-I) | Easy | - | [SQL](problems/sql/1075-Project-Employees-I/solution.sql) |
| 1141 | [User Activity for the Past 30 Days I](problems/sql/1141-User-Activity-for-the-Past-30-Days-I) | Easy | - | [SQL](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/solution.sql), [Notes](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/readme.md) |
| 1148 | [Article Views I](problems/sql/1148-Article-Views-I) | Easy | - | [SQL](problems/sql/1148-Article-Views-I/solution.sql) |
| 1174 | [Immediate Food Delivery II](problems/sql/1174-Immediate-Food-Delivery-II) | Medium | - | [SQL](problems/sql/1174-Immediate-Food-Delivery-II/solution.sql) |
| 1193 | [Monthly Transactions I](problems/sql/1193-Monthly-Transactions-I) | Medium | - | [SQL](problems/sql/1193-Monthly-Transactions-I/solution.sql) |
| 1211 | [Queries Quality and Percentage](problems/sql/1211-Queries-Quality-and-Percentage) | Easy | - | [SQL](problems/sql/1211-Queries-Quality-and-Percentage/solution.sql) |
| 1251 | [Average Selling Price](problems/sql/1251-Average-Selling-Price) | Easy | - | [SQL](problems/sql/1251-Average-Selling-Price/solution.sql) |
| 1280 | [Students and Examinations](problems/sql/1280-Students-and-Examinations) | Easy | - | [SQL](problems/sql/1280-Students-and-Examinations/solution.sql) |
| 1321 | [Restaurant Growth](problems/sql/1321-Restaurant-Growth) | Medium | - | [SQL](problems/sql/1321-Restaurant-Growth/solution.sql) |
| 1327 | [List the Products Ordered in a Period](problems/sql/1327-List-the-Products-Ordered-in-a-Period) | Easy | - | [SQL](problems/sql/1327-List-the-Products-Ordered-in-a-Period/solution.sql) |
| 1341 | [Movie Rating](problems/sql/1341-Movie-Rating) | Medium | - | [SQL](problems/sql/1341-Movie-Rating/solution.sql) |
| 1378 | [Replace Employee ID With The Unique Identifier](problems/sql/1378-Replace-Employee-ID-With-The-Unique-Identifier) | Easy | - | [SQL](problems/sql/1378-Replace-Employee-ID-With-The-Unique-Identifier/solution.sql) |
| 1484 | [Group Sold Products By The Date](problems/sql/1484-Group-Sold-Products-By-The-Date) | Easy | - | [SQL](problems/sql/1484-Group-Sold-Products-By-The-Date/solution.sql) |
| 1517 | [Find Users With Valid E Mails](problems/sql/1517-Find-Users-With-Valid-E-Mails) | Easy | - | [SQL](problems/sql/1517-Find-Users-With-Valid-E-Mails/solution.sql) |
| 1527 | [Patients With a Condition](problems/sql/1527-Patients-With-a-Condition) | Easy | - | [SQL](problems/sql/1527-Patients-With-a-Condition/solution.sql) |
| 1581 | [Customer Who Visited but Did Not Make Any Transactions](problems/sql/1581-Customer-Who-Visited-but-Did-Not-Make-Any-Transactions) | Easy | - | [SQL](problems/sql/1581-Customer-Who-Visited-but-Did-Not-Make-Any-Transactions/solution.sql) |
| 1633 | [Percentage of Users Attended a Contest](problems/sql/1633-Percentage-of-Users-Attended-a-Contest) | Easy | - | [SQL](problems/sql/1633-Percentage-of-Users-Attended-a-Contest/solution.sql) |
| 1661 | [Average Time of Process per Machine](problems/sql/1661-Average-Time-of-Process-per-Machine) | Easy | - | [SQL](problems/sql/1661-Average-Time-of-Process-per-Machine/solution.sql) |
| 1667 | [Fix Names in a Table](problems/sql/1667-Fix-Names-in-a-Table) | Easy | - | [SQL](problems/sql/1667-Fix-Names-in-a-Table/solution.sql) |
| 1757 | [Recyclable Low Fat Products](problems/sql/1757-Recyclable-Low-Fat-Products) | Easy | - | [SQL](problems/sql/1757-Recyclable-Low-Fat-Products/solution.sql) |
| 1789 | [Primary Department for Each Employee](problems/sql/1789-Primary-Department-for-Each-Employee) | Medium | - | [SQL](problems/sql/1789-Primary-Department-for-Each-Employee/solution.sql) |
| 1907 | [Count Salary Categories](problems/sql/1907-Count-Salary-Categories) | Medium | - | [SQL](problems/sql/1907-Count-Salary-Categories/solution.sql) |
| 1934 | [Confirmation Rate](problems/sql/1934-Confirmation-Rate) | Medium | - | [SQL](problems/sql/1934-Confirmation-Rate/solution.sql) |
| 1978 | [Employees Whose Manager Left the Company](problems/sql/1978-Employees-Whose-Manager-Left-the-Company) | Medium | - | [SQL](problems/sql/1978-Employees-Whose-Manager-Left-the-Company/solution.sql) |
| 2356 | [Number of Unique Subjects Taught by Each Teacher](problems/sql/2356-Number-of-Unique-Subjects-Taught-by-Each-Teacher) | Medium | - | [SQL](problems/sql/2356-Number-of-Unique-Subjects-Taught-by-Each-Teacher/solution.sql) |
| 3220 | [Odd and Even Transactions](problems/sql/3220-Odd-and-Even-Transactions) | Medium | - | [SQL](problems/sql/3220-Odd-and-Even-Transactions/solution.sql) |
| 3374 | [First Letter Capitalization II](problems/sql/3374-First-Letter-Capitalization-II) | Medium | - | [SQL](problems/sql/3374-First-Letter-Capitalization-II/solution.sql) |
| 3421 | [Find Students Who Improved](problems/sql/3421-Find-Students-Who-Improved) | Medium | - | [SQL](problems/sql/3421-Find-Students-Who-Improved/solution.sql) |
| 3436 | [Find Valid Emails](problems/sql/3436-Find-Valid-Emails) | Medium | - | [SQL](problems/sql/3436-Find-Valid-Emails/solution.sql) |
| 3465 | [Find Products with Valid Serial Numbers](problems/sql/3465-Find-Products-with-Valid-Serial-Numbers) | Medium | - | [SQL](problems/sql/3465-Find-Products-with-Valid-Serial-Numbers/solution.sql) |

</details>

<details>
<summary>All 1155 Problems</summary>

| # | Problem | Difficulty | POTD | Solutions |
| ---: | --- | :---: | :---: | --- |
| 1 | [Two Sum](problems/arrays-and-strings/0001-Two-Sum) | Easy | 2024-08-27 (2x) | [C++](problems/arrays-and-strings/0001-Two-Sum/solution.cpp), [Notes](problems/arrays-and-strings/0001-Two-Sum/README.md) |
| 2 | [Add Two Numbers](problems/linked-lists/0002-Add-Two-Numbers) | Medium | 2022-03-10 (2x) | [C++ (2)](problems/linked-lists/0002-Add-Two-Numbers) |
| 3 | [Longest Substring Without Repeating Characters](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters) | Medium | 2022-06-10 (2x) | [C++](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters/solution.cpp) |
| 4 | [Median of Two Sorted Arrays](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays) | Hard | 2023-09-21 | [C++](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays/solution.cpp) |
| 5 | [Longest Palindromic Substring](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring) | Medium | 2023-10-27 (3x) | [C++](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring/solution.cpp) |
| 6 | [Zig Zag](problems/arrays-and-strings/0006-Zig-Zag) | Medium | 2023-02-03 | [C++](problems/arrays-and-strings/0006-Zig-Zag/solution.cpp), [Notes](problems/arrays-and-strings/0006-Zig-Zag/README.md) |
| 7 | [Reverse Integer](problems/math-and-bits/0007-Reverse-Integer) | Medium | - | [C++](problems/math-and-bits/0007-Reverse-Integer/solution.cpp) |
| 8 | [stoi](problems/arrays-and-strings/0008-stoi) | Medium | 2022-01-14 | [C++](problems/arrays-and-strings/0008-stoi/solution.cpp) |
| 9 | [Palindrome Number](problems/math-and-bits/0009-Palindrome-Number) | Easy | - | [C++](problems/math-and-bits/0009-Palindrome-Number/solution.cpp) |
| 10 | [Regular Expression Matching](problems/dp-and-backtracking/0010-Regular-Expression-Matching) | Hard | - | [C++ (2)](problems/dp-and-backtracking/0010-Regular-Expression-Matching) |
| 11 | [Container With Most Water](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water) | Medium | 2025-10-04 (3x) | [C++](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water/solution.cpp) |
| 12 | [Integer to Roman](problems/arrays-and-strings/0012-Integer-to-Roman) | Medium | 2022-10-20 (2x) | [C++](problems/arrays-and-strings/0012-Integer-to-Roman/solution.cpp) |
| 13 | [Roman to Integer](problems/arrays-and-strings/0013-Roman-to-Integer) | Easy | 2022-08-15 (2x) | [C++](problems/arrays-and-strings/0013-Roman-to-Integer/solution.cpp) |
| 14 | [Longest Common Prefix](problems/arrays-and-strings/0014-Longest-Common-Prefix) | Easy | - | [C++](problems/arrays-and-strings/0014-Longest-Common-Prefix/solution.cpp) |
| 15 | [3Sum](problems/two-pointers-and-sliding-window/0015-3Sum) | Medium | 2021-10-28 (2x) | [C++](problems/two-pointers-and-sliding-window/0015-3Sum/solution.cpp) |
| 16 | [3Sum Closest](problems/two-pointers-and-sliding-window/0016-3Sum-Closest) | Medium | 2022-10-08 (2x) | [C++](problems/two-pointers-and-sliding-window/0016-3Sum-Closest/solution.cpp) |
| 17 | [Letter Combinations of a Phone Number](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number) | Medium | 2023-08-03 (3x) | [C++](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number/solution.cpp) |
| 18 | [4Sum](problems/two-pointers-and-sliding-window/0018-4Sum) | Medium | 2021-07-16 | [C++](problems/two-pointers-and-sliding-window/0018-4Sum/solution.cpp) |
| 19 | [Remove Nth Node From End of List](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List) | Medium | 2024-03-03 (3x) | [C++](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List/solution.cpp) |
| 20 | [Valid Parentheses](problems/stacks-and-queues/0020-Valid-Parentheses) | Easy | 2026-10-01 (4x) | [C++](problems/stacks-and-queues/0020-Valid-Parentheses/solution.cpp) |
| 21 | [Merge Two Sorted Lists](problems/linked-lists/0021-Merge-Two-Sorted-Lists) | Easy | 2022-03-07 (2x) | [C++](problems/linked-lists/0021-Merge-Two-Sorted-Lists/solution.cpp) |
| 22 | [Generate Parentheses](problems/dp-and-backtracking/0022-Generate-Parentheses) | Medium | 2026-10-02 (2x) | [C++](problems/dp-and-backtracking/0022-Generate-Parentheses/solution.cpp) |
| 23 | [Merge k Sorted Lists](problems/linked-lists/0023-Merge-k-Sorted-Lists) | Hard | 2023-03-12 (3x) | [C++](problems/linked-lists/0023-Merge-k-Sorted-Lists/solution.cpp) |
| 24 | [Swap Nodes in Pairs](problems/linked-lists/0024-Swap-Nodes-in-Pairs) | Medium | 2023-05-16 (3x) | [C++](problems/linked-lists/0024-Swap-Nodes-in-Pairs/solution.cpp) |
| 25 | [Reverse Nodes in k Group](problems/linked-lists/0025-Reverse-Nodes-in-k-Group) | Hard | 2021-07-18 | [C++](problems/linked-lists/0025-Reverse-Nodes-in-k-Group/solution.cpp) |
| 26 | [Remove Duplicates from Sorted Array](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array) | Easy | 2022-11-11 | [C++](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array/solution.cpp) |
| 27 | [Remove Element](problems/arrays-and-strings/0027-Remove-Element) | Easy | - | [C++](problems/arrays-and-strings/0027-Remove-Element/solution.cpp) |
| 28 | [Find the Index of the First Occurrence in a String](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String) | Easy | 2023-03-03 | [C++](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String/solution.cpp) |
| 29 | [Divide Two Integers](problems/math-and-bits/0029-Divide-Two-Integers) | Medium | 2022-05-30 (2x) | [C++](problems/math-and-bits/0029-Divide-Two-Integers/solution.cpp) |
| 30 | [Substring with Concatenation of All Words](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words) | Hard | 2022-08-13 | [C++](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words/solution.cpp) |
| 31 | [Next Permutation](problems/arrays-and-strings/0031-Next-Permutation) | Medium | 2022-04-03 (2x) | [C++](problems/arrays-and-strings/0031-Next-Permutation/solution.cpp) |
| 33 | [Search in Rotated Sorted Array](problems/binary-search/0033-Search-in-Rotated-Sorted-Array) | Medium | 2026-05-22 (3x) | [C++](problems/binary-search/0033-Search-in-Rotated-Sorted-Array/solution.cpp) |
| 34 | [Find First and Last Position of Element in Sorted Array](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array) | Medium | 2023-10-09 (3x) | [C++](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array/solution.cpp) |
| 35 | [Search Insert Position](problems/binary-search/0035-Search-Insert-Position) | Easy | 2023-02-20 (3x) | [C++](problems/binary-search/0035-Search-Insert-Position/solution.cpp) |
| 36 | [Valid Sudoku](problems/arrays-and-strings/0036-Valid-Sudoku) | Medium | 2025-08-30 (3x) | [C++](problems/arrays-and-strings/0036-Valid-Sudoku/solution.cpp) |
| 37 | [Sudoku Solver](problems/dp-and-backtracking/0037-Sudoku-Solver) | Hard | 2025-08-31 (2x) | [C++](problems/dp-and-backtracking/0037-Sudoku-Solver/solution.cpp) |
| 38 | [Count and Say](problems/arrays-and-strings/0038-Count-and-Say) | Medium | 2025-04-18 (2x) | [C++](problems/arrays-and-strings/0038-Count-and-Say/solution.cpp) |
| 39 | [Combination Sum](problems/dp-and-backtracking/0039-Combination-Sum) | Medium | 2022-02-17 (2x) | [C++](problems/dp-and-backtracking/0039-Combination-Sum/solution.cpp) |
| 40 | [Combination Sum II](problems/dp-and-backtracking/0040-Combination-Sum-II) | Medium | 2024-08-13 | [C++](problems/dp-and-backtracking/0040-Combination-Sum-II/solution.cpp) |
| 41 | [First Missing Positive](problems/arrays-and-strings/0041-First-Missing-Positive) | Hard | 2024-03-26 (2x) | [C++](problems/arrays-and-strings/0041-First-Missing-Positive/solution.cpp) |
| 42 | [Trapping Rain Water](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water) | Hard | 2024-04-12 (3x) | [C++](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water/solution.cpp) |
| 43 | [Multiply Strings](problems/math-and-bits/0043-Multiply-Strings) | Medium | 2021-11-07 | [C++](problems/math-and-bits/0043-Multiply-Strings/solution.cpp) |
| 44 | [Wildcard Matching](problems/dp-and-backtracking/0044-Wildcard-Matching) | Hard | - | [C++](problems/dp-and-backtracking/0044-Wildcard-Matching/solution.cpp) |
| 45 | [Jump Game II](problems/greedy-and-sorting/0045-Jump-Game-II) | Medium | 2023-02-08 (2x) | [C++](problems/greedy-and-sorting/0045-Jump-Game-II/solution.cpp) |
| 46 | [Permutations](problems/dp-and-backtracking/0046-Permutations) | Medium | 2023-08-02 | [C++](problems/dp-and-backtracking/0046-Permutations/solution.cpp) |
| 47 | [Permutations II](problems/dp-and-backtracking/0047-Permutations-II) | Medium | 2022-05-12 (2x) | [C++](problems/dp-and-backtracking/0047-Permutations-II/solution.cpp) |
| 48 | [Rotate Image](problems/arrays-and-strings/0048-Rotate-Image) | Medium | 2026-05-04 (3x) | [C++](problems/arrays-and-strings/0048-Rotate-Image/solution.cpp) |
| 49 | [Group Anagrams](problems/arrays-and-strings/0049-Group-Anagrams) | Medium | 2024-02-06 (4x) | [C++](problems/arrays-and-strings/0049-Group-Anagrams/solution.cpp) |
| 50 | [Powx n](problems/math-and-bits/0050-Powx-n) | Medium | 2023-07-24 (2x) | [C++](problems/math-and-bits/0050-Powx-n/solution.cpp) |
| 51 | [N Queens](problems/dp-and-backtracking/0051-N-Queens) | Hard | 2022-06-04 (2x) | [C++](problems/dp-and-backtracking/0051-N-Queens/solution.cpp) |
| 52 | [N Queens II](problems/dp-and-backtracking/0052-N-Queens-II) | Hard | 2022-06-05 (2x) | [C++](problems/dp-and-backtracking/0052-N-Queens-II/solution.cpp) |
| 53 | [Maximum Subarray](problems/dp-and-backtracking/0053-Maximum-Subarray) | Medium | 2021-11-25 (2x) | [C++](problems/dp-and-backtracking/0053-Maximum-Subarray/solution.cpp) |
| 54 | [Spiral Matrix](problems/arrays-and-strings/0054-Spiral-Matrix) | Medium | 2023-05-09 (2x) | [C++](problems/arrays-and-strings/0054-Spiral-Matrix/solution.cpp) |
| 55 | [Jump Game](problems/greedy-and-sorting/0055-Jump-Game) | Medium | 2022-12-26 (3x) | [C++](problems/greedy-and-sorting/0055-Jump-Game/solution.cpp) |
| 56 | [Merge Intervals](problems/greedy-and-sorting/0056-Merge-Intervals) | Medium | 2021-12-24 (2x) | [C++](problems/greedy-and-sorting/0056-Merge-Intervals/solution.cpp) |
| 57 | [Insert Interval](problems/greedy-and-sorting/0057-Insert-Interval) | Medium | 2024-03-17 (3x) | [C++](problems/greedy-and-sorting/0057-Insert-Interval/solution.cpp) |
| 58 | [Length of Last Word](problems/arrays-and-strings/0058-Length-of-Last-Word) | Easy | 2024-04-01 (2x) | [C++](problems/arrays-and-strings/0058-Length-of-Last-Word/solution.cpp) |
| 59 | [Spiral Matrix II](problems/arrays-and-strings/0059-Spiral-Matrix-II) | Medium | 2023-05-10 (3x) | [C++](problems/arrays-and-strings/0059-Spiral-Matrix-II/solution.cpp) |
| 60 | [Permutation Sequence](problems/math-and-bits/0060-Permutation-Sequence) | Hard | 2020-06-20 | [C++](problems/math-and-bits/0060-Permutation-Sequence/solution.cpp) |
| 61 | [Rotate List](problems/linked-lists/0061-Rotate-List) | Medium | 2026-05-05 (3x) | [C++](problems/linked-lists/0061-Rotate-List/solution.cpp) |
| 62 | [Unique Paths](problems/dp-and-backtracking/0062-Unique-Paths) | Medium | 2023-09-03 (4x) | [C++](problems/dp-and-backtracking/0062-Unique-Paths/solution.cpp) |
| 63 | [Unique Paths II](problems/dp-and-backtracking/0063-Unique-Paths-II) | Medium | 2023-08-12 (3x) | [C++](problems/dp-and-backtracking/0063-Unique-Paths-II/solution.cpp) |
| 64 | [Minimum Path Sum](problems/dp-and-backtracking/0064-Minimum-Path-Sum) | Medium | 2023-03-27 (2x) | [C++](problems/dp-and-backtracking/0064-Minimum-Path-Sum/solution.cpp) |
| 66 | [Plus One](problems/arrays-and-strings/0066-Plus-One) | Easy | 2026-01-01 (2x) | [C++](problems/arrays-and-strings/0066-Plus-One/solution.cpp) |
| 67 | [Add Binary](problems/math-and-bits/0067-Add-Binary) | Easy | 2026-02-15 (4x) | [C++](problems/math-and-bits/0067-Add-Binary/solution.cpp) |
| 68 | [Text Justification](problems/arrays-and-strings/0068-Text-Justification) | Hard | 2023-08-24 | [C++](problems/arrays-and-strings/0068-Text-Justification/solution.cpp) |
| 69 | [Sqrt x](problems/binary-search/0069-Sqrt-x) | Easy | - | [C++](problems/binary-search/0069-Sqrt-x/solution.cpp) |
| 70 | [Climbing Stairs](problems/dp-and-backtracking/0070-Climbing-Stairs) | Easy | 2024-01-18 (4x) | [C++](problems/dp-and-backtracking/0070-Climbing-Stairs/solution.cpp) |
| 71 | [Simplify Path](problems/stacks-and-queues/0071-Simplify-Path) | Medium | 2023-04-12 (3x) | [C++](problems/stacks-and-queues/0071-Simplify-Path/solution.cpp) |
| 72 | [Edit Distance](problems/dp-and-backtracking/0072-Edit-Distance) | Medium | 2023-02-26 (2x) | [C++](problems/dp-and-backtracking/0072-Edit-Distance/solution.cpp) |
| 73 | [Set Matrix Zeroes](problems/arrays-and-strings/0073-Set-Matrix-Zeroes) | Medium | 2025-05-21 (2x) | [C++](problems/arrays-and-strings/0073-Set-Matrix-Zeroes/solution.cpp) |
| 74 | [Search a 2D Matrix](problems/binary-search/0074-Search-a-2D-Matrix) | Medium | 2023-08-07 (3x) | [C++](problems/binary-search/0074-Search-a-2D-Matrix/solution.cpp) |
| 75 | [Sort Colors](problems/two-pointers-and-sliding-window/0075-Sort-Colors) | Medium | 2025-05-17 (4x) | [C++](problems/two-pointers-and-sliding-window/0075-Sort-Colors/solution.cpp) |
| 76 | [Minimum Window Substring](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring) | Hard | 2024-02-04 (3x) | [C++](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring/solution.cpp) |
| 77 | [Combinations](problems/dp-and-backtracking/0077-Combinations) | Medium | 2023-08-01 | [C++](problems/dp-and-backtracking/0077-Combinations/solution.cpp) |
| 78 | [Subsets](problems/dp-and-backtracking/0078-Subsets) | Medium | 2024-05-21 (3x) | [C++](problems/dp-and-backtracking/0078-Subsets/solution.cpp) |
| 79 | [Word Search](problems/dp-and-backtracking/0079-Word-Search) | Medium | 2024-04-03 (4x) | [C++](problems/dp-and-backtracking/0079-Word-Search/solution.cpp) |
| 80 | [Remove Duplicates from Sorted Array II](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II) | Medium | 2022-02-06 (2x) | [C++](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II/solution.cpp) |
| 81 | [Search in Rotated Sorted Array II](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II) | Medium | 2023-08-10 (3x) | [C++](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II/solution.cpp) |
| 82 | [Remove Duplicates from Sorted List II](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II) | Medium | 2022-03-09 (2x) | [C++](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II/solution.cpp) |
| 83 | [Remove Duplicates from Sorted List](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List) | Easy | - | [C++](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List/solution.cpp) |
| 84 | [Largest Rectangle in Histogram](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram) | Hard | 2022-01-29 (2x) | [C++](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram/solution.cpp) |
| 85 | [Maximal Rectangle](problems/dp-and-backtracking/0085-Maximal-Rectangle) | Hard | 2026-01-11 (3x) | [C++](problems/dp-and-backtracking/0085-Maximal-Rectangle/solution.cpp) |
| 86 | [Partition List](problems/linked-lists/0086-Partition-List) | Medium | 2023-08-15 (3x) | [C++](problems/linked-lists/0086-Partition-List/solution.cpp) |
| 88 | [Merge Sorted Array](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array) | Easy | 2022-06-07 (2x) | [C++](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array/solution.cpp) |
| 89 | [Gray Code](problems/math-and-bits/0089-Gray-Code) | Medium | 2021-07-01 | [C++](problems/math-and-bits/0089-Gray-Code/solution.cpp) |
| 90 | [Subsets II](problems/dp-and-backtracking/0090-Subsets-II) | Medium | 2021-08-03 | [C++](problems/dp-and-backtracking/0090-Subsets-II/solution.cpp) |
| 91 | [Decode Ways](problems/dp-and-backtracking/0091-Decode-Ways) | Medium | 2023-12-25 (4x) | [C++](problems/dp-and-backtracking/0091-Decode-Ways/solution.cpp) |
| 92 | [Reverse Linked List II](problems/linked-lists/0092-Reverse-Linked-List-II) | Medium | 2023-09-07 (3x) | [C++](problems/linked-lists/0092-Reverse-Linked-List-II/solution.cpp) |
| 94 | [Binary Tree Inorder Traversal](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal) | Easy | 2023-12-09 (2x) | [C++](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal/solution.cpp) |
| 95 | [Unique Binary Search Trees II](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II) | Medium | 2023-08-05 (2x) | [C++](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II/solution.cpp) |
| 96 | [Unique Binary Search Trees](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees) | Medium | 2021-11-08 (2x) | [C++](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees/solution.cpp) |
| 97 | [Interleaving String](problems/dp-and-backtracking/0097-Interleaving-String) | Medium | 2023-08-25 (3x) | [C++](problems/dp-and-backtracking/0097-Interleaving-String/solution.cpp) |
| 98 | [Validate Binary Search Tree](problems/binary-trees/0098-Validate-Binary-Search-Tree) | Medium | 2022-08-11 (2x) | [C++](problems/binary-trees/0098-Validate-Binary-Search-Tree/solution.cpp) |
| 99 | [Recover Binary Search Tree](problems/binary-trees/0099-Recover-Binary-Search-Tree) | Medium | 2022-04-19 (2x) | [C++](problems/binary-trees/0099-Recover-Binary-Search-Tree/solution.cpp) |
| 100 | [Same Tree](problems/binary-trees/0100-Same-Tree) | Easy | 2024-02-26 (3x) | [C++](problems/binary-trees/0100-Same-Tree/solution.cpp) |
| 101 | [Symmetric Tree](problems/binary-trees/0101-Symmetric-Tree) | Easy | 2023-03-13 | [C++](problems/binary-trees/0101-Symmetric-Tree/solution.cpp) |
| 102 | [Binary Tree Level Order Traversal](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal) | Medium | 2022-07-13 (2x) | [C++](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal/solution.cpp) |
| 103 | [Binary Tree Zigzag Level Order Traversal](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal) | Medium | 2023-02-19 (2x) | [C++](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal/solution.cpp) |
| 104 | [Maximum Depth of Binary Tree](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree) | Easy | 2023-02-16 (3x) | [C++](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree/solution.cpp) |
| 105 | [Construct Binary Tree from Preorder and Inorder Traversal](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal) | Medium | 2022-07-14 (2x) | [C++](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal/solution.cpp) |
| 106 | [Construct Binary Tree from Inorder and Postorder Traversal](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal) | Medium | 2023-03-16 (3x) | [C++](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal/solution.cpp) |
| 107 | [Binary Tree Level Order Traversal II](problems/binary-trees/0107-Binary-Tree-Level-Order-Traversal-II) | Medium | 2020-07-03 | [C++](problems/binary-trees/0107-Binary-Tree-Level-Order-Traversal-II/solution.cpp) |
| 108 | [Convert Sorted Array to Binary Search Tree](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree) | Easy | 2022-08-10 (2x) | [C++](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree/solution.cpp) |
| 109 | [Convert Sorted List to Binary Search Tree](problems/linked-lists/0109-Convert-Sorted-List-to-Binary-Search-Tree) | Medium | 2023-03-11 (2x) | [C++](problems/linked-lists/0109-Convert-Sorted-List-to-Binary-Search-Tree/solution.cpp) |
| 110 | [Balanced Binary Tree](problems/binary-trees/0110-Balanced-Binary-Tree) | Easy | 2026-02-08 (2x) | [C++](problems/binary-trees/0110-Balanced-Binary-Tree/solution.cpp) |
| 111 | [Minimum Depth of Binary Tree](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree) | Easy | 2023-07-10 (2x) | [C++](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree/solution.cpp) |
| 112 | [Path Sum](problems/binary-trees/0112-Path-Sum) | Easy | 2022-10-04 | [C++](problems/binary-trees/0112-Path-Sum/solution.cpp) |
| 113 | [Path Sum II](problems/binary-trees/0113-Path-Sum-II) | Medium | 2022-09-24 (2x) | [C++](problems/binary-trees/0113-Path-Sum-II/solution.cpp) |
| 114 | [Flatten Binary Tree to Linked List](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List) | Medium | 2022-07-27 (2x) | [C++](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List/solution.cpp) |
| 115 | [Distinct Subsequences](problems/dp-and-backtracking/0115-Distinct-Subsequences) | Hard | 2026-09-06 (2x) | [C++](problems/dp-and-backtracking/0115-Distinct-Subsequences/solution.cpp) |
| 116 | [Populating Next Right Pointers in Each Node](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node) | Medium | 2021-12-29 (2x) | [C++](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node/solution.cpp) |
| 117 | [Populating Next Right Pointers in Each Node II](problems/binary-trees/0117-Populating-Next-Right-Pointers-in-Each-Node-II) | Medium | 2022-05-13 (2x) | [C++](problems/binary-trees/0117-Populating-Next-Right-Pointers-in-Each-Node-II/solution.cpp) |
| 118 | [Pascals Triangle](problems/arrays-and-strings/0118-Pascals-Triangle) | Easy | 2025-08-01 (4x) | [C++](problems/arrays-and-strings/0118-Pascals-Triangle/solution.cpp) |
| 119 | [Pascals Triangle II](problems/arrays-and-strings/0119-Pascals-Triangle-II) | Easy | 2023-10-16 (2x) | [C++](problems/arrays-and-strings/0119-Pascals-Triangle-II/solution.cpp) |
| 120 | [Triangle](problems/dp-and-backtracking/0120-Triangle) | Medium | 2025-09-25 (3x) | [C++](problems/dp-and-backtracking/0120-Triangle/solution.cpp) |
| 121 | [Best Time to Buy and Sell Stock](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock) | Easy | 2023-02-25 (3x) | [C++](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock/solution.cpp) |
| 122 | [Best Time to Buy and Sell Stock II](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II) | Medium | 2021-11-10 (2x) | [C++](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II/solution.cpp) |
| 123 | [Best Time to Buy and Sell Stock III](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III) | Hard | 2021-10-16 (2x) | [C++](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III/solution.cpp) |
| 124 | [Binary Tree Maximum Path Sum](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum) | Hard | 2022-12-11 (2x) | [C++](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum/solution.cpp) |
| 125 | [Valid Palindrome](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome) | Easy | 2020-08-03 | [C++](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome/solution.cpp) |
| 127 | [Word Ladder](problems/graphs/0127-Word-Ladder) | Hard | 2022-02-12 (2x) | [C++](problems/graphs/0127-Word-Ladder/solution.cpp) |
| 128 | [Longest Consecutive Sequence](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence) | Medium | 2022-07-05 (2x) | [C++](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence/solution.cpp) |
| 129 | [Sum Root to Leaf Numbers](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers) | Medium | 2024-04-15 (4x) | [C++](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers/solution.cpp) |
| 130 | [Surrounded Regions](problems/graphs/0130-Surrounded-Regions) | Medium | 2021-11-01 (2x) | [C++](problems/graphs/0130-Surrounded-Regions/solution.cpp) |
| 131 | [Palindrome Partitioning](problems/dp-and-backtracking/0131-Palindrome-Partitioning) | Medium | 2024-05-22 (4x) | [C++](problems/dp-and-backtracking/0131-Palindrome-Partitioning/solution.cpp) |
| 132 | [Palindrome Partitioning II](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II) | Hard | 2021-08-07 | [C++](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II/solution.cpp) |
| 133 | [Clone Graph](problems/graphs/0133-Clone-Graph) | Medium | 2023-04-08 (3x) | [C++](problems/graphs/0133-Clone-Graph/solution.cpp) |
| 134 | [Gas Station](problems/greedy-and-sorting/0134-Gas-Station) | Medium | 2023-01-07 (3x) | [C++](problems/greedy-and-sorting/0134-Gas-Station/solution.cpp) |
| 135 | [Candy](problems/arrays-and-strings/0135-Candy) | Hard | 2025-06-02 (4x) | [C++](problems/arrays-and-strings/0135-Candy/solution.cpp) |
| 136 | [Single Number](problems/math-and-bits/0136-Single-Number) | Easy | 2022-02-15 (2x) | [C++](problems/math-and-bits/0136-Single-Number/solution.cpp) |
| 137 | [Single Number II](problems/math-and-bits/0137-Single-Number-II) | Medium | 2023-07-04 (2x) | [C++](problems/math-and-bits/0137-Single-Number-II/solution.cpp) |
| 138 | [Copy List with Random Pointer](problems/linked-lists/0138-Copy-List-with-Random-Pointer) | Medium | 2023-09-05 (3x) | [C++](problems/linked-lists/0138-Copy-List-with-Random-Pointer/solution.cpp) |
| 139 | [Word Break](problems/dp-and-backtracking/0139-Word-Break) | Medium | 2023-08-04 (2x) | [C++](problems/dp-and-backtracking/0139-Word-Break/solution.cpp) |
| 140 | [Word Break II](problems/dp-and-backtracking/0140-Word-Break-II) | Hard | 2024-05-25 (2x) | [C++](problems/dp-and-backtracking/0140-Word-Break-II/solution.cpp) |
| 141 | [Linked List Cycle](problems/linked-lists/0141-Linked-List-Cycle) | Easy | 2024-03-06 (4x) | [C++](problems/linked-lists/0141-Linked-List-Cycle/solution.cpp) |
| 142 | [Linked List Cycle II](problems/linked-lists/0142-Linked-List-Cycle-II) | Medium | 2023-03-09 (3x) | [C++](problems/linked-lists/0142-Linked-List-Cycle-II/solution.cpp) |
| 143 | [Reorder List](problems/linked-lists/0143-Reorder-List) | Medium | 2024-03-23 (3x) | [C++](problems/linked-lists/0143-Reorder-List/solution.cpp) |
| 144 | [Binary Tree Preorder Traversal](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal) | Easy | 2023-01-09 | [C++](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal/solution.cpp) |
| 145 | [Binary Tree Postorder Traversal](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal) | Easy | 2024-08-25 | [C++](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal/solution.cpp) |
| 146 | [LRU Cache](problems/design/0146-LRU-Cache) | Medium | 2023-07-18 (2x) | [C++](problems/design/0146-LRU-Cache/solution.cpp) |
| 147 | [Insertion Sort List](problems/linked-lists/0147-Insertion-Sort-List) | Medium | 2021-12-15 (2x) | [C++](problems/linked-lists/0147-Insertion-Sort-List/solution.cpp) |
| 148 | [Sort List](problems/linked-lists/0148-Sort-List) | Medium | 2022-02-24 (2x) | [C++](problems/linked-lists/0148-Sort-List/solution.cpp) |
| 149 | [Max Points on a Line](problems/math-and-bits/0149-Max-Points-on-a-Line) | Hard | 2023-01-08 | [C++](problems/math-and-bits/0149-Max-Points-on-a-Line/solution.cpp) |
| 150 | [Evaluate Reverse Polish Notation](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation) | Medium | 2024-01-30 (3x) | [C++](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation/solution.cpp) |
| 151 | [Reverse Words in a String](problems/arrays-and-strings/0151-Reverse-Words-in-a-String) | Medium | 2022-11-13 (3x) | [C++](problems/arrays-and-strings/0151-Reverse-Words-in-a-String/solution.cpp) |
| 152 | [Maximum Product Subarray](problems/dp-and-backtracking/0152-Maximum-Product-Subarray) | Medium | 2021-12-03 (2x) | [C++](problems/dp-and-backtracking/0152-Maximum-Product-Subarray/solution.cpp) |
| 153 | [Find Minimum in Rotated Sorted Array](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array) | Medium | 2026-05-15 (2x) | [C++](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array/solution.cpp) |
| 154 | [Find Minimum in Rotated Sorted Array II](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II) | Medium | 2026-05-16 (3x) | [C++](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II/solution.cpp) |
| 155 | [Min Stack](problems/stacks-and-queues/0155-Min-Stack) | Medium | 2021-10-25 (2x) | [C++](problems/stacks-and-queues/0155-Min-Stack/solution.cpp) |
| 159 | [Longest Substring with At Most Two Distinct Characters](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters/solution.cpp) |
| 160 | [Intersection of Two Linked Lists](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists) | Easy | 2022-06-06 (2x) | [C++](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists/solution.cpp) |
| 162 | [Find Peak Element](problems/binary-search/0162-Find-Peak-Element) | Medium | 2021-07-13 | [C++](problems/binary-search/0162-Find-Peak-Element/solution.cpp) |
| 165 | [Compare Version Numbers](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers) | Medium | 2025-09-23 (4x) | [C++](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers/solution.cpp) |
| 166 | [Fraction to Recurring Decimal](problems/math-and-bits/0166-Fraction-to-Recurring-Decimal) | Medium | 2025-09-24 | [C++](problems/math-and-bits/0166-Fraction-to-Recurring-Decimal/solution.cpp) |
| 167 | [Two Sum II Input Array Is Sorted](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted) | Medium | 2022-06-09 | [C++](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted/solution.cpp) |
| 168 | [Excel Sheet Column Title](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title) | Easy | 2023-08-22 | [C++](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title/solution.cpp) |
| 169 | [Majority Element](problems/arrays-and-strings/0169-Majority-Element) | Easy | 2024-02-12 (3x) | [C++](problems/arrays-and-strings/0169-Majority-Element/solution.cpp) |
| 171 | [Excel Sheet Column Number](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number) | Easy | 2022-02-22 (2x) | [C++](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number/solution.cpp) |
| 172 | [Factorial Trailing Zeroes](problems/math-and-bits/0172-Factorial-Trailing-Zeroes) | Medium | - | [C++](problems/math-and-bits/0172-Factorial-Trailing-Zeroes/solution.cpp) |
| 173 | [Binary Search Tree Iterator](problems/binary-trees/0173-Binary-Search-Tree-Iterator) | Medium | 2022-04-20 (2x) | [C++](problems/binary-trees/0173-Binary-Search-Tree-Iterator/solution.cpp) |
| 174 | [Dungeon Game](problems/dp-and-backtracking/0174-Dungeon-Game) | Hard | 2021-10-02 (2x) | [C++](problems/dp-and-backtracking/0174-Dungeon-Game/solution.cpp) |
| 175 | [Combine Two Tables](problems/sql/0175-Combine-Two-Tables) | Easy | - | [SQL](problems/sql/0175-Combine-Two-Tables/solution.sql) |
| 176 | [Second Highest Salary](problems/sql/0176-Second-Highest-Salary) | Medium | - | [SQL](problems/sql/0176-Second-Highest-Salary/solution.sql) |
| 177 | [Nth Highest Salary](problems/sql/0177-Nth-Highest-Salary) | Medium | - | [SQL](problems/sql/0177-Nth-Highest-Salary/solution.sql) |
| 178 | [Rank Scores](problems/sql/0178-Rank-Scores) | Medium | - | [SQL](problems/sql/0178-Rank-Scores/solution.sql) |
| 179 | [Largest Number](problems/arrays-and-strings/0179-Largest-Number) | Medium | 2024-09-18 (2x) | [C++](problems/arrays-and-strings/0179-Largest-Number/solution.cpp) |
| 180 | [Consecutive Numbers](problems/sql/0180-Consecutive-Numbers) | Medium | - | [SQL](problems/sql/0180-Consecutive-Numbers/solution.sql) |
| 181 | [Employees Earning More Than Their Managers](problems/sql/0181-Employees-Earning-More-Than-Their-Managers) | Easy | - | [SQL](problems/sql/0181-Employees-Earning-More-Than-Their-Managers/solution.sql) |
| 182 | [Duplicate Emails](problems/sql/0182-Duplicate-Emails) | Easy | - | [SQL](problems/sql/0182-Duplicate-Emails/solution.sql) |
| 183 | [Customers Who Never Order](problems/sql/0183-Customers-Who-Never-Order) | Easy | - | [SQL](problems/sql/0183-Customers-Who-Never-Order/solution.sql) |
| 184 | [Department Highest Salary](problems/sql/0184-Department-Highest-Salary) | Medium | - | [SQL](problems/sql/0184-Department-Highest-Salary/solution.sql) |
| 185 | [Department Top Three Salaries](problems/sql/0185-Department-Top-Three-Salaries) | Hard | - | [SQL](problems/sql/0185-Department-Top-Three-Salaries/solution.sql) |
| 187 | [Repeated DNA Sequences](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences) | Medium | 2020-10-17 | [C++](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences/solution.cpp) |
| 188 | [Best Time to Buy and Sell Stock IV](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV) | Hard | 2022-09-10 (2x) | [C++](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV/solution.cpp) |
| 189 | [Rotate Array](problems/arrays-and-strings/0189-Rotate-Array) | Medium | 2022-01-30 (2x) | [C++](problems/arrays-and-strings/0189-Rotate-Array/solution.cpp) |
| 190 | [Reverse Bits](problems/math-and-bits/0190-Reverse-Bits) | Easy | 2026-02-16 (2x) | [C++](problems/math-and-bits/0190-Reverse-Bits/solution.cpp) |
| 191 | [Number of 1 Bits](problems/math-and-bits/0191-Number-of-1-Bits) | Easy | 2023-11-29 (3x) | [C++](problems/math-and-bits/0191-Number-of-1-Bits/solution.cpp) |
| 196 | [Delete Duplicate Emails](problems/sql/0196-Delete-Duplicate-Emails) | Easy | - | [SQL](problems/sql/0196-Delete-Duplicate-Emails/solution.sql) |
| 197 | [Rising Temperature](problems/sql/0197-Rising-Temperature) | Easy | - | [SQL](problems/sql/0197-Rising-Temperature/solution.sql) |
| 198 | [House Robber](problems/dp-and-backtracking/0198-House-Robber) | Medium | 2024-01-21 (4x) | [C++](problems/dp-and-backtracking/0198-House-Robber/solution.cpp) |
| 199 | [Binary Tree Right Side View](problems/binary-trees/0199-Binary-Tree-Right-Side-View) | Medium | 2022-07-11 (2x) | [C++](problems/binary-trees/0199-Binary-Tree-Right-Side-View/solution.cpp), [Notes](problems/binary-trees/0199-Binary-Tree-Right-Side-View/readme.md) |
| 200 | [Number of Islands](problems/graphs/0200-Number-of-Islands) | Medium | 2024-04-19 (3x) | [C++](problems/graphs/0200-Number-of-Islands/solution.cpp) |
| 201 | [Bitwise AND of Numbers Range](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range) | Medium | 2024-02-21 (3x) | [C++](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range/solution.cpp) |
| 202 | [Happy Number](problems/math-and-bits/0202-Happy-Number) | Easy | 2020-04-02 | [C++](problems/math-and-bits/0202-Happy-Number/solution.cpp) |
| 203 | [Remove Linked List Elements](problems/linked-lists/0203-Remove-Linked-List-Elements) | Easy | 2021-11-12 (2x) | [C++](problems/linked-lists/0203-Remove-Linked-List-Elements/solution.cpp) |
| 204 | [Count Primes](problems/math-and-bits/0204-Count-Primes) | Medium | 2021-05-10 | [C++ (2)](problems/math-and-bits/0204-Count-Primes), [Python](problems/math-and-bits/0204-Count-Primes/python-sol-with-sympy-library.py) |
| 205 | [Isomorphic Strings](problems/arrays-and-strings/0205-Isomorphic-Strings) | Easy | 2024-04-02 (2x) | [C++](problems/arrays-and-strings/0205-Isomorphic-Strings/solution.cpp) |
| 206 | [Reverse Linked List](problems/linked-lists/0206-Reverse-Linked-List) | Easy | 2024-03-21 (2x) | [C++](problems/linked-lists/0206-Reverse-Linked-List/solution.cpp) |
| 207 | [Course Schedule](problems/graphs/0207-Course-Schedule) | Medium | 2023-07-13 (2x) | [C++](problems/graphs/0207-Course-Schedule/solution.cpp) |
| 208 | [Implement Trie Prefix Tree](problems/design/0208-Implement-Trie-Prefix-Tree) | Medium | 2023-03-17 (3x) | [C++](problems/design/0208-Implement-Trie-Prefix-Tree/solution.cpp) |
| 209 | [Minimum Size Subarray Sum](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum) | Medium | 2023-07-06 | [C++](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum/solution.cpp) |
| 210 | [Course Schedule II](problems/graphs/0210-Course-Schedule-II) | Medium | 2021-12-23 (2x) | [C++](problems/graphs/0210-Course-Schedule-II/solution.cpp) |
| 211 | [Design Add and Search Words Data Structure](problems/design/0211-Design-Add-and-Search-Words-Data-Structure) | Medium | 2023-03-19 (3x) | [C++](problems/design/0211-Design-Add-and-Search-Words-Data-Structure/solution.cpp) |
| 212 | [Word Search II](problems/dp-and-backtracking/0212-Word-Search-II) | Hard | 2022-11-05 (3x) | [C++](problems/dp-and-backtracking/0212-Word-Search-II/solution.cpp) |
| 213 | [House Robber II](problems/dp-and-backtracking/0213-House-Robber-II) | Medium | 2020-10-14 | [C++](problems/dp-and-backtracking/0213-House-Robber-II/solution.cpp) |
| 215 | [Kth Largest Element in an Array](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array) | Medium | 2023-08-14 (3x) | [C++](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array/solution.cpp) |
| 216 | [Combination Sum III](problems/dp-and-backtracking/0216-Combination-Sum-III) | Medium | 2022-05-10 (2x) | [C++](problems/dp-and-backtracking/0216-Combination-Sum-III/solution.cpp) |
| 217 | [Contains Duplicate](problems/arrays-and-strings/0217-Contains-Duplicate) | Easy | - | [C++](problems/arrays-and-strings/0217-Contains-Duplicate/solution.cpp) |
| 219 | [Contains Duplicate II](problems/arrays-and-strings/0219-Contains-Duplicate-II) | Easy | 2022-10-21 | [C++](problems/arrays-and-strings/0219-Contains-Duplicate-II/solution.cpp) |
| 221 | [Maximal Square](problems/dp-and-backtracking/0221-Maximal-Square) | Medium | 2021-12-17 (2x) | [C++](problems/dp-and-backtracking/0221-Maximal-Square/solution.cpp) |
| 222 | [Count Complete Tree Nodes](problems/binary-trees/0222-Count-Complete-Tree-Nodes) | Easy | 2022-11-15 (3x) | [C++](problems/binary-trees/0222-Count-Complete-Tree-Nodes/solution.cpp) |
| 223 | [Rectangle Area](problems/math-and-bits/0223-Rectangle-Area) | Medium | 2022-11-17 | [C++](problems/math-and-bits/0223-Rectangle-Area/solution.cpp) |
| 224 | [Basic Calculator](problems/stacks-and-queues/0224-Basic-Calculator) | Hard | 2022-11-20 (2x) | [C++](problems/stacks-and-queues/0224-Basic-Calculator/solution.cpp) |
| 225 | [Implement Stack using Queues](problems/stacks-and-queues/0225-Implement-Stack-using-Queues) | Easy | 2023-08-28 (2x) | [C++](problems/stacks-and-queues/0225-Implement-Stack-using-Queues/solution.cpp) |
| 226 | [Invert Binary Tree](problems/binary-trees/0226-Invert-Binary-Tree) | Easy | 2023-02-18 (3x) | [C++](problems/binary-trees/0226-Invert-Binary-Tree/solution.cpp) |
| 227 | [Basic Calculator II](problems/stacks-and-queues/0227-Basic-Calculator-II) | Medium | 2021-12-25 (2x) | [C++](problems/stacks-and-queues/0227-Basic-Calculator-II/solution.cpp) |
| 228 | [Summary Ranges](problems/arrays-and-strings/0228-Summary-Ranges) | Easy | 2023-06-12 (3x) | [C++](problems/arrays-and-strings/0228-Summary-Ranges/solution.cpp) |
| 229 | [Majority Element II](problems/arrays-and-strings/0229-Majority-Element-II) | Medium | 2023-10-05 (2x) | [C++](problems/arrays-and-strings/0229-Majority-Element-II/solution.cpp) |
| 230 | [Kth Smallest Element in a BST](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST) | Medium | 2022-04-18 (2x) | [C++](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST/solution.cpp) |
| 231 | [Power of Two](problems/math-and-bits/0231-Power-of-Two) | Easy | 2025-08-09 (4x) | [C++](problems/math-and-bits/0231-Power-of-Two/solution.cpp) |
| 232 | [Implement Queue using Stacks](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks) | Easy | 2024-01-29 (2x) | [C++](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks/solution.cpp) |
| 233 | [Number of Digit One](problems/math-and-bits/0233-Number-of-Digit-One) | Hard | - | [C++](problems/math-and-bits/0233-Number-of-Digit-One/solution.cpp) |
| 234 | [Palindrome Linked List](problems/linked-lists/0234-Palindrome-Linked-List) | Easy | 2024-03-22 (3x) | [C++](problems/linked-lists/0234-Palindrome-Linked-List/solution.cpp) |
| 235 | [Lowest Common Ancestor of a Binary Search Tree](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree) | Medium | 2022-08-12 (2x) | [C++](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree/solution.cpp) |
| 236 | [Lowest Common Ancestor of a Binary Tree](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree) | Medium | 2022-07-26 (2x) | [C++](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree/solution.cpp) |
| 237 | [Delete Node in a Linked List](problems/linked-lists/0237-Delete-Node-in-a-Linked-List) | Easy | 2024-05-05 (3x) | [C++](problems/linked-lists/0237-Delete-Node-in-a-Linked-List/solution.cpp) |
| 238 | [Product of Array Except Self](problems/arrays-and-strings/0238-Product-of-Array-Except-Self) | Medium | 2024-03-15 (3x) | [C++](problems/arrays-and-strings/0238-Product-of-Array-Except-Self/solution.cpp) |
| 239 | [Sliding Window Maximum](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum) | Hard | 2023-08-16 (2x) | [C++](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum/solution.cpp) |
| 240 | [Search a 2D Matrix II](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II) | Medium | 2022-07-24 (2x) | [C++](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II/solution.cpp) |
| 242 | [Valid Anagram](problems/arrays-and-strings/0242-Valid-Anagram) | Easy | 2023-12-16 (3x) | [C++](problems/arrays-and-strings/0242-Valid-Anagram/solution.cpp) |
| 243 | [Shortest Word Distance](problems/arrays-and-strings/0243-Shortest-Word-Distance) | Easy | - | [C++](problems/arrays-and-strings/0243-Shortest-Word-Distance/solution.cpp) |
| 244 | [Shortest Word Distance II](problems/arrays-and-strings/0244-Shortest-Word-Distance-II) | Medium | - | [C++](problems/arrays-and-strings/0244-Shortest-Word-Distance-II/solution.cpp) |
| 245 | [Shortest Word Distance III](problems/arrays-and-strings/0245-Shortest-Word-Distance-III) | Medium | - | [C++](problems/arrays-and-strings/0245-Shortest-Word-Distance-III/solution.cpp) |
| 250 | [Count Univalue Subtrees](problems/binary-trees/0250-Count-Univalue-Subtrees) | Medium | - | [C++](problems/binary-trees/0250-Count-Univalue-Subtrees/solution.cpp) |
| 251 | [Flatten 2D Vector](problems/arrays-and-strings/0251-Flatten-2D-Vector) | Medium | - | [C++](problems/arrays-and-strings/0251-Flatten-2D-Vector/solution.cpp) |
| 252 | [Meeting Rooms](problems/greedy-and-sorting/0252-Meeting-Rooms) | Easy | - | [C++](problems/greedy-and-sorting/0252-Meeting-Rooms/solution.cpp) |
| 253 | [Meeting Rooms II](problems/greedy-and-sorting/0253-Meeting-Rooms-II) | Medium | - | [C++](problems/greedy-and-sorting/0253-Meeting-Rooms-II/solution.cpp) |
| 254 | [Factor Combinations](problems/dp-and-backtracking/0254-Factor-Combinations) | Medium | - | [C++](problems/dp-and-backtracking/0254-Factor-Combinations/solution.cpp) |
| 256 | [Paint House](problems/dp-and-backtracking/0256-Paint-House) | Medium | - | [C++](problems/dp-and-backtracking/0256-Paint-House/solution.cpp) |
| 257 | [Binary Tree Paths](problems/binary-trees/0257-Binary-Tree-Paths) | Easy | - | [C++](problems/binary-trees/0257-Binary-Tree-Paths/solution.cpp) |
| 258 | [Add Digits](problems/math-and-bits/0258-Add-Digits) | Easy | 2023-04-26 (3x) | [C++ (2)](problems/math-and-bits/0258-Add-Digits) |
| 260 | [Single Number III](problems/math-and-bits/0260-Single-Number-III) | Medium | 2024-05-31 (3x) | [C++](problems/math-and-bits/0260-Single-Number-III/solution.cpp) |
| 261 | [Graph Valid Tree](problems/graphs/0261-Graph-Valid-Tree) | Medium | - | [C++](problems/graphs/0261-Graph-Valid-Tree/solution.cpp) |
| 263 | [Ugly Number](problems/math-and-bits/0263-Ugly-Number) | Easy | 2022-11-18 | [C++](problems/math-and-bits/0263-Ugly-Number/solution.cpp) |
| 264 | [Ugly Number II](problems/math-and-bits/0264-Ugly-Number-II) | Medium | 2024-08-18 (2x) | [C++](problems/math-and-bits/0264-Ugly-Number-II/solution.cpp) |
| 265 | [Paint House II](problems/dp-and-backtracking/0265-Paint-House-II) | Medium | - | [C++](problems/dp-and-backtracking/0265-Paint-House-II/solution.cpp) |
| 268 | [Missing Number](problems/math-and-bits/0268-Missing-Number) | Easy | 2024-02-20 (3x) | [C++](problems/math-and-bits/0268-Missing-Number/solution.cpp) |
| 269 | [Alien Dictionary](problems/graphs/0269-Alien-Dictionary) | Hard | - | [C++](problems/graphs/0269-Alien-Dictionary/solution.cpp) |
| 270 | [Closest Binary Search Tree Value](problems/binary-trees/0270-Closest-Binary-Search-Tree-Value) | Easy | - | [C++](problems/binary-trees/0270-Closest-Binary-Search-Tree-Value/solution.cpp) |
| 271 | [Encode and Decode Strings](problems/arrays-and-strings/0271-Encode-and-Decode-Strings) | Medium | - | [C++](problems/arrays-and-strings/0271-Encode-and-Decode-Strings/solution.cpp) |
| 274 | [H Index](problems/arrays-and-strings/0274-H-Index) | Medium | 2020-08-11 | [C++](problems/arrays-and-strings/0274-H-Index/solution.cpp) |
| 275 | [H Index II](problems/binary-search/0275-H-Index-II) | Medium | 2020-06-18 | [C++](problems/binary-search/0275-H-Index-II/solution.cpp) |
| 276 | [Paint Fence](problems/dp-and-backtracking/0276-Paint-Fence) | Medium | - | [C++](problems/dp-and-backtracking/0276-Paint-Fence/solution.cpp) |
| 277 | [Find the Celebrity](problems/arrays-and-strings/0277-Find-the-Celebrity) | Medium | - | [C++](problems/arrays-and-strings/0277-Find-the-Celebrity/solution.cpp) |
| 278 | [First Bad Version](problems/binary-search/0278-First-Bad-Version) | Easy | 2020-05-01 | [C++](problems/binary-search/0278-First-Bad-Version/solution.cpp) |
| 279 | [Perfect Squares](problems/dp-and-backtracking/0279-Perfect-Squares) | Medium | 2024-02-08 (4x) | [C++](problems/dp-and-backtracking/0279-Perfect-Squares/solution.cpp) |
| 280 | [Wiggle Sort](problems/arrays-and-strings/0280-Wiggle-Sort) | Medium | - | [C++](problems/arrays-and-strings/0280-Wiggle-Sort/solution.cpp) |
| 283 | [Move Zeroes](problems/two-pointers-and-sliding-window/0283-Move-Zeroes) | Easy | 2020-04-04 | [C++](problems/two-pointers-and-sliding-window/0283-Move-Zeroes/solution.cpp) |
| 284 | [Peeking Iterator](problems/design/0284-Peeking-Iterator) | Medium | 2022-04-25 (2x) | [C++](problems/design/0284-Peeking-Iterator/solution.cpp) |
| 285 | [Inorder Successor in BST](problems/binary-trees/0285-Inorder-Successor-in-BST) | Medium | - | [C++](problems/binary-trees/0285-Inorder-Successor-in-BST/solution.cpp) |
| 286 | [Walls and Gates](problems/graphs/0286-Walls-and-Gates) | Medium | - | [C++](problems/graphs/0286-Walls-and-Gates/solution.cpp) |
| 287 | [Find the Duplicate Number](problems/binary-search/0287-Find-the-Duplicate-Number) | Medium | 2024-03-24 (4x) | [C++](problems/binary-search/0287-Find-the-Duplicate-Number/solution.cpp) |
| 289 | [Game of Life](problems/arrays-and-strings/0289-Game-of-Life) | Medium | 2022-04-12 (2x) | [C++](problems/arrays-and-strings/0289-Game-of-Life/solution.cpp) |
| 290 | [Word Pattern](problems/arrays-and-strings/0290-Word-Pattern) | Easy | 2023-01-01 (3x) | [C++](problems/arrays-and-strings/0290-Word-Pattern/solution.cpp) |
| 292 | [Nim Game](problems/math-and-bits/0292-Nim-Game) | Easy | - | [C++](problems/math-and-bits/0292-Nim-Game/solution.cpp) |
| 293 | [Flip Game](problems/arrays-and-strings/0293-Flip-Game) | Easy | - | [C++](problems/arrays-and-strings/0293-Flip-Game/solution.cpp) |
| 294 | [Flip Game II](problems/dp-and-backtracking/0294-Flip-Game-II) | Medium | - | [C++](problems/dp-and-backtracking/0294-Flip-Game-II/solution.cpp) |
| 295 | [Find Median from Data Stream](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream) | Hard | 2022-11-12 (2x) | [C++](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream/solution.cpp) |
| 297 | [Serialize and Deserialize Binary Tree](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree) | Hard | - | [C++](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree/solution.cpp) |
| 298 | [Binary Tree Longest Consecutive Sequence](problems/binary-trees/0298-Binary-Tree-Longest-Consecutive-Sequence) | Medium | - | [C++](problems/binary-trees/0298-Binary-Tree-Longest-Consecutive-Sequence/solution.cpp) |
| 300 | [Longest Increasing Subsequence](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence) | Medium | 2024-01-05 (3x) | [C++](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence/solution.cpp) |
| 302 | [Smallest Rectangle Enclosing Black Pixels](problems/binary-search/0302-Smallest-Rectangle-Enclosing-Black-Pixels) | Hard | - | [C++](problems/binary-search/0302-Smallest-Rectangle-Enclosing-Black-Pixels/solution.cpp) |
| 303 | [Range Sum Query Immutable](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable) | Easy | 2021-08-16 | [C++](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable/solution.cpp) |
| 304 | [Range Sum Query 2D Immutable](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable) | Medium | 2022-06-03 (2x) | [C++](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable/solution.cpp) |
| 305 | [Number of Islands II](problems/graphs/0305-Number-of-Islands-II) | Hard | - | [C++](problems/graphs/0305-Number-of-Islands-II/solution.cpp) |
| 309 | [Best Time to Buy and Sell Stock with Cooldown](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown) | Medium | 2022-12-23 (3x) | [C++](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown/solution.cpp) |
| 310 | [Minimum Height Trees](problems/graphs/0310-Minimum-Height-Trees) | Medium | 2024-04-23 (3x) | [C++](problems/graphs/0310-Minimum-Height-Trees/solution.cpp) |
| 311 | [Sparse Matrix Multiplication](problems/arrays-and-strings/0311-Sparse-Matrix-Multiplication) | Medium | - | [C++](problems/arrays-and-strings/0311-Sparse-Matrix-Multiplication/solution.cpp) |
| 312 | [Burst Balloons](problems/dp-and-backtracking/0312-Burst-Balloons) | Hard | 2022-01-01 (2x) | [C++](problems/dp-and-backtracking/0312-Burst-Balloons/solution.cpp) |
| 314 | [Binary Tree Vertical Order Traversal](problems/binary-trees/0314-Binary-Tree-Vertical-Order-Traversal) | Medium | - | [C++](problems/binary-trees/0314-Binary-Tree-Vertical-Order-Traversal/solution.cpp) |
| 316 | [Remove Duplicate Letters](problems/stacks-and-queues/0316-Remove-Duplicate-Letters) | Medium | 2023-09-26 (3x) | [C++](problems/stacks-and-queues/0316-Remove-Duplicate-Letters/solution.cpp) |
| 319 | [Bulb Switcher](problems/math-and-bits/0319-Bulb-Switcher) | Medium | 2023-04-27 | [C++](problems/math-and-bits/0319-Bulb-Switcher/solution.cpp) |
| 321 | [Create Maximum Number](problems/dp-and-backtracking/0321-Create-Maximum-Number) | Hard | - | [C++](problems/dp-and-backtracking/0321-Create-Maximum-Number/solution.cpp) |
| 322 | [Coin Change](problems/dp-and-backtracking/0322-Coin-Change) | Medium | 2022-05-21 (2x) | [C++](problems/dp-and-backtracking/0322-Coin-Change/solution.cpp) |
| 323 | [Number of Connected Components in an Undirected Graph](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph) | Medium | - | [C++](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph/solution.cpp) |
| 325 | [Maximum Size Subarray Sum Equals k](problems/arrays-and-strings/0325-Maximum-Size-Subarray-Sum-Equals-k) | Medium | - | [C++](problems/arrays-and-strings/0325-Maximum-Size-Subarray-Sum-Equals-k/solution.cpp) |
| 326 | [Power of Three](problems/math-and-bits/0326-Power-of-Three) | Easy | 2025-08-13 (3x) | [C++](problems/math-and-bits/0326-Power-of-Three/solution.cpp) |
| 328 | [Odd Even Linked List](problems/linked-lists/0328-Odd-Even-Linked-List) | Medium | 2022-12-06 (3x) | [C++](problems/linked-lists/0328-Odd-Even-Linked-List/solution.cpp) |
| 329 | [Longest Increasing Path in a Matrix](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix) | Hard | 2022-05-19 (2x) | [C++](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix/solution.cpp) |
| 330 | [Patching Array](problems/greedy-and-sorting/0330-Patching-Array) | Hard | 2024-06-16 (2x) | [C++](problems/greedy-and-sorting/0330-Patching-Array/solution.cpp) |
| 331 | [Verify Preorder Serialization of a Binary Tree](problems/stacks-and-queues/0331-Verify-Preorder-Serialization-of-a-Binary-Tree) | Medium | 2021-08-26 | [C++](problems/stacks-and-queues/0331-Verify-Preorder-Serialization-of-a-Binary-Tree/solution.cpp) |
| 332 | [Reconstruct Itinerary](problems/graphs/0332-Reconstruct-Itinerary) | Hard | 2023-09-14 (2x) | [C++](problems/graphs/0332-Reconstruct-Itinerary/solution.cpp) |
| 334 | [Increasing Triplet Subsequence](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence) | Medium | 2022-10-11 (2x) | [C++](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence/solution.cpp) |
| 337 | [House Robber III](problems/dp-and-backtracking/0337-House-Robber-III) | Medium | 2021-12-05 (2x) | [C++](problems/dp-and-backtracking/0337-House-Robber-III/solution.cpp) |
| 338 | [Counting Bits](problems/math-and-bits/0338-Counting-Bits) | Easy | 2023-09-01 (3x) | [C++](problems/math-and-bits/0338-Counting-Bits/solution.cpp) |
| 340 | [Longest Substring with At Most K Distinct Characters](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters/solution.cpp) |
| 341 | [Flatten Nested List Iterator](problems/design/0341-Flatten-Nested-List-Iterator) | Medium | 2023-10-20 (3x) | [C++](problems/design/0341-Flatten-Nested-List-Iterator/solution.cpp) |
| 342 | [Power of Four](problems/math-and-bits/0342-Power-of-Four) | Easy | 2025-08-15 (4x) | [C++](problems/math-and-bits/0342-Power-of-Four/solution.cpp) |
| 343 | [Integer Break](problems/dp-and-backtracking/0343-Integer-Break) | Medium | 2023-10-06 | [C++](problems/dp-and-backtracking/0343-Integer-Break/solution.cpp) |
| 344 | [Reverse String](problems/two-pointers-and-sliding-window/0344-Reverse-String) | Easy | 2024-06-02 (3x) | [C++](problems/two-pointers-and-sliding-window/0344-Reverse-String/solution.cpp) |
| 345 | [Reverse Vowels of a String](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String) | Easy | 2022-11-04 | [C++](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String/solution.cpp) |
| 346 | [Moving Average from Data Stream](problems/stacks-and-queues/0346-Moving-Average-from-Data-Stream) | Easy | - | [C++](problems/stacks-and-queues/0346-Moving-Average-from-Data-Stream/solution.cpp) |
| 347 | [Top K Frequent Elements](problems/arrays-and-strings/0347-Top-K-Frequent-Elements) | Medium | 2023-05-22 (3x) | [C++](problems/arrays-and-strings/0347-Top-K-Frequent-Elements/solution.cpp) |
| 348 | [Design Tic Tac Toe](problems/design/0348-Design-Tic-Tac-Toe) | Medium | - | [C++](problems/design/0348-Design-Tic-Tac-Toe/solution.cpp) |
| 349 | [Intersection of Two Arrays](problems/two-pointers-and-sliding-window/0349-Intersection-of-Two-Arrays) | Easy | 2024-03-10 | [C++](problems/two-pointers-and-sliding-window/0349-Intersection-of-Two-Arrays/solution.cpp) |
| 350 | [Intersection of Two Arrays II](problems/two-pointers-and-sliding-window/0350-Intersection-of-Two-Arrays-II) | Easy | 2024-07-02 (2x) | [C++](problems/two-pointers-and-sliding-window/0350-Intersection-of-Two-Arrays-II/solution.cpp) |
| 352 | [Data Stream as Disjoint Intervals](problems/design/0352-Data-Stream-as-Disjoint-Intervals) | Hard | 2023-01-28 | [C++](problems/design/0352-Data-Stream-as-Disjoint-Intervals/solution.cpp) |
| 353 | [Design Snake Game](problems/design/0353-Design-Snake-Game) | Medium | - | [C++](problems/design/0353-Design-Snake-Game/solution.cpp) |
| 354 | [Russian Doll Envelopes](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes) | Hard | 2022-05-25 (2x) | [C++](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes/solution.cpp) |
| 355 | [Design Twitter](problems/design/0355-Design-Twitter) | Medium | - | [C++](problems/design/0355-Design-Twitter/solution.cpp) |
| 357 | [Count Numbers with Unique Digits](problems/dp-and-backtracking/0357-Count-Numbers-with-Unique-Digits) | Medium | - | [C++](problems/dp-and-backtracking/0357-Count-Numbers-with-Unique-Digits/solution.cpp) |
| 359 | [Logger Rate Limiter](problems/design/0359-Logger-Rate-Limiter) | Easy | - | [C++](problems/design/0359-Logger-Rate-Limiter/solution.cpp) |
| 361 | [Bomb Enemy](problems/dp-and-backtracking/0361-Bomb-Enemy) | Medium | - | [C++](problems/dp-and-backtracking/0361-Bomb-Enemy/solution.cpp) |
| 362 | [Design Hit Counter](problems/design/0362-Design-Hit-Counter) | Medium | - | [C++](problems/design/0362-Design-Hit-Counter/solution.cpp) |
| 365 | [Water and Jug Problem](problems/math-and-bits/0365-Water-and-Jug-Problem) | Medium | - | [C++](problems/math-and-bits/0365-Water-and-Jug-Problem/solution.cpp) |
| 366 | [Find Leaves of Binary Tree](problems/binary-trees/0366-Find-Leaves-of-Binary-Tree) | Medium | - | [C++](problems/binary-trees/0366-Find-Leaves-of-Binary-Tree/solution.cpp) |
| 367 | [Valid Perfect Square](problems/binary-search/0367-Valid-Perfect-Square) | Easy | 2020-05-09 | [C++](problems/binary-search/0367-Valid-Perfect-Square/solution.cpp) |
| 368 | [Largest Divisible Subset](problems/dp-and-backtracking/0368-Largest-Divisible-Subset) | Medium | 2025-04-06 (4x) | [C++](problems/dp-and-backtracking/0368-Largest-Divisible-Subset/solution.cpp) |
| 369 | [Plus One Linked List](problems/linked-lists/0369-Plus-One-Linked-List) | Medium | - | [C++](problems/linked-lists/0369-Plus-One-Linked-List/solution.cpp) |
| 370 | [Range Addition](problems/arrays-and-strings/0370-Range-Addition) | Medium | - | [C++](problems/arrays-and-strings/0370-Range-Addition/solution.cpp) |
| 371 | [Sum of Two Integers](problems/math-and-bits/0371-Sum-of-Two-Integers) | Easy | - | [C++](problems/math-and-bits/0371-Sum-of-Two-Integers/solution.cpp) |
| 372 | [Super Pow](problems/math-and-bits/0372-Super-Pow) | Medium | - | [C++](problems/math-and-bits/0372-Super-Pow/solution.cpp) |
| 374 | [Guess Number Higher or Lower](problems/binary-search/0374-Guess-Number-Higher-or-Lower) | Easy | 2022-11-16 (2x) | [C++](problems/binary-search/0374-Guess-Number-Higher-or-Lower/solution.cpp) |
| 375 | [Guess Number Higher or Lower II](problems/dp-and-backtracking/0375-Guess-Number-Higher-or-Lower-II) | Medium | - | [C++](problems/dp-and-backtracking/0375-Guess-Number-Higher-or-Lower-II/solution.cpp) |
| 376 | [Wiggle Subsequence](problems/greedy-and-sorting/0376-Wiggle-Subsequence) | Medium | 2022-07-03 (2x) | [C++](problems/greedy-and-sorting/0376-Wiggle-Subsequence/solution.cpp) |
| 377 | [Combination Sum IV](problems/dp-and-backtracking/0377-Combination-Sum-IV) | Medium | 2023-09-09 (3x) | [C++](problems/dp-and-backtracking/0377-Combination-Sum-IV/solution.cpp) |
| 378 | [Kth Smallest Element in a Sorted Matrix](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix) | Medium | 2022-08-02 (2x) | [C++](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix/solution.cpp) |
| 380 | [Insert Delete GetRandom O1](problems/design/0380-Insert-Delete-GetRandom-O1) | Medium | 2024-01-16 (4x) | [C++](problems/design/0380-Insert-Delete-GetRandom-O1/solution.cpp) |
| 381 | [Insert Delete GetRandom O1 Duplicates allowed](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed) | Hard | - | [C++](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed/solution.cpp) |
| 382 | [Linked List Random Node](problems/linked-lists/0382-Linked-List-Random-Node) | Medium | 2023-03-10 (3x) | [C++](problems/linked-lists/0382-Linked-List-Random-Node/solution.cpp) |
| 383 | [Ransom Note](problems/arrays-and-strings/0383-Ransom-Note) | Easy | 2022-08-25 (2x) | [C++](problems/arrays-and-strings/0383-Ransom-Note/solution.cpp) |
| 384 | [Shuffle an Array](problems/design/0384-Shuffle-an-Array) | Medium | 2021-07-20 | [C++](problems/design/0384-Shuffle-an-Array/solution.cpp) |
| 385 | [Mini Parser](problems/stacks-and-queues/0385-Mini-Parser) | Medium | - | [C++](problems/stacks-and-queues/0385-Mini-Parser/solution.cpp) |
| 388 | [Longest Absolute File Path](problems/stacks-and-queues/0388-Longest-Absolute-File-Path) | Medium | - | [C++](problems/stacks-and-queues/0388-Longest-Absolute-File-Path/solution.cpp) |
| 390 | [Elimination Game](problems/math-and-bits/0390-Elimination-Game) | Medium | - | [C++](problems/math-and-bits/0390-Elimination-Game/solution.cpp) |
| 392 | [Is Subsequence](problems/two-pointers-and-sliding-window/0392-Is-Subsequence) | Medium | 2023-09-22 (3x) | [C++](problems/two-pointers-and-sliding-window/0392-Is-Subsequence/solution.cpp) |
| 394 | [Decode String](problems/stacks-and-queues/0394-Decode-String) | Medium | 2021-12-19 (2x) | [C++](problems/stacks-and-queues/0394-Decode-String/solution.cpp) |
| 396 | [Rotate Function](problems/dp-and-backtracking/0396-Rotate-Function) | Medium | 2026-05-01 | [C++](problems/dp-and-backtracking/0396-Rotate-Function/solution.cpp) |
| 399 | [Evaluate Division](problems/graphs/0399-Evaluate-Division) | Medium | 2023-05-20 (3x) | [C++](problems/graphs/0399-Evaluate-Division/solution.cpp) |
| 400 | [Nth Digit](problems/math-and-bits/0400-Nth-Digit) | Medium | - | [C++](problems/math-and-bits/0400-Nth-Digit/solution.cpp) |
| 402 | [Remove K Digits](problems/stacks-and-queues/0402-Remove-K-Digits) | Medium | 2024-04-11 (3x) | [C++](problems/stacks-and-queues/0402-Remove-K-Digits/solution.cpp) |
| 403 | [Frog Jump](problems/dp-and-backtracking/0403-Frog-Jump) | Hard | 2023-08-27 | [C++](problems/dp-and-backtracking/0403-Frog-Jump/solution.cpp) |
| 404 | [Sum of Left Leaves](problems/binary-trees/0404-Sum-of-Left-Leaves) | Easy | 2024-04-14 (3x) | [C++](problems/binary-trees/0404-Sum-of-Left-Leaves/solution.cpp) |
| 405 | [Convert a Number to Hexadecimal](problems/math-and-bits/0405-Convert-a-Number-to-Hexadecimal) | Easy | - | [C++](problems/math-and-bits/0405-Convert-a-Number-to-Hexadecimal/solution.cpp) |
| 406 | [Queue Reconstruction by Height](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height) | Medium | 2022-06-29 (2x) | [C++](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height/solution.cpp) |
| 409 | [Longest Palindrome](problems/arrays-and-strings/0409-Longest-Palindrome) | Easy | 2024-06-04 (2x) | [C++](problems/arrays-and-strings/0409-Longest-Palindrome/solution.cpp) |
| 410 | [Split Array Largest Sum](problems/binary-search/0410-Split-Array-Largest-Sum) | Hard | 2022-03-31 | [C++](problems/binary-search/0410-Split-Array-Largest-Sum/solution.cpp) |
| 412 | [Fizz Buzz](problems/math-and-bits/0412-Fizz-Buzz) | Easy | 2020-08-26 | [C++](problems/math-and-bits/0412-Fizz-Buzz/solution.cpp) |
| 413 | [Arithmetic Slices](problems/dp-and-backtracking/0413-Arithmetic-Slices) | Medium | 2022-03-03 (2x) | [C++](problems/dp-and-backtracking/0413-Arithmetic-Slices/solution.cpp) |
| 414 | [Third Maximum Number](problems/arrays-and-strings/0414-Third-Maximum-Number) | Easy | - | [C++](problems/arrays-and-strings/0414-Third-Maximum-Number/solution.cpp) |
| 415 | [Add Strings](problems/arrays-and-strings/0415-Add-Strings) | Easy | 2021-08-09 | [C++](problems/arrays-and-strings/0415-Add-Strings/solution.cpp) |
| 416 | [Partition Equal Subset Sum](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum) | Medium | 2025-04-07 (3x) | [C++](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum/solution.cpp) |
| 417 | [Pacific Atlantic Water Flow](problems/graphs/0417-Pacific-Atlantic-Water-Flow) | Medium | 2025-10-05 (3x) | [C++](problems/graphs/0417-Pacific-Atlantic-Water-Flow/solution.cpp) |
| 421 | [Maximum XOR of Two Numbers in an Array](problems/math-and-bits/0421-Maximum-XOR-of-Two-Numbers-in-an-Array) | Hard | 2022-01-27 (2x) | [C++](problems/math-and-bits/0421-Maximum-XOR-of-Two-Numbers-in-an-Array/solution.cpp) |
| 424 | [Longest Repeating Character Replacement](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement/solution.cpp) |
| 429 | [N ary Tree Level Order Traversal](problems/binary-trees/0429-N-ary-Tree-Level-Order-Traversal) | Medium | 2022-09-05 (2x) | [C++](problems/binary-trees/0429-N-ary-Tree-Level-Order-Traversal/solution.cpp) |
| 430 | [Flatten a Multilevel Doubly Linked List](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List) | Medium | 2021-10-31 (2x) | [C++](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List/solution.cpp) |
| 432 | [All Oone Data Structure](problems/design/0432-All-Oone-Data-Structure) | Hard | 2024-09-29 | [C++](problems/design/0432-All-Oone-Data-Structure/solution.cpp) |
| 433 | [Minimum Genetic Mutation](problems/graphs/0433-Minimum-Genetic-Mutation) | Medium | 2022-11-02 | [C++](problems/graphs/0433-Minimum-Genetic-Mutation/solution.cpp) |
| 435 | [Non overlapping Intervals](problems/greedy-and-sorting/0435-Non-overlapping-Intervals) | Medium | 2023-07-19 (2x) | [C++](problems/greedy-and-sorting/0435-Non-overlapping-Intervals/solution.cpp) |
| 436 | [Find Right Interval](problems/binary-search/0436-Find-Right-Interval) | Medium | 2020-08-27 | [C++](problems/binary-search/0436-Find-Right-Interval/solution.cpp) |
| 437 | [Path Sum III](problems/binary-trees/0437-Path-Sum-III) | Medium | 2021-10-17 (2x) | [C++](problems/binary-trees/0437-Path-Sum-III/solution.cpp), [Notes](problems/binary-trees/0437-Path-Sum-III/readme.md) |
| 438 | [Find All Anagrams in a String](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String) | Medium | 2023-02-05 (3x) | [C++](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String/solution.cpp) |
| 439 | [Ternary Expression Parser](problems/stacks-and-queues/0439-Ternary-Expression-Parser) | Medium | - | [C++](problems/stacks-and-queues/0439-Ternary-Expression-Parser/solution.cpp) |
| 441 | [Arranging Coins](problems/binary-search/0441-Arranging-Coins) | Easy | 2021-11-05 (2x) | [C++](problems/binary-search/0441-Arranging-Coins/solution.cpp) |
| 442 | [Find All Duplicates in an Array](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array) | Medium | 2024-03-25 (3x) | [C++](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array/solution.cpp) |
| 443 | [String Compression](problems/two-pointers-and-sliding-window/0443-String-Compression) | Medium | 2023-03-02 | [C++](problems/two-pointers-and-sliding-window/0443-String-Compression/solution.cpp) |
| 445 | [Add Two Numbers II](problems/linked-lists/0445-Add-Two-Numbers-II) | Medium | 2023-07-17 (2x) | [C++](problems/linked-lists/0445-Add-Two-Numbers-II/solution.cpp) |
| 447 | [Number of Boomerangs](problems/arrays-and-strings/0447-Number-of-Boomerangs) | Medium | - | [C++](problems/arrays-and-strings/0447-Number-of-Boomerangs/solution.cpp) |
| 448 | [Find All Numbers Disappeared in an Array](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array) | Easy | 2021-11-18 | [C++](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array/solution.cpp) |
| 450 | [Delete Node in a BST](problems/binary-trees/0450-Delete-Node-in-a-BST) | Medium | 2021-11-22 (2x) | [C++](problems/binary-trees/0450-Delete-Node-in-a-BST/solution.cpp) |
| 451 | [Sort Characters By Frequency](problems/arrays-and-strings/0451-Sort-Characters-By-Frequency) | Medium | 2024-02-07 (4x) | [C++](problems/arrays-and-strings/0451-Sort-Characters-By-Frequency/solution.cpp) |
| 452 | [Minimum Number of Arrows to Burst Balloons](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons) | Medium | 2024-03-18 (4x) | [C++](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons/solution.cpp) |
| 454 | [4Sum II](problems/arrays-and-strings/0454-4Sum-II) | Medium | 2022-02-03 (2x) | [C++](problems/arrays-and-strings/0454-4Sum-II/solution.cpp) |
| 455 | [Assign Cookies](problems/greedy-and-sorting/0455-Assign-Cookies) | Easy | 2024-01-01 | [C++](problems/greedy-and-sorting/0455-Assign-Cookies/solution.cpp) |
| 456 | [132 Pattern](problems/stacks-and-queues/0456-132-Pattern) | Medium | 2023-09-30 (3x) | [C++](problems/stacks-and-queues/0456-132-Pattern/solution.cpp) |
| 460 | [LFU Cache](problems/design/0460-LFU-Cache) | Hard | 2023-01-29 | [C++](problems/design/0460-LFU-Cache/solution.cpp) |
| 461 | [Hamming Distance](problems/math-and-bits/0461-Hamming-Distance) | Easy | 2021-11-19 (2x) | [C++](problems/math-and-bits/0461-Hamming-Distance/solution.cpp) |
| 463 | [Island Perimeter](problems/arrays-and-strings/0463-Island-Perimeter) | Easy | 2024-04-18 (3x) | [C++](problems/arrays-and-strings/0463-Island-Perimeter/solution.cpp) |
| 464 | [Can I Win](problems/dp-and-backtracking/0464-Can-I-Win) | Medium | - | [C++](problems/dp-and-backtracking/0464-Can-I-Win/solution.cpp) |
| 467 | [Unique Substrings in Wraparound String](problems/dp-and-backtracking/0467-Unique-Substrings-in-Wraparound-String) | Medium | - | [C++](problems/dp-and-backtracking/0467-Unique-Substrings-in-Wraparound-String/solution.cpp) |
| 472 | [Concatenated Words](problems/dp-and-backtracking/0472-Concatenated-Words) | Hard | 2023-01-27 | [C++](problems/dp-and-backtracking/0472-Concatenated-Words/solution.cpp) |
| 473 | [Matchsticks to Square](problems/dp-and-backtracking/0473-Matchsticks-to-Square) | Medium | 2022-07-12 (2x) | [C++](problems/dp-and-backtracking/0473-Matchsticks-to-Square/solution.cpp) |
| 474 | [Ones and Zeroes](problems/dp-and-backtracking/0474-Ones-and-Zeroes) | Medium | 2025-11-11 (3x) | [C++](problems/dp-and-backtracking/0474-Ones-and-Zeroes/solution.cpp) |
| 475 | [Heaters](problems/binary-search/0475-Heaters) | Medium | - | [C++](problems/binary-search/0475-Heaters/solution.cpp) |
| 476 | [Number Complement](problems/math-and-bits/0476-Number-Complement) | Easy | 2024-08-22 (3x) | [C++](problems/math-and-bits/0476-Number-Complement/solution.cpp) |
| 477 | [Total Hamming Distance](problems/math-and-bits/0477-Total-Hamming-Distance) | Medium | - | [C++](problems/math-and-bits/0477-Total-Hamming-Distance/solution.cpp) |
| 485 | [Max Consecutive Ones](problems/arrays-and-strings/0485-Max-Consecutive-Ones) | Easy | 2021-09-21 | [C++](problems/arrays-and-strings/0485-Max-Consecutive-Ones/solution.cpp) |
| 486 | [Predict the Winner](problems/dp-and-backtracking/0486-Predict-the-Winner) | Medium | 2026-08-01 (2x) | [C++](problems/dp-and-backtracking/0486-Predict-the-Winner/solution.cpp) |
| 487 | [Max Consecutive Ones II](problems/two-pointers-and-sliding-window/0487-Max-Consecutive-Ones-II) | Medium | - | [C++](problems/two-pointers-and-sliding-window/0487-Max-Consecutive-Ones-II/solution.cpp) |
| 490 | [The Maze](problems/graphs/0490-The-Maze) | Medium | - | [C++](problems/graphs/0490-The-Maze/solution.cpp) |
| 491 | [Non decreasing Subsequences](problems/dp-and-backtracking/0491-Non-decreasing-Subsequences) | Medium | 2023-01-20 | [C++](problems/dp-and-backtracking/0491-Non-decreasing-Subsequences/solution.cpp) |
| 494 | [Target Sum](problems/dp-and-backtracking/0494-Target-Sum) | Medium | 2024-12-26 | [C++](problems/dp-and-backtracking/0494-Target-Sum/solution.cpp) |
| 496 | [Next Greater Element I](problems/stacks-and-queues/0496-Next-Greater-Element-I) | Medium | 2021-10-19 | [C++](problems/stacks-and-queues/0496-Next-Greater-Element-I/solution.cpp) |
| 498 | [Diagonal Traverse](problems/arrays-and-strings/0498-Diagonal-Traverse) | Medium | 2025-08-25 (2x) | [C++](problems/arrays-and-strings/0498-Diagonal-Traverse/solution.cpp) |
| 501 | [Find Mode in Binary Search Tree](problems/binary-trees/0501-Find-Mode-in-Binary-Search-Tree) | Easy | 2023-11-01 | [C++](problems/binary-trees/0501-Find-Mode-in-Binary-Search-Tree/solution.cpp) |
| 502 | [IPO](problems/greedy-and-sorting/0502-IPO) | Hard | 2024-06-15 (2x) | [C++](problems/greedy-and-sorting/0502-IPO/solution.cpp) |
| 503 | [Next Greater Element II](problems/stacks-and-queues/0503-Next-Greater-Element-II) | Medium | - | [C++](problems/stacks-and-queues/0503-Next-Greater-Element-II/solution.cpp) |
| 504 | [Base 7](problems/math-and-bits/0504-Base-7) | Easy | - | [C++](problems/math-and-bits/0504-Base-7/solution.cpp) |
| 505 | [The Maze II](problems/graphs/0505-The-Maze-II) | Medium | - | [C++](problems/graphs/0505-The-Maze-II/solution.cpp) |
| 507 | [Perfect Number](problems/math-and-bits/0507-Perfect-Number) | Easy | - | [C++](problems/math-and-bits/0507-Perfect-Number/solution.cpp) |
| 508 | [Most Frequent Subtree Sum](problems/binary-trees/0508-Most-Frequent-Subtree-Sum) | Medium | - | [C++](problems/binary-trees/0508-Most-Frequent-Subtree-Sum/solution.cpp) |
| 509 | [Fibonacci Number](problems/dp-and-backtracking/0509-Fibonacci-Number) | Easy | 2022-07-06 (2x) | [C++](problems/dp-and-backtracking/0509-Fibonacci-Number/solution.cpp) |
| 513 | [Find Bottom Left Tree Value](problems/binary-trees/0513-Find-Bottom-Left-Tree-Value) | Medium | 2024-02-28 | [C++](problems/binary-trees/0513-Find-Bottom-Left-Tree-Value/solution.cpp) |
| 515 | [Find Largest Value in Each Tree Row](problems/binary-trees/0515-Find-Largest-Value-in-Each-Tree-Row) | Medium | 2024-12-25 (2x) | [C++](problems/binary-trees/0515-Find-Largest-Value-in-Each-Tree-Row/solution.cpp) |
| 516 | [Longest Palindromic Subsequence](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence) | Medium | 2023-04-14 | [C++](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence/solution.cpp) |
| 518 | [Coin Change II](problems/dp-and-backtracking/0518-Coin-Change-II) | Medium | 2023-08-11 (2x) | [C++](problems/dp-and-backtracking/0518-Coin-Change-II/solution.cpp) |
| 520 | [Detect Capital](problems/arrays-and-strings/0520-Detect-Capital) | Easy | 2023-01-02 (3x) | [C++](problems/arrays-and-strings/0520-Detect-Capital/solution.cpp) |
| 523 | [Continuous Subarray Sum](problems/arrays-and-strings/0523-Continuous-Subarray-Sum) | Medium | 2024-06-08 (2x) | [C++](problems/arrays-and-strings/0523-Continuous-Subarray-Sum/solution.cpp) |
| 524 | [Longest Word in Dictionary through Deleting](problems/two-pointers-and-sliding-window/0524-Longest-Word-in-Dictionary-through-Deleting) | Medium | 2021-02-22 | [C++](problems/two-pointers-and-sliding-window/0524-Longest-Word-in-Dictionary-through-Deleting/solution.cpp) |
| 525 | [Contiguous Array](problems/arrays-and-strings/0525-Contiguous-Array) | Medium | 2024-03-16 (4x) | [C++](problems/arrays-and-strings/0525-Contiguous-Array/solution.cpp) |
| 526 | [Beautiful Arrangement](problems/dp-and-backtracking/0526-Beautiful-Arrangement) | Medium | 2021-01-03 | [C++](problems/dp-and-backtracking/0526-Beautiful-Arrangement/solution.cpp) |
| 528 | [Random Pick with Weight](problems/binary-search/0528-Random-Pick-with-Weight) | Medium | 2020-06-05 | [C++](problems/binary-search/0528-Random-Pick-with-Weight/solution.cpp) |
| 530 | [Minimum Absolute Difference in BST](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST) | Easy | 2023-06-14 | [C++](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST/solution.cpp) |
| 532 | [K diff Pairs in an Array](problems/arrays-and-strings/0532-K-diff-Pairs-in-an-Array) | Medium | 2022-02-09 (2x) | [C++](problems/arrays-and-strings/0532-K-diff-Pairs-in-an-Array/solution.cpp) |
| 535 | [Encode and Decode TinyURL](problems/design/0535-Encode-and-Decode-TinyURL) | Medium | 2022-04-23 (2x) | [C++](problems/design/0535-Encode-and-Decode-TinyURL/solution.cpp) |
| 538 | [Convert BST to Greater Tree](problems/binary-trees/0538-Convert-BST-to-Greater-Tree) | Medium | 2022-04-16 (2x) | [C++](problems/binary-trees/0538-Convert-BST-to-Greater-Tree/solution.cpp) |
| 540 | [Single Element in a Sorted Array](problems/binary-search/0540-Single-Element-in-a-Sorted-Array) | Medium | 2023-02-21 (3x) | [C++](problems/binary-search/0540-Single-Element-in-a-Sorted-Array/solution.cpp) |
| 541 | [Reverse String II](problems/arrays-and-strings/0541-Reverse-String-II) | Easy | - | [C++](problems/arrays-and-strings/0541-Reverse-String-II/solution.cpp) |
| 542 | [01 Matrix](problems/graphs/0542-01-Matrix) | Medium | 2023-08-17 (2x) | [C++](problems/graphs/0542-01-Matrix/solution.cpp) |
| 543 | [Diameter of Binary Tree](problems/binary-trees/0543-Diameter-of-Binary-Tree) | Easy | 2024-02-27 (3x) | [C++](problems/binary-trees/0543-Diameter-of-Binary-Tree/solution.cpp) |
| 545 | [Boundary of Binary Tree](problems/binary-trees/0545-Boundary-of-Binary-Tree) | Medium | - | [C++](problems/binary-trees/0545-Boundary-of-Binary-Tree/solution.cpp) |
| 547 | [Number of Provinces](problems/graphs/0547-Number-of-Provinces) | Medium | 2023-06-04 | [C++](problems/graphs/0547-Number-of-Provinces/solution.cpp) |
| 550 | [Game Play Analysis IV](problems/sql/0550-Game-Play-Analysis-IV) | Medium | - | [SQL](problems/sql/0550-Game-Play-Analysis-IV/solution.sql) |
| 551 | [Student Attendance Record I](problems/arrays-and-strings/0551-Student-Attendance-Record-I) | Easy | - | [C++](problems/arrays-and-strings/0551-Student-Attendance-Record-I/solution.cpp) |
| 557 | [Reverse Words in a String III](problems/arrays-and-strings/0557-Reverse-Words-in-a-String-III) | Easy | 2023-10-01 (2x) | [C++](problems/arrays-and-strings/0557-Reverse-Words-in-a-String-III/solution.cpp) |
| 560 | [Subarray Sum Equals K](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K) | Medium | 2022-02-10 (2x) | [C++](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K/solution.cpp) |
| 561 | [Array Partition](problems/arrays-and-strings/0561-Array-Partition) | Easy | - | [C++](problems/arrays-and-strings/0561-Array-Partition/solution.cpp) |
| 566 | [Reshape the Matrix](problems/arrays-and-strings/0566-Reshape-the-Matrix) | Easy | 2021-07-05 | [C++](problems/arrays-and-strings/0566-Reshape-the-Matrix/solution.cpp) |
| 567 | [Permutation in String](problems/two-pointers-and-sliding-window/0567-Permutation-in-String) | Medium | 2024-10-05 (4x) | [C++](problems/two-pointers-and-sliding-window/0567-Permutation-in-String/solution.cpp) |
| 570 | [Managers with at Least 5 Direct Reports](problems/sql/0570-Managers-with-at-Least-5-Direct-Reports) | Medium | - | [SQL](problems/sql/0570-Managers-with-at-Least-5-Direct-Reports/solution.sql) |
| 572 | [Subtree of Another Tree](problems/binary-trees/0572-Subtree-of-Another-Tree) | Easy | - | [C++](problems/binary-trees/0572-Subtree-of-Another-Tree/solution.cpp) |
| 576 | [Out of Boundary Paths](problems/dp-and-backtracking/0576-Out-of-Boundary-Paths) | Medium | 2024-01-26 (3x) | [C++](problems/dp-and-backtracking/0576-Out-of-Boundary-Paths/solution.cpp) |
| 577 | [Employee Bonus](problems/sql/0577-Employee-Bonus) | Easy | - | [SQL](problems/sql/0577-Employee-Bonus/solution.sql) |
| 581 | [Shortest Unsorted Continuous Subarray](problems/two-pointers-and-sliding-window/0581-Shortest-Unsorted-Continuous-Subarray) | Medium | 2022-05-03 (2x) | [C++](problems/two-pointers-and-sliding-window/0581-Shortest-Unsorted-Continuous-Subarray/solution.cpp) |
| 583 | [Delete Operation for Two Strings](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings) | Medium | 2022-06-14 (2x) | [C++](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings/solution.cpp) |
| 584 | [Find Customer Referee](problems/sql/0584-Find-Customer-Referee) | Easy | - | [SQL](problems/sql/0584-Find-Customer-Referee/solution.sql) |
| 586 | [Customer Placing the Largest Number of Orders](problems/sql/0586-Customer-Placing-the-Largest-Number-of-Orders) | Easy | - | [SQL](problems/sql/0586-Customer-Placing-the-Largest-Number-of-Orders/solution.sql) |
| 588 | [Design In Memory File System](problems/design/0588-Design-In-Memory-File-System) | Hard | - | [C++](problems/design/0588-Design-In-Memory-File-System/solution.cpp) |
| 593 | [Valid Square](problems/math-and-bits/0593-Valid-Square) | Medium | 2020-11-11 | [C++](problems/math-and-bits/0593-Valid-Square/solution.cpp) |
| 594 | [Longest Harmonious Subsequence](problems/arrays-and-strings/0594-Longest-Harmonious-Subsequence) | Easy | 2025-06-30 (2x) | [C++](problems/arrays-and-strings/0594-Longest-Harmonious-Subsequence/solution.cpp) |
| 595 | [Big Countries](problems/sql/0595-Big-Countries) | Easy | - | [SQL](problems/sql/0595-Big-Countries/solution.sql) |
| 596 | [Classes More Than 5 Students](problems/sql/0596-Classes-More-Than-5-Students) | Easy | - | [SQL](problems/sql/0596-Classes-More-Than-5-Students/solution.sql) |
| 599 | [Minimum Index Sum of Two Lists](problems/arrays-and-strings/0599-Minimum-Index-Sum-of-Two-Lists) | Easy | - | [C++](problems/arrays-and-strings/0599-Minimum-Index-Sum-of-Two-Lists/solution.cpp) |
| 605 | [Can Place Flowers](problems/greedy-and-sorting/0605-Can-Place-Flowers) | Easy | 2023-03-20 (3x) | [C++](problems/greedy-and-sorting/0605-Can-Place-Flowers/solution.cpp) |
| 607 | [Sales Person](problems/sql/0607-Sales-Person) | Easy | - | [SQL](problems/sql/0607-Sales-Person/solution.sql) |
| 609 | [Find Duplicate File in System](problems/arrays-and-strings/0609-Find-Duplicate-File-in-System) | Medium | 2022-09-19 (2x) | [C++](problems/arrays-and-strings/0609-Find-Duplicate-File-in-System/solution.cpp) |
| 610 | [Triangle Judgement](problems/sql/0610-Triangle-Judgement) | Easy | - | [SQL](problems/sql/0610-Triangle-Judgement/solution.sql) |
| 611 | [Valid Triangle Number](problems/greedy-and-sorting/0611-Valid-Triangle-Number) | Medium | 2025-09-26 (2x) | [C++ (2)](problems/greedy-and-sorting/0611-Valid-Triangle-Number) |
| 617 | [Merge Two Binary Trees](problems/binary-trees/0617-Merge-Two-Binary-Trees) | Easy | - | [C++](problems/binary-trees/0617-Merge-Two-Binary-Trees/solution.cpp) |
| 619 | [Biggest Single Number](problems/sql/0619-Biggest-Single-Number) | Easy | - | [SQL](problems/sql/0619-Biggest-Single-Number/solution.sql) |
| 620 | [Not Boring Movies](problems/sql/0620-Not-Boring-Movies) | Easy | - | [SQL](problems/sql/0620-Not-Boring-Movies/solution.sql) |
| 621 | [Task Scheduler](problems/stacks-and-queues/0621-Task-Scheduler) | Medium | 2024-03-19 (2x) | [C++](problems/stacks-and-queues/0621-Task-Scheduler/solution.cpp) |
| 622 | [Design Circular Queue](problems/stacks-and-queues/0622-Design-Circular-Queue) | Medium | 2022-09-25 (2x) | [C++](problems/stacks-and-queues/0622-Design-Circular-Queue/solution.cpp) |
| 624 | [Maximum Distance in Arrays](problems/arrays-and-strings/0624-Maximum-Distance-in-Arrays) | Medium | 2024-08-16 | [C++](problems/arrays-and-strings/0624-Maximum-Distance-in-Arrays/solution.cpp) |
| 626 | [Exchange Seats](problems/sql/0626-Exchange-Seats) | Medium | - | [SQL](problems/sql/0626-Exchange-Seats/solution.sql) |
| 627 | [Swap Salary](problems/sql/0627-Swap-Salary) | Easy | - | [SQL](problems/sql/0627-Swap-Salary/solution.sql) |
| 628 | [Maximum Product of Three Numbers](problems/arrays-and-strings/0628-Maximum-Product-of-Three-Numbers) | Easy | 2026-07-26 | [C++](problems/arrays-and-strings/0628-Maximum-Product-of-Three-Numbers/solution.cpp) |
| 632 | [Smallest Range Covering Elements from K Lists](problems/two-pointers-and-sliding-window/0632-Smallest-Range-Covering-Elements-from-K-Lists) | Hard | 2024-10-13 | [C++](problems/two-pointers-and-sliding-window/0632-Smallest-Range-Covering-Elements-from-K-Lists/solution.cpp) |
| 633 | [Sum of Square Numbers](problems/math-and-bits/0633-Sum-of-Square-Numbers) | Medium | 2024-06-17 (2x) | [C++](problems/math-and-bits/0633-Sum-of-Square-Numbers/solution.cpp) |
| 635 | [Design Log Storage System](problems/design/0635-Design-Log-Storage-System) | Medium | - | [C++](problems/design/0635-Design-Log-Storage-System/solution.cpp) |
| 636 | [Exclusive Time of Functions](problems/stacks-and-queues/0636-Exclusive-Time-of-Functions) | Medium | - | [C++](problems/stacks-and-queues/0636-Exclusive-Time-of-Functions/solution.cpp) |
| 637 | [Average of Levels in Binary Tree](problems/binary-trees/0637-Average-of-Levels-in-Binary-Tree) | Easy | 2022-09-02 (2x) | [C++](problems/binary-trees/0637-Average-of-Levels-in-Binary-Tree/solution.cpp) |
| 638 | [Shopping Offers](problems/dp-and-backtracking/0638-Shopping-Offers) | Medium | - | [C++](problems/dp-and-backtracking/0638-Shopping-Offers/solution.cpp) |
| 640 | [Solve the Equation](problems/math-and-bits/0640-Solve-the-Equation) | Medium | - | [C++](problems/math-and-bits/0640-Solve-the-Equation/solution.cpp) |
| 641 | [Design Circular Deque](problems/design/0641-Design-Circular-Deque) | Medium | 2024-09-28 | [C++](problems/design/0641-Design-Circular-Deque/solution.cpp) |
| 642 | [Design Search Autocomplete System](problems/design/0642-Design-Search-Autocomplete-System) | Hard | - | [C++](problems/design/0642-Design-Search-Autocomplete-System/solution.cpp) |
| 643 | [Maximum Average Subarray I](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I) | Easy | - | [C++](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I/solution.cpp) |
| 645 | [Set Mismatch](problems/arrays-and-strings/0645-Set-Mismatch) | Easy | 2024-01-22 (3x) | [C++](problems/arrays-and-strings/0645-Set-Mismatch/solution.cpp) |
| 646 | [Maximum Length of Pair Chain](problems/dp-and-backtracking/0646-Maximum-Length-of-Pair-Chain) | Medium | 2023-08-26 | [C++](problems/dp-and-backtracking/0646-Maximum-Length-of-Pair-Chain/solution.cpp) |
| 647 | [Palindromic Substrings](problems/dp-and-backtracking/0647-Palindromic-Substrings) | Medium | 2024-02-10 (3x) | [C++](problems/dp-and-backtracking/0647-Palindromic-Substrings/solution.cpp) |
| 649 | [Dota2 Senate](problems/stacks-and-queues/0649-Dota2-Senate) | Medium | 2023-05-04 | [C++](problems/stacks-and-queues/0649-Dota2-Senate/solution.cpp) |
| 650 | [2 Keys Keyboard](problems/dp-and-backtracking/0650-2-Keys-Keyboard) | Medium | 2024-08-19 | [C++](problems/dp-and-backtracking/0650-2-Keys-Keyboard/solution.cpp) |
| 652 | [Find Duplicate Subtrees](problems/binary-trees/0652-Find-Duplicate-Subtrees) | Medium | 2023-02-28 | [C++](problems/binary-trees/0652-Find-Duplicate-Subtrees/solution.cpp) |
| 654 | [Maximum Binary Tree](problems/binary-trees/0654-Maximum-Binary-Tree) | Medium | - | [C++](problems/binary-trees/0654-Maximum-Binary-Tree/solution.cpp) |
| 658 | [Find K Closest Elements](problems/binary-search/0658-Find-K-Closest-Elements) | Medium | 2022-09-29 (2x) | [C++](problems/binary-search/0658-Find-K-Closest-Elements/solution.cpp) |
| 659 | [Split Array into Consecutive Subsequences](problems/stacks-and-queues/0659-Split-Array-into-Consecutive-Subsequences) | Medium | 2022-08-19 | [C++](problems/stacks-and-queues/0659-Split-Array-into-Consecutive-Subsequences/solution.cpp) |
| 661 | [Image Smoother](problems/arrays-and-strings/0661-Image-Smoother) | Easy | 2023-12-19 | [C++](problems/arrays-and-strings/0661-Image-Smoother/solution.cpp) |
| 662 | [Maximum Width of Binary Tree](problems/binary-trees/0662-Maximum-Width-of-Binary-Tree) | Medium | 2023-04-20 (3x) | [C++](problems/binary-trees/0662-Maximum-Width-of-Binary-Tree/solution.cpp) |
| 664 | [Strange Printer](problems/dp-and-backtracking/0664-Strange-Printer) | Hard | 2024-08-21 (2x) | [C++](problems/dp-and-backtracking/0664-Strange-Printer/solution.cpp) |
| 665 | [Non decreasing Array](problems/arrays-and-strings/0665-Non-decreasing-Array) | Medium | 2022-06-25 (2x) | [C++](problems/arrays-and-strings/0665-Non-decreasing-Array/solution.cpp) |
| 668 | [Kth Smallest Number in Multiplication Table](problems/binary-search/0668-Kth-Smallest-Number-in-Multiplication-Table) | Hard | 2021-11-16 | [C++](problems/binary-search/0668-Kth-Smallest-Number-in-Multiplication-Table/solution.cpp) |
| 669 | [Trim a Binary Search Tree](problems/binary-trees/0669-Trim-a-Binary-Search-Tree) | Medium | 2022-04-15 (2x) | [C++](problems/binary-trees/0669-Trim-a-Binary-Search-Tree/solution.cpp) |
| 670 | [Maximum Swap](problems/greedy-and-sorting/0670-Maximum-Swap) | Medium | 2024-10-17 | [C++](problems/greedy-and-sorting/0670-Maximum-Swap/solution.cpp) |
| 671 | [Second Minimum Node In a Binary Tree](problems/binary-trees/0671-Second-Minimum-Node-In-a-Binary-Tree) | Easy | - | [C++](problems/binary-trees/0671-Second-Minimum-Node-In-a-Binary-Tree/solution.cpp) |
| 673 | [Number of Longest Increasing Subsequence](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence) | Medium | 2023-07-21 (2x) | [C++](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence/solution.cpp) |
| 674 | [Longest Continuous Increasing Subsequence](problems/arrays-and-strings/0674-Longest-Continuous-Increasing-Subsequence) | Easy | - | [C++](problems/arrays-and-strings/0674-Longest-Continuous-Increasing-Subsequence/solution.cpp) |
| 678 | [Valid Parenthesis String](problems/greedy-and-sorting/0678-Valid-Parenthesis-String) | Medium | 2026-10-04 (3x) | [C++](problems/greedy-and-sorting/0678-Valid-Parenthesis-String/solution.cpp) |
| 680 | [Valid Palindrome II](problems/two-pointers-and-sliding-window/0680-Valid-Palindrome-II) | Easy | 2022-04-02 | [C++](problems/two-pointers-and-sliding-window/0680-Valid-Palindrome-II/solution.cpp) |
| 682 | [Baseball Game](problems/stacks-and-queues/0682-Baseball-Game) | Easy | 2022-04-10 | [C++](problems/stacks-and-queues/0682-Baseball-Game/solution.cpp) |
| 684 | [Redundant Connection](problems/graphs/0684-Redundant-Connection) | Medium | 2025-01-29 (2x) | [C++](problems/graphs/0684-Redundant-Connection/solution.cpp) |
| 685 | [Redundant Connection II](problems/graphs/0685-Redundant-Connection-II) | Hard | - | [C++](problems/graphs/0685-Redundant-Connection-II/solution.cpp) |
| 687 | [Longest Univalue Path](problems/binary-trees/0687-Longest-Univalue-Path) | Medium | - | [C++](problems/binary-trees/0687-Longest-Univalue-Path/solution.cpp) |
| 688 | [Knight Probability in Chessboard](problems/dp-and-backtracking/0688-Knight-Probability-in-Chessboard) | Medium | 2023-07-22 | [C++](problems/dp-and-backtracking/0688-Knight-Probability-in-Chessboard/solution.cpp) |
| 694 | [Number of Distinct Islands](problems/graphs/0694-Number-of-Distinct-Islands) | Medium | - | [C++](problems/graphs/0694-Number-of-Distinct-Islands/solution.cpp) |
| 695 | [Max Area of Island](problems/graphs/0695-Max-Area-of-Island) | Medium | 2022-07-15 (2x) | [C++](problems/graphs/0695-Max-Area-of-Island/solution.cpp) |
| 697 | [Degree of an Array](problems/arrays-and-strings/0697-Degree-of-an-Array) | Easy | - | [C++](problems/arrays-and-strings/0697-Degree-of-an-Array/solution.cpp) |
| 698 | [Partition to K Equal Sum Subsets](problems/dp-and-backtracking/0698-Partition-to-K-Equal-Sum-Subsets) | Medium | 2021-09-30 | [C++](problems/dp-and-backtracking/0698-Partition-to-K-Equal-Sum-Subsets/solution.cpp) |
| 700 | [Search in a Binary Search Tree](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree) | Easy | 2022-04-14 (2x) | [C++](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree/solution.cpp) |
| 701 | [Insert into a Binary Search Tree](problems/binary-trees/0701-Insert-into-a-Binary-Search-Tree) | Medium | 2022-01-12 (2x) | [C++](problems/binary-trees/0701-Insert-into-a-Binary-Search-Tree/solution.cpp) |
| 702 | [Search in a Sorted Array of Unknown Size](problems/binary-search/0702-Search-in-a-Sorted-Array-of-Unknown-Size) | Medium | - | [C++](problems/binary-search/0702-Search-in-a-Sorted-Array-of-Unknown-Size/solution.cpp) |
| 703 | [Kth Largest Element in a Stream](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream) | Easy | 2024-08-12 (3x) | [C++](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream/solution.cpp) |
| 704 | [Binary Search](problems/binary-search/0704-Binary-Search) | Easy | 2023-04-01 (3x) | [C++](problems/binary-search/0704-Binary-Search/solution.cpp) |
| 705 | [Design HashSet](problems/stacks-and-queues/0705-Design-HashSet) | Easy | 2023-05-30 (3x) | [C++](problems/stacks-and-queues/0705-Design-HashSet/solution.cpp) |
| 706 | [Design HashMap](problems/stacks-and-queues/0706-Design-HashMap) | Easy | 2023-10-04 (3x) | [C++](problems/stacks-and-queues/0706-Design-HashMap/solution.cpp) |
| 707 | [Design Linked List](problems/linked-lists/0707-Design-Linked-List) | Medium | - | [C++](problems/linked-lists/0707-Design-Linked-List/solution.cpp) |
| 708 | [Insert into a Sorted Circular Linked List](problems/linked-lists/0708-Insert-into-a-Sorted-Circular-Linked-List) | Medium | - | [C++](problems/linked-lists/0708-Insert-into-a-Sorted-Circular-Linked-List/solution.cpp) |
| 713 | [Subarray Product Less Than K](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K) | Medium | 2024-03-27 (2x) | [C++](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K/solution.cpp) |
| 714 | [Best Time to Buy and Sell Stock with Transaction Fee](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee) | Medium | 2023-06-22 (2x) | [C++](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee/solution.cpp) |
| 715 | [Range Module](problems/design/0715-Range-Module) | Hard | - | [C++](problems/design/0715-Range-Module/solution.cpp) |
| 718 | [Maximum Length of Repeated Subarray](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray) | Medium | 2022-09-20 (2x) | [C++](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray/solution.cpp) |
| 719 | [Find K th Smallest Pair Distance](problems/binary-search/0719-Find-K-th-Smallest-Pair-Distance) | Hard | 2024-08-14 | [C++](problems/binary-search/0719-Find-K-th-Smallest-Pair-Distance/solution.cpp) |
| 721 | [Accounts Merge](problems/graphs/0721-Accounts-Merge) | Medium | 2021-11-29 | [C++](problems/graphs/0721-Accounts-Merge/solution.cpp) |
| 724 | [Find Pivot Index](problems/arrays-and-strings/0724-Find-Pivot-Index) | Easy | - | [C++](problems/arrays-and-strings/0724-Find-Pivot-Index/solution.cpp) |
| 725 | [Split Linked List in Parts](problems/linked-lists/0725-Split-Linked-List-in-Parts) | Medium | 2024-09-08 (3x) | [C++](problems/linked-lists/0725-Split-Linked-List-in-Parts/solution.cpp) |
| 726 | [Number of Atoms](problems/stacks-and-queues/0726-Number-of-Atoms) | Hard | 2024-07-14 | [C++](problems/stacks-and-queues/0726-Number-of-Atoms/solution.cpp) |
| 733 | [Flood Fill](problems/graphs/0733-Flood-Fill) | Easy | 2020-05-11 | [C++](problems/graphs/0733-Flood-Fill/solution.cpp) |
| 735 | [Asteroid Collision](problems/stacks-and-queues/0735-Asteroid-Collision) | Medium | 2023-07-20 (2x) | [C++](problems/stacks-and-queues/0735-Asteroid-Collision/solution.cpp) |
| 738 | [Monotone Increasing Digits](problems/greedy-and-sorting/0738-Monotone-Increasing-Digits) | Medium | - | [C++](problems/greedy-and-sorting/0738-Monotone-Increasing-Digits/solution.cpp) |
| 739 | [Daily Temperatures](problems/stacks-and-queues/0739-Daily-Temperatures) | Medium | 2024-01-31 (3x) | [C++](problems/stacks-and-queues/0739-Daily-Temperatures/solution.cpp) |
| 740 | [Delete and Earn](problems/dp-and-backtracking/0740-Delete-and-Earn) | Medium | 2022-03-05 | [C++](problems/dp-and-backtracking/0740-Delete-and-Earn/solution.cpp) |
| 743 | [Network Delay Time](problems/graphs/0743-Network-Delay-Time) | Medium | 2022-05-14 | [C++](problems/graphs/0743-Network-Delay-Time/solution.cpp) |
| 744 | [Find Smallest Letter Greater Than Target](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target) | Easy | 2026-01-31 (2x) | [C++](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target/solution.cpp) |
| 746 | [Min Cost Climbing Stairs](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs) | Easy | 2023-10-13 (3x) | [C++](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs/solution.cpp) |
| 747 | [Largest Number At Least Twice of Others](problems/arrays-and-strings/0747-Largest-Number-At-Least-Twice-of-Others) | Easy | - | [C++](problems/arrays-and-strings/0747-Largest-Number-At-Least-Twice-of-Others/solution.cpp) |
| 748 | [Shortest Completing Word](problems/arrays-and-strings/0748-Shortest-Completing-Word) | Easy | - | [C++](problems/arrays-and-strings/0748-Shortest-Completing-Word/solution.cpp) |
| 749 | [Contain Virus](problems/graphs/0749-Contain-Virus) | Hard | - | [C++](problems/graphs/0749-Contain-Virus/solution.cpp) |
| 752 | [Open the Lock](problems/graphs/0752-Open-the-Lock) | Medium | 2024-04-22 (2x) | [C++](problems/graphs/0752-Open-the-Lock/solution.cpp) |
| 754 | [Reach a Number](problems/math-and-bits/0754-Reach-a-Number) | Medium | 2020-12-28 | [C++](problems/math-and-bits/0754-Reach-a-Number/solution.cpp) |
| 763 | [Partition Labels](problems/greedy-and-sorting/0763-Partition-Labels) | Medium | 2025-03-30 (3x) | [C++](problems/greedy-and-sorting/0763-Partition-Labels/solution.cpp) |
| 765 | [Couples Holding Hands](problems/graphs/0765-Couples-Holding-Hands) | Medium | - | [C++](problems/graphs/0765-Couples-Holding-Hands/solution.cpp) |
| 766 | [Toeplitz Matrix](problems/arrays-and-strings/0766-Toeplitz-Matrix) | Easy | 2022-10-31 | [C++](problems/arrays-and-strings/0766-Toeplitz-Matrix/solution.cpp) |
| 767 | [Reorganize String](problems/two-pointers-and-sliding-window/0767-Reorganize-String) | Medium | 2023-08-23 | [C++](problems/two-pointers-and-sliding-window/0767-Reorganize-String/solution.cpp) |
| 768 | [Max Chunks To Make Sorted II](problems/greedy-and-sorting/0768-Max-Chunks-To-Make-Sorted-II) | Hard | - | [C++](problems/greedy-and-sorting/0768-Max-Chunks-To-Make-Sorted-II/solution.cpp) |
| 769 | [Max Chunks To Make Sorted](problems/greedy-and-sorting/0769-Max-Chunks-To-Make-Sorted) | Medium | 2024-12-19 | [C++](problems/greedy-and-sorting/0769-Max-Chunks-To-Make-Sorted/solution.cpp) |
| 771 | [Jewels and Stones](problems/arrays-and-strings/0771-Jewels-and-Stones) | Easy | 2020-05-02 | [C++](problems/arrays-and-strings/0771-Jewels-and-Stones/solution.cpp) |
| 772 | [Basic Calculator III](problems/stacks-and-queues/0772-Basic-Calculator-III) | Hard | - | [C++](problems/stacks-and-queues/0772-Basic-Calculator-III/solution.cpp) |
| 774 | [Minimize Max Distance to Gas Station](problems/binary-search/0774-Minimize-Max-Distance-to-Gas-Station) | Hard | - | [C++](problems/binary-search/0774-Minimize-Max-Distance-to-Gas-Station/solution.cpp) |
| 778 | [Swim in Rising Water](problems/graphs/0778-Swim-in-Rising-Water) | Hard | 2025-10-06 (2x) | [C++](problems/graphs/0778-Swim-in-Rising-Water/solution.cpp) |
| 780 | [Reaching Points](problems/math-and-bits/0780-Reaching-Points) | Hard | - | [C++](problems/math-and-bits/0780-Reaching-Points/solution.cpp) |
| 781 | [Rabbits in Forest](problems/math-and-bits/0781-Rabbits-in-Forest) | Medium | 2025-04-20 | [C++](problems/math-and-bits/0781-Rabbits-in-Forest/solution.cpp) |
| 783 | [Minimum Distance Between BST Nodes](problems/binary-trees/0783-Minimum-Distance-Between-BST-Nodes) | Easy | 2023-02-17 | [C++](problems/binary-trees/0783-Minimum-Distance-Between-BST-Nodes/solution.cpp) |
| 784 | [Letter Case Permutation](problems/dp-and-backtracking/0784-Letter-Case-Permutation) | Medium | 2021-02-16 | [C++](problems/dp-and-backtracking/0784-Letter-Case-Permutation/solution.cpp) |
| 785 | [Is Graph Bipartite](problems/graphs/0785-Is-Graph-Bipartite) | Medium | 2023-05-19 (3x) | [C++](problems/graphs/0785-Is-Graph-Bipartite/solution.cpp) |
| 786 | [K th Smallest Prime Fraction](problems/binary-search/0786-K-th-Smallest-Prime-Fraction) | Medium | 2024-05-10 | [C++](problems/binary-search/0786-K-th-Smallest-Prime-Fraction/solution.cpp) |
| 787 | [Cheapest Flights Within K Stops](problems/graphs/0787-Cheapest-Flights-Within-K-Stops) | Medium | 2024-02-23 (3x) | [C++](problems/graphs/0787-Cheapest-Flights-Within-K-Stops/solution.cpp) |
| 790 | [Domino and Tromino Tiling](problems/dp-and-backtracking/0790-Domino-and-Tromino-Tiling) | Medium | 2025-05-05 (3x) | [C++](problems/dp-and-backtracking/0790-Domino-and-Tromino-Tiling/solution.cpp) |
| 796 | [Rotate String](problems/arrays-and-strings/0796-Rotate-String) | Easy | 2026-05-03 (2x) | [C++](problems/arrays-and-strings/0796-Rotate-String/solution.cpp) |
| 797 | [All Paths From Source to Target](problems/graphs/0797-All-Paths-From-Source-to-Target) | Medium | 2022-12-30 (3x) | [C++](problems/graphs/0797-All-Paths-From-Source-to-Target/solution.cpp) |
| 799 | [Champagne Tower](problems/dp-and-backtracking/0799-Champagne-Tower) | Medium | 2026-02-14 (4x) | [C++](problems/dp-and-backtracking/0799-Champagne-Tower/solution.cpp) |
| 801 | [Minimum Swaps To Make Sequences Increasing](problems/dp-and-backtracking/0801-Minimum-Swaps-To-Make-Sequences-Increasing) | Medium | - | [C++](problems/dp-and-backtracking/0801-Minimum-Swaps-To-Make-Sequences-Increasing/solution.cpp) |
| 802 | [Find Eventual Safe States](problems/graphs/0802-Find-Eventual-Safe-States) | Medium | 2025-01-24 (2x) | [C++](problems/graphs/0802-Find-Eventual-Safe-States/solution.cpp) |
| 803 | [Bricks Falling When Hit](problems/graphs/0803-Bricks-Falling-When-Hit) | Hard | - | [C++](problems/graphs/0803-Bricks-Falling-When-Hit/solution.cpp) |
| 806 | [Number of Lines To Write String](problems/arrays-and-strings/0806-Number-of-Lines-To-Write-String) | Easy | - | [C++](problems/arrays-and-strings/0806-Number-of-Lines-To-Write-String/solution.cpp) |
| 808 | [Soup Servings](problems/dp-and-backtracking/0808-Soup-Servings) | Medium | 2025-08-08 (2x) | [C++](problems/dp-and-backtracking/0808-Soup-Servings/solution.cpp) |
| 813 | [Largest Sum of Averages](problems/dp-and-backtracking/0813-Largest-Sum-of-Averages) | Medium | - | [C++](problems/dp-and-backtracking/0813-Largest-Sum-of-Averages/solution.cpp) |
| 814 | [Binary Tree Pruning](problems/binary-trees/0814-Binary-Tree-Pruning) | Medium | 2022-09-06 (2x) | [C++](problems/binary-trees/0814-Binary-Tree-Pruning/solution.cpp) |
| 815 | [Bus Routes](problems/graphs/0815-Bus-Routes) | Hard | 2023-11-12 | [C++](problems/graphs/0815-Bus-Routes/solution.cpp) |
| 817 | [Linked List Components](problems/linked-lists/0817-Linked-List-Components) | Medium | - | [C++](problems/linked-lists/0817-Linked-List-Components/solution.cpp) |
| 819 | [Most Common Word](problems/arrays-and-strings/0819-Most-Common-Word) | Easy | - | [C++](problems/arrays-and-strings/0819-Most-Common-Word/solution.cpp) |
| 821 | [Shortest Distance to a Character](problems/arrays-and-strings/0821-Shortest-Distance-to-a-Character) | Easy | 2021-02-07 | [C++](problems/arrays-and-strings/0821-Shortest-Distance-to-a-Character/solution.cpp) |
| 827 | [Making A Large Island](problems/graphs/0827-Making-A-Large-Island) | Hard | 2025-01-31 (2x) | [C++](problems/graphs/0827-Making-A-Large-Island/solution.cpp) |
| 829 | [Consecutive Numbers Sum](problems/math-and-bits/0829-Consecutive-Numbers-Sum) | Hard | - | [C++](problems/math-and-bits/0829-Consecutive-Numbers-Sum/solution.cpp) |
| 830 | [Positions of Large Groups](problems/arrays-and-strings/0830-Positions-of-Large-Groups) | Easy | - | [C++](problems/arrays-and-strings/0830-Positions-of-Large-Groups/solution.cpp) |
| 832 | [Flipping an Image](problems/arrays-and-strings/0832-Flipping-an-Image) | Easy | 2020-11-10 | [C++](problems/arrays-and-strings/0832-Flipping-an-Image/solution.cpp) |
| 837 | [New 21 Game](problems/dp-and-backtracking/0837-New-21-Game) | Medium | 2025-08-17 (2x) | [C++](problems/dp-and-backtracking/0837-New-21-Game/solution.cpp) |
| 839 | [Similar String Groups](problems/graphs/0839-Similar-String-Groups) | Medium | 2023-04-28 | [C++](problems/graphs/0839-Similar-String-Groups/solution.cpp) |
| 841 | [Keys and Rooms](problems/graphs/0841-Keys-and-Rooms) | Medium | 2022-12-20 (2x) | [C++](problems/graphs/0841-Keys-and-Rooms/solution.cpp) |
| 844 | [Backspace String Compare](problems/two-pointers-and-sliding-window/0844-Backspace-String-Compare) | Easy | 2023-10-19 (3x) | [C++](problems/two-pointers-and-sliding-window/0844-Backspace-String-Compare/solution.cpp) |
| 845 | [Longest Mountain in Array](problems/stacks-and-queues/0845-Longest-Mountain-in-Array) | Medium | 2020-11-16 | [C++](problems/stacks-and-queues/0845-Longest-Mountain-in-Array/solution.cpp) |
| 846 | [Hand of Straights](problems/greedy-and-sorting/0846-Hand-of-Straights) | Medium | 2024-06-06 | [C++](problems/greedy-and-sorting/0846-Hand-of-Straights/solution.cpp) |
| 849 | [Maximize Distance to Closest Person](problems/arrays-and-strings/0849-Maximize-Distance-to-Closest-Person) | Medium | 2022-01-16 (2x) | [C++](problems/arrays-and-strings/0849-Maximize-Distance-to-Closest-Person/solution.cpp) |
| 851 | [Loud and Rich](problems/graphs/0851-Loud-and-Rich) | Medium | - | [C++](problems/graphs/0851-Loud-and-Rich/solution.cpp) |
| 852 | [Peak Index in a Mountain Array](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array) | Medium | 2023-07-25 | [C++](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array/solution.cpp) |
| 853 | [Car Fleet](problems/stacks-and-queues/0853-Car-Fleet) | Medium | - | [C++](problems/stacks-and-queues/0853-Car-Fleet/solution.cpp) |
| 856 | [Score of Parentheses](problems/stacks-and-queues/0856-Score-of-Parentheses) | Medium | 2026-10-05 (3x) | [C++](problems/stacks-and-queues/0856-Score-of-Parentheses/solution.cpp) |
| 860 | [Lemonade Change](problems/greedy-and-sorting/0860-Lemonade-Change) | Easy | 2024-08-15 | [C++](problems/greedy-and-sorting/0860-Lemonade-Change/solution.cpp) |
| 862 | [Shortest Subarray with Sum at Least K](problems/stacks-and-queues/0862-Shortest-Subarray-with-Sum-at-Least-K) | Hard | 2024-11-17 | [C++](problems/stacks-and-queues/0862-Shortest-Subarray-with-Sum-at-Least-K/solution.cpp) |
| 863 | [All Nodes Distance K in Binary Tree](problems/graphs/0863-All-Nodes-Distance-K-in-Binary-Tree) | Medium | 2023-07-11 | [C++](problems/graphs/0863-All-Nodes-Distance-K-in-Binary-Tree/solution.cpp) |
| 865 | [Smallest Subtree with all the Deepest Nodes](problems/binary-trees/0865-Smallest-Subtree-with-all-the-Deepest-Nodes) | Medium | 2026-01-09 (2x) | [C++](problems/binary-trees/0865-Smallest-Subtree-with-all-the-Deepest-Nodes/solution.cpp) |
| 866 | [Prime Palindrome](problems/math-and-bits/0866-Prime-Palindrome) | Medium | - | [C++](problems/math-and-bits/0866-Prime-Palindrome/solution.cpp) |
| 867 | [Transpose Matrix](problems/arrays-and-strings/0867-Transpose-Matrix) | Easy | 2023-12-10 (2x) | [C++](problems/arrays-and-strings/0867-Transpose-Matrix/solution.cpp) |
| 869 | [Reordered Power of 2](problems/math-and-bits/0869-Reordered-Power-of-2) | Medium | 2025-08-10 (3x) | [C++](problems/math-and-bits/0869-Reordered-Power-of-2/solution.cpp) |
| 870 | [Advantage Shuffle](problems/greedy-and-sorting/0870-Advantage-Shuffle) | Medium | 2021-03-24 | [C++](problems/greedy-and-sorting/0870-Advantage-Shuffle/solution.cpp) |
| 872 | [Leaf Similar Trees](problems/binary-trees/0872-Leaf-Similar-Trees) | Easy | 2024-01-09 (2x) | [C++](problems/binary-trees/0872-Leaf-Similar-Trees/solution.cpp) |
| 875 | [Koko Eating Bananas](problems/binary-search/0875-Koko-Eating-Bananas) | Medium | 2023-03-08 (2x) | [C++](problems/binary-search/0875-Koko-Eating-Bananas/solution.cpp) |
| 876 | [Middle of the Linked List](problems/linked-lists/0876-Middle-of-the-Linked-List) | Easy | 2024-03-07 (4x) | [C++](problems/linked-lists/0876-Middle-of-the-Linked-List/solution.cpp) |
| 877 | [Stone Game](problems/dp-and-backtracking/0877-Stone-Game) | Medium | 2026-08-02 (2x) | [C++](problems/dp-and-backtracking/0877-Stone-Game/solution.cpp) |
| 878 | [Nth Magical Number](problems/binary-search/0878-Nth-Magical-Number) | Hard | 2021-12-11 | [C++](problems/binary-search/0878-Nth-Magical-Number/solution.cpp) |
| 879 | [Profitable Schemes](problems/dp-and-backtracking/0879-Profitable-Schemes) | Hard | 2023-04-21 | [C++](problems/dp-and-backtracking/0879-Profitable-Schemes/solution.cpp) |
| 881 | [Boats to Save People](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People) | Medium | 2024-05-04 (4x) | [C++](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People/solution.cpp) |
| 886 | [Possible Bipartition](problems/graphs/0886-Possible-Bipartition) | Medium | 2022-12-21 (2x) | [C++](problems/graphs/0886-Possible-Bipartition/solution.cpp) |
| 889 | [Construct Binary Tree from Preorder and Postorder Traversal](problems/binary-trees/0889-Construct-Binary-Tree-from-Preorder-and-Postorder-Traversal) | Medium | 2025-02-23 | [C++](problems/binary-trees/0889-Construct-Binary-Tree-from-Preorder-and-Postorder-Traversal/solution.cpp) |
| 894 | [All Possible Full Binary Trees](problems/dp-and-backtracking/0894-All-Possible-Full-Binary-Trees) | Medium | 2023-07-23 | [C++](problems/dp-and-backtracking/0894-All-Possible-Full-Binary-Trees/solution.cpp) |
| 895 | [Maximum Frequency Stack](problems/stacks-and-queues/0895-Maximum-Frequency-Stack) | Medium | 2022-03-19 (2x) | [C++](problems/stacks-and-queues/0895-Maximum-Frequency-Stack/solution.cpp) |
| 896 | [Monotonic Array](problems/arrays-and-strings/0896-Monotonic-Array) | Easy | 2023-09-29 | [C++](problems/arrays-and-strings/0896-Monotonic-Array/solution.cpp) |
| 897 | [Increasing Order Search Tree](problems/binary-trees/0897-Increasing-Order-Search-Tree) | Easy | 2022-04-17 (2x) | [C++](problems/binary-trees/0897-Increasing-Order-Search-Tree/solution.cpp) |
| 899 | [Orderly Queue](problems/stacks-and-queues/0899-Orderly-Queue) | Medium | 2022-11-06 (2x) | [C++](problems/stacks-and-queues/0899-Orderly-Queue/solution.cpp) |
| 900 | [RLE Iterator](problems/design/0900-RLE-Iterator) | Medium | - | [C++](problems/design/0900-RLE-Iterator/solution.cpp) |
| 901 | [Online Stock Span](problems/stacks-and-queues/0901-Online-Stock-Span) | Medium | 2022-11-09 (2x) | [C++](problems/stacks-and-queues/0901-Online-Stock-Span/solution.cpp) |
| 902 | [Numbers At Most N Given Digit Set](problems/dp-and-backtracking/0902-Numbers-At-Most-N-Given-Digit-Set) | Hard | 2021-12-18 (2x) | [C++](problems/dp-and-backtracking/0902-Numbers-At-Most-N-Given-Digit-Set/solution.cpp) |
| 904 | [Fruit Into Baskets](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets) | Medium | 2025-08-04 (2x) | [C++](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets/solution.cpp) |
| 905 | [Sort Array By Parity](problems/arrays-and-strings/0905-Sort-Array-By-Parity) | Easy | 2023-09-28 (3x) | [C++](problems/arrays-and-strings/0905-Sort-Array-By-Parity/solution.cpp) |
| 907 | [Sum of Subarray Minimums](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums) | Medium | 2024-01-20 (2x) | [C++](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums/solution.cpp) |
| 909 | [Snakes and Ladders](problems/graphs/0909-Snakes-and-Ladders) | Medium | 2025-05-31 (2x) | [C++](problems/graphs/0909-Snakes-and-Ladders/solution.cpp) |
| 910 | [Smallest Range II](problems/greedy-and-sorting/0910-Smallest-Range-II) | Medium | 2020-12-21 | [C++](problems/greedy-and-sorting/0910-Smallest-Range-II/solution.cpp) |
| 914 | [X of a Kind in a Deck of Cards](problems/math-and-bits/0914-X-of-a-Kind-in-a-Deck-of-Cards) | Easy | - | [C++](problems/math-and-bits/0914-X-of-a-Kind-in-a-Deck-of-Cards/solution.cpp) |
| 917 | [Reverse Only Letters](problems/two-pointers-and-sliding-window/0917-Reverse-Only-Letters) | Easy | 2021-09-14 | [C++](problems/two-pointers-and-sliding-window/0917-Reverse-Only-Letters/solution.cpp) |
| 918 | [Maximum Sum Circular Subarray](problems/dp-and-backtracking/0918-Maximum-Sum-Circular-Subarray) | Medium | 2023-01-18 (2x) | [C++](problems/dp-and-backtracking/0918-Maximum-Sum-Circular-Subarray/solution.cpp) |
| 920 | [Number of Music Playlists](problems/dp-and-backtracking/0920-Number-of-Music-Playlists) | Hard | 2023-08-06 | [C++](problems/dp-and-backtracking/0920-Number-of-Music-Playlists/solution.cpp) |
| 921 | [Minimum Add to Make Parentheses Valid](problems/stacks-and-queues/0921-Minimum-Add-to-Make-Parentheses-Valid) | Medium | 2026-10-06 (2x) | [C++](problems/stacks-and-queues/0921-Minimum-Add-to-Make-Parentheses-Valid/solution.cpp) |
| 922 | [Sort Array By Parity II](problems/two-pointers-and-sliding-window/0922-Sort-Array-By-Parity-II) | Easy | 2021-09-28 | [C++](problems/two-pointers-and-sliding-window/0922-Sort-Array-By-Parity-II/solution.cpp) |
| 924 | [Minimize Malware Spread](problems/graphs/0924-Minimize-Malware-Spread) | Hard | - | [C++](problems/graphs/0924-Minimize-Malware-Spread/solution.cpp) |
| 925 | [Long Pressed Name](problems/two-pointers-and-sliding-window/0925-Long-Pressed-Name) | Easy | - | [C++](problems/two-pointers-and-sliding-window/0925-Long-Pressed-Name/solution.cpp) |
| 929 | [Unique Email Addresses](problems/arrays-and-strings/0929-Unique-Email-Addresses) | Easy | 2021-09-27 | [C++](problems/arrays-and-strings/0929-Unique-Email-Addresses/solution.cpp) |
| 930 | [Binary Subarrays With Sum](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum) | Medium | 2024-03-14 | [C++](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum/solution.cpp) |
| 931 | [Minimum Falling Path Sum](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum) | Medium | 2024-01-19 (2x) | [C++](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum/solution.cpp) |
| 933 | [Number of Recent Calls](problems/stacks-and-queues/0933-Number-of-Recent-Calls) | Easy | 2020-10-01 | [C++](problems/stacks-and-queues/0933-Number-of-Recent-Calls/solution.cpp) |
| 934 | [Shortest Bridge](problems/graphs/0934-Shortest-Bridge) | Medium | 2023-05-21 | [C++](problems/graphs/0934-Shortest-Bridge/solution.cpp) |
| 935 | [Knight Dialer](problems/dp-and-backtracking/0935-Knight-Dialer) | Medium | 2023-11-27 | [C++](problems/dp-and-backtracking/0935-Knight-Dialer/solution.cpp) |
| 938 | [Range Sum of BST](problems/binary-trees/0938-Range-Sum-of-BST) | Easy | 2024-01-08 (4x) | [C++](problems/binary-trees/0938-Range-Sum-of-BST/solution.cpp) |
| 939 | [Minimum Area Rectangle](problems/math-and-bits/0939-Minimum-Area-Rectangle) | Medium | - | [C++](problems/math-and-bits/0939-Minimum-Area-Rectangle/solution.cpp) |
| 940 | [Distinct Subsequences II](problems/dp-and-backtracking/0940-Distinct-Subsequences-II) | Hard | 2026-09-07 | [C++](problems/dp-and-backtracking/0940-Distinct-Subsequences-II/solution.cpp) |
| 941 | [Valid Mountain Array](problems/arrays-and-strings/0941-Valid-Mountain-Array) | Easy | 2022-01-25 (2x) | [C++](problems/arrays-and-strings/0941-Valid-Mountain-Array/solution.cpp) |
| 942 | [DI String Match](problems/two-pointers-and-sliding-window/0942-DI-String-Match) | Easy | - | [C++](problems/two-pointers-and-sliding-window/0942-DI-String-Match/solution.cpp) |
| 945 | [Minimum Increment to Make Array Unique](problems/greedy-and-sorting/0945-Minimum-Increment-to-Make-Array-Unique) | Medium | 2024-06-14 | [C++](problems/greedy-and-sorting/0945-Minimum-Increment-to-Make-Array-Unique/solution.cpp) |
| 946 | [Validate Stack Sequences](problems/stacks-and-queues/0946-Validate-Stack-Sequences) | Medium | 2023-04-13 (3x) | [C++](problems/stacks-and-queues/0946-Validate-Stack-Sequences/solution.cpp) |
| 947 | [Most Stones Removed with Same Row or Column](problems/graphs/0947-Most-Stones-Removed-with-Same-Row-or-Column) | Medium | 2024-08-29 (2x) | [C++](problems/graphs/0947-Most-Stones-Removed-with-Same-Row-or-Column/solution.cpp) |
| 948 | [Bag of Tokens](problems/greedy-and-sorting/0948-Bag-of-Tokens) | Medium | 2024-03-04 (3x) | [C++](problems/greedy-and-sorting/0948-Bag-of-Tokens/solution.cpp) |
| 951 | [Flip Equivalent Binary Trees](problems/binary-trees/0951-Flip-Equivalent-Binary-Trees) | Medium | 2024-10-24 | [C++](problems/binary-trees/0951-Flip-Equivalent-Binary-Trees/solution.cpp) |
| 953 | [Verifying an Alien Dictionary](problems/arrays-and-strings/0953-Verifying-an-Alien-Dictionary) | Easy | 2023-02-02 (2x) | [C++](problems/arrays-and-strings/0953-Verifying-an-Alien-Dictionary/solution.cpp) |
| 955 | [Delete Columns to Make Sorted II](problems/greedy-and-sorting/0955-Delete-Columns-to-Make-Sorted-II) | Medium | 2025-12-21 | [C++](problems/greedy-and-sorting/0955-Delete-Columns-to-Make-Sorted-II/solution.cpp) |
| 956 | [Tallest Billboard](problems/dp-and-backtracking/0956-Tallest-Billboard) | Hard | 2023-06-24 | [C++](problems/dp-and-backtracking/0956-Tallest-Billboard/solution.cpp) |
| 958 | [Check Completeness of a Binary Tree](problems/binary-trees/0958-Check-Completeness-of-a-Binary-Tree) | Medium | 2023-03-15 | [C++](problems/binary-trees/0958-Check-Completeness-of-a-Binary-Tree/solution.cpp) |
| 959 | [Regions Cut By Slashes](problems/graphs/0959-Regions-Cut-By-Slashes) | Medium | 2024-08-10 | [C++](problems/graphs/0959-Regions-Cut-By-Slashes/solution.cpp) |
| 960 | [Delete Columns to Make Sorted III](problems/dp-and-backtracking/0960-Delete-Columns-to-Make-Sorted-III) | Hard | 2025-12-22 | [C++](problems/dp-and-backtracking/0960-Delete-Columns-to-Make-Sorted-III/solution.cpp) |
| 962 | [Maximum Width Ramp](problems/stacks-and-queues/0962-Maximum-Width-Ramp) | Medium | 2024-10-10 | [C++](problems/stacks-and-queues/0962-Maximum-Width-Ramp/solution.cpp) |
| 963 | [Minimum Area Rectangle II](problems/math-and-bits/0963-Minimum-Area-Rectangle-II) | Medium | - | [C++](problems/math-and-bits/0963-Minimum-Area-Rectangle-II/solution.cpp) |
| 965 | [Univalued Binary Tree](problems/binary-trees/0965-Univalued-Binary-Tree) | Easy | - | [C++](problems/binary-trees/0965-Univalued-Binary-Tree/solution.cpp) |
| 966 | [Vowel Spellchecker](problems/arrays-and-strings/0966-Vowel-Spellchecker) | Medium | 2025-09-14 (2x) | [C++](problems/arrays-and-strings/0966-Vowel-Spellchecker/solution.cpp), [Notes](problems/arrays-and-strings/0966-Vowel-Spellchecker/readme.md) |
| 968 | [Binary Tree Cameras](problems/binary-trees/0968-Binary-Tree-Cameras) | Hard | 2022-06-17 (2x) | [C++](problems/binary-trees/0968-Binary-Tree-Cameras/solution.cpp) |
| 973 | [K Closest Points to Origin](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin) | Medium | 2021-12-26 (2x) | [C++](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin/solution.cpp) |
| 974 | [Subarray Sums Divisible by K](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K) | Medium | 2024-06-09 (2x) | [C++](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K/solution.cpp) |
| 975 | [Odd Even Jump](problems/dp-and-backtracking/0975-Odd-Even-Jump) | Hard | - | [C++](problems/dp-and-backtracking/0975-Odd-Even-Jump/solution.cpp) |
| 977 | [Squares of a Sorted Array](problems/binary-search/0977-Squares-of-a-Sorted-Array) | Easy | 2024-03-02 (2x) | [C++](problems/binary-search/0977-Squares-of-a-Sorted-Array/solution.cpp) |
| 978 | [Longest Turbulent Subarray](problems/two-pointers-and-sliding-window/0978-Longest-Turbulent-Subarray) | Medium | 2021-09-15 | [C++](problems/two-pointers-and-sliding-window/0978-Longest-Turbulent-Subarray/solution.cpp) |
| 979 | [Distribute Coins in Binary Tree](problems/binary-trees/0979-Distribute-Coins-in-Binary-Tree) | Medium | 2024-05-18 | [C++](problems/binary-trees/0979-Distribute-Coins-in-Binary-Tree/solution.cpp) |
| 980 | [Unique Paths III](problems/dp-and-backtracking/0980-Unique-Paths-III) | Hard | 2022-12-31 (3x) | [C++](problems/dp-and-backtracking/0980-Unique-Paths-III/solution.cpp) |
| 981 | [Time Based Key Value Store](problems/binary-search/0981-Time-Based-Key-Value-Store) | Medium | 2022-10-06 | [C++](problems/binary-search/0981-Time-Based-Key-Value-Store/solution.cpp) |
| 983 | [Minimum Cost For Tickets](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets) | Medium | 2024-12-31 (3x) | [C++](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets/solution.cpp) |
| 984 | [String Without AAA or BBB](problems/greedy-and-sorting/0984-String-Without-AAA-or-BBB) | Medium | - | [C++](problems/greedy-and-sorting/0984-String-Without-AAA-or-BBB/solution.cpp) |
| 985 | [Sum of Even Numbers After Queries](problems/arrays-and-strings/0985-Sum-of-Even-Numbers-After-Queries) | Medium | 2022-09-21 | [C++](problems/arrays-and-strings/0985-Sum-of-Even-Numbers-After-Queries/solution.cpp) |
| 986 | [Interval List Intersections](problems/two-pointers-and-sliding-window/0986-Interval-List-Intersections) | Medium | 2021-11-24 (2x) | [C++](problems/two-pointers-and-sliding-window/0986-Interval-List-Intersections/solution.cpp) |
| 987 | [Vertical Order Traversal of a Binary Tree](problems/binary-trees/0987-Vertical-Order-Traversal-of-a-Binary-Tree) | Medium | 2022-09-04 (3x) | [C++](problems/binary-trees/0987-Vertical-Order-Traversal-of-a-Binary-Tree/solution.cpp) |
| 988 | [Smallest String Starting From Leaf](problems/binary-trees/0988-Smallest-String-Starting-From-Leaf) | Medium | 2024-04-17 | [C++](problems/binary-trees/0988-Smallest-String-Starting-From-Leaf/solution.cpp) |
| 989 | [Add to Array Form of Integer](problems/arrays-and-strings/0989-Add-to-Array-Form-of-Integer) | Easy | 2023-02-15 | [C++](problems/arrays-and-strings/0989-Add-to-Array-Form-of-Integer/solution.cpp) |
| 990 | [Satisfiability of Equality Equations](problems/graphs/0990-Satisfiability-of-Equality-Equations) | Medium | 2022-09-26 | [C++](problems/graphs/0990-Satisfiability-of-Equality-Equations/solution.cpp) |
| 991 | [Broken Calculator](problems/greedy-and-sorting/0991-Broken-Calculator) | Medium | 2022-03-23 (2x) | [C++](problems/greedy-and-sorting/0991-Broken-Calculator/solution.cpp) |
| 992 | [Subarrays with K Different Integers](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers) | Hard | 2024-03-30 | [C++](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers/solution.cpp) |
| 993 | [Cousins in Binary Tree](problems/binary-trees/0993-Cousins-in-Binary-Tree) | Easy | 2021-10-18 (2x) | [C++](problems/binary-trees/0993-Cousins-in-Binary-Tree/solution.cpp) |
| 994 | [Rotting Oranges](problems/graphs/0994-Rotting-Oranges) | Medium | 2021-10-29 (2x) | [C++](problems/graphs/0994-Rotting-Oranges/solution.cpp) |
| 997 | [Find the Town Judge](problems/graphs/0997-Find-the-Town-Judge) | Easy | 2024-02-22 (4x) | [C++](problems/graphs/0997-Find-the-Town-Judge/solution.cpp) |
| 1000 | [Minimum Cost to Merge Stones](problems/dp-and-backtracking/1000-Minimum-Cost-to-Merge-Stones) | Hard | - | [C++](problems/dp-and-backtracking/1000-Minimum-Cost-to-Merge-Stones/solution.cpp) |
| 1002 | [Find Common Characters](problems/arrays-and-strings/1002-Find-Common-Characters) | Easy | 2024-06-05 | [C++](problems/arrays-and-strings/1002-Find-Common-Characters/solution.cpp) |
| 1003 | [Check If Word Is Valid After Substitutions](problems/stacks-and-queues/1003-Check-If-Word-Is-Valid-After-Substitutions) | Medium | - | [C++](problems/stacks-and-queues/1003-Check-If-Word-Is-Valid-After-Substitutions/solution.cpp) |
| 1004 | [Max Consecutive Ones III](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III) | Medium | 2021-06-29 | [C++](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III/solution.cpp) |
| 1006 | [Clumsy Factorial](problems/stacks-and-queues/1006-Clumsy-Factorial) | Medium | - | [C++](problems/stacks-and-queues/1006-Clumsy-Factorial/solution.cpp) |
| 1007 | [Minimum Domino Rotations For Equal Row](problems/greedy-and-sorting/1007-Minimum-Domino-Rotations-For-Equal-Row) | Medium | 2025-05-03 (3x) | [C++](problems/greedy-and-sorting/1007-Minimum-Domino-Rotations-For-Equal-Row/solution.cpp) |
| 1008 | [Construct Binary Search Tree from Preorder Traversal](problems/binary-trees/1008-Construct-Binary-Search-Tree-from-Preorder-Traversal) | Medium | 2021-10-13 (3x) | [C++](problems/binary-trees/1008-Construct-Binary-Search-Tree-from-Preorder-Traversal/solution.cpp) |
| 1011 | [Capacity To Ship Packages Within D Days](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days) | Medium | 2023-02-22 | [C++](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days/solution.cpp) |
| 1013 | [Partition Array Into Three Parts With Equal Sum](problems/arrays-and-strings/1013-Partition-Array-Into-Three-Parts-With-Equal-Sum) | Easy | - | [C++](problems/arrays-and-strings/1013-Partition-Array-Into-Three-Parts-With-Equal-Sum/solution.cpp) |
| 1014 | [Best Sightseeing Pair](problems/dp-and-backtracking/1014-Best-Sightseeing-Pair) | Medium | 2024-12-27 | [C++](problems/dp-and-backtracking/1014-Best-Sightseeing-Pair/solution.cpp) |
| 1015 | [Smallest Integer Divisible by K](problems/math-and-bits/1015-Smallest-Integer-Divisible-by-K) | Medium | 2025-11-25 (3x) | [C++](problems/math-and-bits/1015-Smallest-Integer-Divisible-by-K/solution.cpp) |
| 1017 | [Convert to Base 2](problems/math-and-bits/1017-Convert-to-Base-2) | Medium | - | [C++](problems/math-and-bits/1017-Convert-to-Base-2/solution.cpp) |
| 1019 | [Next Greater Node In Linked List](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List) | Medium | - | [C++](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List/solution.cpp) |
| 1020 | [Number of Enclaves](problems/graphs/1020-Number-of-Enclaves) | Medium | 2023-04-07 | [C++](problems/graphs/1020-Number-of-Enclaves/solution.cpp) |
| 1021 | [Remove Outermost Parentheses](problems/stacks-and-queues/1021-Remove-Outermost-Parentheses) | Easy | 2026-10-08 | [C++](problems/stacks-and-queues/1021-Remove-Outermost-Parentheses/solution.cpp) |
| 1022 | [Sum of Root To Leaf Binary Numbers](problems/binary-trees/1022-Sum-of-Root-To-Leaf-Binary-Numbers) | Easy | 2026-02-24 (3x) | [C++](problems/binary-trees/1022-Sum-of-Root-To-Leaf-Binary-Numbers/solution.cpp) |
| 1024 | [Video Stitching](problems/greedy-and-sorting/1024-Video-Stitching) | Medium | - | [C++](problems/greedy-and-sorting/1024-Video-Stitching/solution.cpp) |
| 1025 | [Divisor Game](problems/dp-and-backtracking/1025-Divisor-Game) | Easy | - | [C++](problems/dp-and-backtracking/1025-Divisor-Game/solution.cpp) |
| 1026 | [Maximum Difference Between Node and Ancestor](problems/binary-trees/1026-Maximum-Difference-Between-Node-and-Ancestor) | Medium | 2024-01-11 (4x) | [C++](problems/binary-trees/1026-Maximum-Difference-Between-Node-and-Ancestor/solution.cpp) |
| 1027 | [Longest Arithmetic Subsequence](problems/dp-and-backtracking/1027-Longest-Arithmetic-Subsequence) | Medium | 2023-06-23 | [C++](problems/dp-and-backtracking/1027-Longest-Arithmetic-Subsequence/solution.cpp) |
| 1028 | [Recover a Tree From Preorder Traversal](problems/binary-trees/1028-Recover-a-Tree-From-Preorder-Traversal) | Hard | 2025-02-22 | [C++](problems/binary-trees/1028-Recover-a-Tree-From-Preorder-Traversal/solution.cpp) |
| 1029 | [Two City Scheduling](problems/greedy-and-sorting/1029-Two-City-Scheduling) | Medium | 2022-03-25 (2x) | [C++](problems/greedy-and-sorting/1029-Two-City-Scheduling/solution.cpp) |
| 1035 | [Uncrossed Lines](problems/dp-and-backtracking/1035-Uncrossed-Lines) | Medium | 2023-05-11 (2x) | [C++](problems/dp-and-backtracking/1035-Uncrossed-Lines/solution.cpp) |
| 1038 | [Binary Search Tree to Greater Sum Tree](problems/binary-trees/1038-Binary-Search-Tree-to-Greater-Sum-Tree) | Medium | 2024-06-25 | [C++](problems/binary-trees/1038-Binary-Search-Tree-to-Greater-Sum-Tree/solution.cpp) |
| 1039 | [Minimum Score Triangulation of Polygon](problems/dp-and-backtracking/1039-Minimum-Score-Triangulation-of-Polygon) | Medium | 2025-09-29 | [C++](problems/dp-and-backtracking/1039-Minimum-Score-Triangulation-of-Polygon/solution.cpp) |
| 1042 | [Flower Planting With No Adjacent](problems/graphs/1042-Flower-Planting-With-No-Adjacent) | Medium | - | [C++](problems/graphs/1042-Flower-Planting-With-No-Adjacent/solution.cpp) |
| 1043 | [Partition Array for Maximum Sum](problems/dp-and-backtracking/1043-Partition-Array-for-Maximum-Sum) | Medium | 2024-02-03 | [C++](problems/dp-and-backtracking/1043-Partition-Array-for-Maximum-Sum/solution.cpp) |
| 1045 | [Customers Who Bought All Products](problems/sql/1045-Customers-Who-Bought-All-Products) | Medium | - | [SQL](problems/sql/1045-Customers-Who-Bought-All-Products/solution.sql) |
| 1046 | [Last Stone Weight](problems/stacks-and-queues/1046-Last-Stone-Weight) | Easy | 2023-04-24 (3x) | [C++](problems/stacks-and-queues/1046-Last-Stone-Weight/solution.cpp) |
| 1047 | [Remove All Adjacent Duplicates In String](problems/stacks-and-queues/1047-Remove-All-Adjacent-Duplicates-In-String) | Easy | 2022-11-10 (2x) | [C++](problems/stacks-and-queues/1047-Remove-All-Adjacent-Duplicates-In-String/solution.cpp) |
| 1048 | [Longest String Chain](problems/dp-and-backtracking/1048-Longest-String-Chain) | Medium | 2023-09-23 (3x) | [C++](problems/dp-and-backtracking/1048-Longest-String-Chain/solution.cpp) |
| 1049 | [Last Stone Weight II](problems/dp-and-backtracking/1049-Last-Stone-Weight-II) | Medium | - | [C++](problems/dp-and-backtracking/1049-Last-Stone-Weight-II/solution.cpp) |
| 1052 | [Grumpy Bookstore Owner](problems/two-pointers-and-sliding-window/1052-Grumpy-Bookstore-Owner) | Medium | 2024-06-21 | [C++](problems/two-pointers-and-sliding-window/1052-Grumpy-Bookstore-Owner/solution.cpp) |
| 1054 | [Distant Barcodes](problems/greedy-and-sorting/1054-Distant-Barcodes) | Medium | - | [C++](problems/greedy-and-sorting/1054-Distant-Barcodes/solution.cpp) |
| 1060 | [Missing Element in Sorted Array](problems/binary-search/1060-Missing-Element-in-Sorted-Array) | Medium | - | [C++](problems/binary-search/1060-Missing-Element-in-Sorted-Array/solution.cpp) |
| 1064 | [Fixed Point](problems/binary-search/1064-Fixed-Point) | Easy | - | [C++](problems/binary-search/1064-Fixed-Point/solution.cpp) |
| 1068 | [Product Sales Analysis I](problems/sql/1068-Product-Sales-Analysis-I) | Easy | - | [SQL](problems/sql/1068-Product-Sales-Analysis-I/solution.sql) |
| 1070 | [Product Sales Analysis III](problems/sql/1070-Product-Sales-Analysis-III) | Medium | - | [SQL](problems/sql/1070-Product-Sales-Analysis-III/solution.sql) |
| 1071 | [Greatest Common Divisor of Strings](problems/math-and-bits/1071-Greatest-Common-Divisor-of-Strings) | Easy | 2023-02-01 | [C++](problems/math-and-bits/1071-Greatest-Common-Divisor-of-Strings/solution.cpp) |
| 1075 | [Project Employees I](problems/sql/1075-Project-Employees-I) | Easy | - | [SQL](problems/sql/1075-Project-Employees-I/solution.sql) |
| 1079 | [Letter Tile Possibilities](problems/dp-and-backtracking/1079-Letter-Tile-Possibilities) | Medium | 2025-02-17 | [C++](problems/dp-and-backtracking/1079-Letter-Tile-Possibilities/solution.cpp) |
| 1081 | [Smallest Subsequence of Distinct Characters](problems/stacks-and-queues/1081-Smallest-Subsequence-of-Distinct-Characters) | Medium | 2026-07-19 | [C++](problems/stacks-and-queues/1081-Smallest-Subsequence-of-Distinct-Characters/solution.cpp) |
| 1089 | [Duplicate Zeros](problems/arrays-and-strings/1089-Duplicate-Zeros) | Easy | - | [C++](problems/arrays-and-strings/1089-Duplicate-Zeros/solution.cpp) |
| 1090 | [Largest Values From Labels](problems/greedy-and-sorting/1090-Largest-Values-From-Labels) | Medium | - | [C++](problems/greedy-and-sorting/1090-Largest-Values-From-Labels/solution.cpp) |
| 1091 | [Shortest Path in Binary Matrix](problems/graphs/1091-Shortest-Path-in-Binary-Matrix) | Medium | 2023-06-01 (3x) | [C++](problems/graphs/1091-Shortest-Path-in-Binary-Matrix/solution.cpp) |
| 1092 | [Shortest Common Supersequence](problems/dp-and-backtracking/1092-Shortest-Common-Supersequence) | Hard | 2025-02-28 | [C++](problems/dp-and-backtracking/1092-Shortest-Common-Supersequence/solution.cpp) |
| 1094 | [Car Pooling](problems/greedy-and-sorting/1094-Car-Pooling) | Medium | 2022-01-06 (2x) | [C++](problems/greedy-and-sorting/1094-Car-Pooling/solution.cpp) |
| 1095 | [Find in Mountain Array](problems/binary-search/1095-Find-in-Mountain-Array) | Hard | 2023-10-12 | [C++](problems/binary-search/1095-Find-in-Mountain-Array/solution.cpp) |
| 1105 | [Filling Bookcase Shelves](problems/dp-and-backtracking/1105-Filling-Bookcase-Shelves) | Medium | 2024-07-31 | [C++](problems/dp-and-backtracking/1105-Filling-Bookcase-Shelves/solution.cpp) |
| 1106 | [Parsing A Boolean Expression](problems/stacks-and-queues/1106-Parsing-A-Boolean-Expression) | Medium | 2024-10-20 | [C++](problems/stacks-and-queues/1106-Parsing-A-Boolean-Expression/solution.cpp) |
| 1110 | [Delete Nodes And Return Forest](problems/binary-trees/1110-Delete-Nodes-And-Return-Forest) | Medium | 2024-07-17 | [C++](problems/binary-trees/1110-Delete-Nodes-And-Return-Forest/solution.cpp) |
| 1122 | [Relative Sort Array](problems/arrays-and-strings/1122-Relative-Sort-Array) | Easy | 2024-06-11 | [C++](problems/arrays-and-strings/1122-Relative-Sort-Array/solution.cpp) |
| 1123 | [Lowest Common Ancestor of Deepest Leaves](problems/binary-trees/1123-Lowest-Common-Ancestor-of-Deepest-Leaves) | Medium | 2025-04-04 | [C++](problems/binary-trees/1123-Lowest-Common-Ancestor-of-Deepest-Leaves/solution.cpp) |
| 1124 | [Longest Well Performing Interval](problems/stacks-and-queues/1124-Longest-Well-Performing-Interval) | Medium | - | [C++](problems/stacks-and-queues/1124-Longest-Well-Performing-Interval/solution.cpp) |
| 1128 | [Number of Equivalent Domino Pairs](problems/arrays-and-strings/1128-Number-of-Equivalent-Domino-Pairs) | Easy | 2025-05-04 | [C++](problems/arrays-and-strings/1128-Number-of-Equivalent-Domino-Pairs/solution.cpp) |
| 1129 | [Shortest Path with Alternating Colors](problems/graphs/1129-Shortest-Path-with-Alternating-Colors) | Medium | 2023-02-11 | [C++](problems/graphs/1129-Shortest-Path-with-Alternating-Colors/solution.cpp) |
| 1130 | [Minimum Cost Tree From Leaf Values](problems/dp-and-backtracking/1130-Minimum-Cost-Tree-From-Leaf-Values) | Medium | - | [C++](problems/dp-and-backtracking/1130-Minimum-Cost-Tree-From-Leaf-Values/solution.cpp) |
| 1135 | [Connecting Cities With Minimum Cost](problems/graphs/1135-Connecting-Cities-With-Minimum-Cost) | Medium | - | [C++](problems/graphs/1135-Connecting-Cities-With-Minimum-Cost/solution.cpp) |
| 1137 | [N th Tribonacci Number](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number) | Easy | 2024-04-24 (3x) | [C++](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number/solution.cpp) |
| 1139 | [Largest 1 Bordered Square](problems/dp-and-backtracking/1139-Largest-1-Bordered-Square) | Medium | - | [C++](problems/dp-and-backtracking/1139-Largest-1-Bordered-Square/solution.cpp) |
| 1140 | [Stone Game II](problems/dp-and-backtracking/1140-Stone-Game-II) | Medium | 2026-08-09 (3x) | [C++](problems/dp-and-backtracking/1140-Stone-Game-II/solution.cpp) |
| 1141 | [User Activity for the Past 30 Days I](problems/sql/1141-User-Activity-for-the-Past-30-Days-I) | Easy | - | [SQL](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/solution.sql), [Notes](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/readme.md) |
| 1143 | [Longest Common Subsequence](problems/dp-and-backtracking/1143-Longest-Common-Subsequence) | Medium | 2024-01-25 (4x) | [C++](problems/dp-and-backtracking/1143-Longest-Common-Subsequence/solution.cpp) |
| 1146 | [Snapshot Array](problems/binary-search/1146-Snapshot-Array) | Medium | 2023-06-11 | [C++](problems/binary-search/1146-Snapshot-Array/solution.cpp) |
| 1148 | [Article Views I](problems/sql/1148-Article-Views-I) | Easy | - | [SQL](problems/sql/1148-Article-Views-I/solution.sql) |
| 1150 | [Check If a Number Is Majority Element in a Sorted Array](problems/binary-search/1150-Check-If-a-Number-Is-Majority-Element-in-a-Sorted-Array) | Easy | - | [C++](problems/binary-search/1150-Check-If-a-Number-Is-Majority-Element-in-a-Sorted-Array/solution.cpp) |
| 1155 | [Number of Dice Rolls With Target Sum](problems/dp-and-backtracking/1155-Number-of-Dice-Rolls-With-Target-Sum) | Medium | 2023-12-26 (2x) | [C++](problems/dp-and-backtracking/1155-Number-of-Dice-Rolls-With-Target-Sum/solution.cpp) |
| 1160 | [Find Words That Can Be Formed by Characters](problems/arrays-and-strings/1160-Find-Words-That-Can-Be-Formed-by-Characters) | Easy | 2023-12-02 | [C++](problems/arrays-and-strings/1160-Find-Words-That-Can-Be-Formed-by-Characters/solution.cpp) |
| 1161 | [Maximum Level Sum of a Binary Tree](problems/binary-trees/1161-Maximum-Level-Sum-of-a-Binary-Tree) | Medium | 2026-01-06 (2x) | [C++](problems/binary-trees/1161-Maximum-Level-Sum-of-a-Binary-Tree/solution.cpp) |
| 1162 | [As Far from Land as Possible](problems/graphs/1162-As-Far-from-Land-as-Possible) | Medium | 2023-02-10 | [C++](problems/graphs/1162-As-Far-from-Land-as-Possible/solution.cpp) |
| 1171 | [Remove Zero Sum Consecutive Nodes from Linked List](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List) | Medium | 2024-03-12 | [C++](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List/solution.cpp) |
| 1174 | [Immediate Food Delivery II](problems/sql/1174-Immediate-Food-Delivery-II) | Medium | - | [SQL](problems/sql/1174-Immediate-Food-Delivery-II/solution.sql) |
| 1175 | [Prime Arrangements](problems/math-and-bits/1175-Prime-Arrangements) | Easy | - | [C++](problems/math-and-bits/1175-Prime-Arrangements/solution.cpp) |
| 1184 | [Distance Between Bus Stops](problems/arrays-and-strings/1184-Distance-Between-Bus-Stops) | Easy | - | [C++](problems/arrays-and-strings/1184-Distance-Between-Bus-Stops/solution.cpp) |
| 1187 | [Make Array Strictly Increasing](problems/dp-and-backtracking/1187-Make-Array-Strictly-Increasing) | Hard | 2023-06-17 | [C++](problems/dp-and-backtracking/1187-Make-Array-Strictly-Increasing/solution.cpp) |
| 1190 | [Reverse Substrings Between Each Pair of Parentheses](problems/stacks-and-queues/1190-Reverse-Substrings-Between-Each-Pair-of-Parentheses) | Medium | 2026-09-27 (2x) | [C++](problems/stacks-and-queues/1190-Reverse-Substrings-Between-Each-Pair-of-Parentheses/solution.cpp) |
| 1192 | [Critical Connections in a Network](problems/graphs/1192-Critical-Connections-in-a-Network) | Medium | 2022-05-18 (2x) | [C++](problems/graphs/1192-Critical-Connections-in-a-Network/solution.cpp) |
| 1193 | [Monthly Transactions I](problems/sql/1193-Monthly-Transactions-I) | Medium | - | [SQL](problems/sql/1193-Monthly-Transactions-I/solution.sql) |
| 1200 | [Minimum Absolute Difference](problems/arrays-and-strings/1200-Minimum-Absolute-Difference) | Easy | 2026-01-26 (2x) | [C++](problems/arrays-and-strings/1200-Minimum-Absolute-Difference/solution.cpp) |
| 1201 | [Ugly Number III](problems/binary-search/1201-Ugly-Number-III) | Medium | 2026-12-01 | [C++](problems/binary-search/1201-Ugly-Number-III/solution.cpp) |
| 1202 | [Smallest String With Swaps](problems/graphs/1202-Smallest-String-With-Swaps) | Medium | 2026-12-02 (2x) | [C++](problems/graphs/1202-Smallest-String-With-Swaps/solution.cpp) |
| 1207 | [Unique Number of Occurrences](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences) | Easy | 2024-01-17 (2x) | [C++](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences/solution.cpp) |
| 1208 | [Get Equal Substrings Within Budget](problems/two-pointers-and-sliding-window/1208-Get-Equal-Substrings-Within-Budget) | Medium | 2024-05-28 | [C++](problems/two-pointers-and-sliding-window/1208-Get-Equal-Substrings-Within-Budget/solution.cpp) |
| 1209 | [Remove All Adjacent Duplicates in String II](problems/stacks-and-queues/1209-Remove-All-Adjacent-Duplicates-in-String-II) | Medium | 2022-05-06 (2x) | [C++](problems/stacks-and-queues/1209-Remove-All-Adjacent-Duplicates-in-String-II/solution.cpp) |
| 1211 | [Queries Quality and Percentage](problems/sql/1211-Queries-Quality-and-Percentage) | Easy | - | [SQL](problems/sql/1211-Queries-Quality-and-Percentage/solution.sql) |
| 1213 | [Intersection of Three Sorted Arrays](problems/binary-search/1213-Intersection-of-Three-Sorted-Arrays) | Easy | - | [C++](problems/binary-search/1213-Intersection-of-Three-Sorted-Arrays/solution.cpp) |
| 1218 | [Longest Arithmetic Subsequence of Given Difference](problems/dp-and-backtracking/1218-Longest-Arithmetic-Subsequence-of-Given-Difference) | Medium | 2023-07-14 | [C++](problems/dp-and-backtracking/1218-Longest-Arithmetic-Subsequence-of-Given-Difference/solution.cpp) |
| 1220 | [Count Vowels Permutation](problems/dp-and-backtracking/1220-Count-Vowels-Permutation) | Medium | 2023-10-28 (3x) | [C++](problems/dp-and-backtracking/1220-Count-Vowels-Permutation/solution.cpp) |
| 1223 | [Dice Roll Simulation](problems/dp-and-backtracking/1223-Dice-Roll-Simulation) | Hard | - | [C++](problems/dp-and-backtracking/1223-Dice-Roll-Simulation/solution.cpp) |
| 1231 | [Divide Chocolate](problems/binary-search/1231-Divide-Chocolate) | Hard | - | [C++](problems/binary-search/1231-Divide-Chocolate/solution.cpp) |
| 1234 | [Replace the Substring for Balanced String](problems/two-pointers-and-sliding-window/1234-Replace-the-Substring-for-Balanced-String) | Medium | - | [C++](problems/two-pointers-and-sliding-window/1234-Replace-the-Substring-for-Balanced-String/solution.cpp) |
| 1235 | [Maximum Profit in Job Scheduling](problems/dp-and-backtracking/1235-Maximum-Profit-in-Job-Scheduling) | Hard | 2024-01-06 (3x) | [C++](problems/dp-and-backtracking/1235-Maximum-Profit-in-Job-Scheduling/solution.cpp) |
| 1244 | [Design A Leaderboard](problems/design/1244-Design-A-Leaderboard) | Medium | - | [C++](problems/design/1244-Design-A-Leaderboard/solution.cpp) |
| 1248 | [Count Number of Nice Subarrays](problems/two-pointers-and-sliding-window/1248-Count-Number-of-Nice-Subarrays) | Medium | 2024-06-22 | [C++](problems/two-pointers-and-sliding-window/1248-Count-Number-of-Nice-Subarrays/solution.cpp) |
| 1249 | [Minimum Remove to Make Valid Parentheses](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses) | Medium | 2024-04-06 (3x) | [C++](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses/solution.cpp) |
| 1250 | [Check If It Is a Good Array](problems/math-and-bits/1250-Check-If-It-Is-a-Good-Array) | Medium | - | [C++](problems/math-and-bits/1250-Check-If-It-Is-a-Good-Array/solution.cpp) |
| 1251 | [Average Selling Price](problems/sql/1251-Average-Selling-Price) | Easy | - | [SQL](problems/sql/1251-Average-Selling-Price/solution.sql) |
| 1254 | [Number of Closed Islands](problems/graphs/1254-Number-of-Closed-Islands) | Medium | 2026-10-25 (2x) | [C++](problems/graphs/1254-Number-of-Closed-Islands/solution.cpp) |
| 1255 | [Maximum Score Words Formed by Letters](problems/dp-and-backtracking/1255-Maximum-Score-Words-Formed-by-Letters) | Hard | 2024-05-24 | [C++](problems/dp-and-backtracking/1255-Maximum-Score-Words-Formed-by-Letters/solution.cpp) |
| 1260 | [Shift 2D Grid](problems/arrays-and-strings/1260-Shift-2D-Grid) | Easy | 2026-07-20 (2x) | [C++](problems/arrays-and-strings/1260-Shift-2D-Grid/solution.cpp) |
| 1262 | [Greatest Sum Divisible by Three](problems/dp-and-backtracking/1262-Greatest-Sum-Divisible-by-Three) | Medium | 2025-11-23 | [C++](problems/dp-and-backtracking/1262-Greatest-Sum-Divisible-by-Three/solution.cpp) |
| 1267 | [Count Servers that Communicate](problems/graphs/1267-Count-Servers-that-Communicate) | Medium | 2026-11-08 (2x) | [C++](problems/graphs/1267-Count-Servers-that-Communicate/solution.cpp) |
| 1269 | [Number of Ways to Stay in the Same Place After Some Steps](problems/dp-and-backtracking/1269-Number-of-Ways-to-Stay-in-the-Same-Place-After-Some-Steps) | Hard | 2023-10-15 | [C++](problems/dp-and-backtracking/1269-Number-of-Ways-to-Stay-in-the-Same-Place-After-Some-Steps/solution.cpp) |
| 1277 | [Count Square Submatrices with All Ones](problems/dp-and-backtracking/1277-Count-Square-Submatrices-with-All-Ones) | Medium | 2025-08-20 (3x) | [C++](problems/dp-and-backtracking/1277-Count-Square-Submatrices-with-All-Ones/solution.cpp) |
| 1280 | [Students and Examinations](problems/sql/1280-Students-and-Examinations) | Easy | - | [SQL](problems/sql/1280-Students-and-Examinations/solution.sql) |
| 1283 | [Find the Smallest Divisor Given a Threshold](problems/binary-search/1283-Find-the-Smallest-Divisor-Given-a-Threshold) | Medium | 2020-11-06 | [C++](problems/binary-search/1283-Find-the-Smallest-Divisor-Given-a-Threshold/solution.cpp) |
| 1287 | [Element Appearing More Than 25 In Sorted Array](problems/arrays-and-strings/1287-Element-Appearing-More-Than-25-In-Sorted-Array) | Easy | 2023-12-11 | [C++](problems/arrays-and-strings/1287-Element-Appearing-More-Than-25-In-Sorted-Array/solution.cpp) |
| 1288 | [Remove Covered Intervals](problems/greedy-and-sorting/1288-Remove-Covered-Intervals) | Medium | 2026-07-06 (3x) | [C++](problems/greedy-and-sorting/1288-Remove-Covered-Intervals/solution.cpp) |
| 1289 | [Minimum Falling Path Sum II](problems/dp-and-backtracking/1289-Minimum-Falling-Path-Sum-II) | Hard | 2024-04-26 | [C++](problems/dp-and-backtracking/1289-Minimum-Falling-Path-Sum-II/solution.cpp) |
| 1290 | [Convert Binary Number in a Linked List to Integer](problems/linked-lists/1290-Convert-Binary-Number-in-a-Linked-List-to-Integer) | Easy | 2025-07-14 (3x) | [C++](problems/linked-lists/1290-Convert-Binary-Number-in-a-Linked-List-to-Integer/solution.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits) | Easy | 2025-04-30 | [C++](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits/solution.cpp) |
| 1300 | [Sum of Mutated Array Closest to Target](problems/binary-search/1300-Sum-of-Mutated-Array-Closest-to-Target) | Medium | - | [C++](problems/binary-search/1300-Sum-of-Mutated-Array-Closest-to-Target/solution.cpp) |
| 1302 | [Deepest Leaves Sum](problems/binary-trees/1302-Deepest-Leaves-Sum) | Medium | 2022-05-15 (2x) | [C++](problems/binary-trees/1302-Deepest-Leaves-Sum/solution.cpp) |
| 1304 | [Find N Unique Integers Sum up to Zero](problems/arrays-and-strings/1304-Find-N-Unique-Integers-Sum-up-to-Zero) | Easy | 2025-09-07 | [C++](problems/arrays-and-strings/1304-Find-N-Unique-Integers-Sum-up-to-Zero/solution.cpp) |
| 1305 | [All Elements in Two Binary Search Trees](problems/binary-trees/1305-All-Elements-in-Two-Binary-Search-Trees) | Medium | 2022-01-26 (2x) | [C++](problems/binary-trees/1305-All-Elements-in-Two-Binary-Search-Trees/solution.cpp) |
| 1306 | [Jump Game III](problems/graphs/1306-Jump-Game-III) | Medium | 2026-05-17 (3x) | [C++](problems/graphs/1306-Jump-Game-III/solution.cpp) |
| 1310 | [XOR Queries of a Subarray](problems/math-and-bits/1310-XOR-Queries-of-a-Subarray) | Medium | 2024-09-13 | [C++](problems/math-and-bits/1310-XOR-Queries-of-a-Subarray/solution.cpp) |
| 1312 | [Minimum Insertion Steps to Make a String Palindrome](problems/dp-and-backtracking/1312-Minimum-Insertion-Steps-to-Make-a-String-Palindrome) | Medium | 2023-04-22 | [C++](problems/dp-and-backtracking/1312-Minimum-Insertion-Steps-to-Make-a-String-Palindrome/solution.cpp) |
| 1313 | [Decompress Run Length Encoded List](problems/arrays-and-strings/1313-Decompress-Run-Length-Encoded-List) | Easy | - | [C++](problems/arrays-and-strings/1313-Decompress-Run-Length-Encoded-List/solution.cpp) |
| 1315 | [Sum of Nodes with Even Valued Grandparent](problems/binary-trees/1315-Sum-of-Nodes-with-Even-Valued-Grandparent) | Medium | - | [C++](problems/binary-trees/1315-Sum-of-Nodes-with-Even-Valued-Grandparent/solution.cpp) |
| 1318 | [Minimum Flips to Make a OR b Equal to c](problems/math-and-bits/1318-Minimum-Flips-to-Make-a-OR-b-Equal-to-c) | Medium | 2023-06-07 | [C++](problems/math-and-bits/1318-Minimum-Flips-to-Make-a-OR-b-Equal-to-c/solution.cpp) |
| 1319 | [Number of Operations to Make Network Connected](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected) | Medium | 2023-03-23 | [C++](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected/solution.cpp) |
| 1321 | [Restaurant Growth](problems/sql/1321-Restaurant-Growth) | Medium | - | [SQL](problems/sql/1321-Restaurant-Growth/solution.sql) |
| 1323 | [Maximum 69 Number](problems/greedy-and-sorting/1323-Maximum-69-Number) | Easy | 2025-08-16 (2x) | [C++](problems/greedy-and-sorting/1323-Maximum-69-Number/solution.cpp) |
| 1325 | [Delete Leaves With a Given Value](problems/binary-trees/1325-Delete-Leaves-With-a-Given-Value) | Medium | 2024-05-17 | [C++](problems/binary-trees/1325-Delete-Leaves-With-a-Given-Value/solution.cpp) |
| 1326 | [Minimum Number of Taps to Open to Water a Garden](problems/greedy-and-sorting/1326-Minimum-Number-of-Taps-to-Open-to-Water-a-Garden) | Hard | 2023-08-31 | [C++](problems/greedy-and-sorting/1326-Minimum-Number-of-Taps-to-Open-to-Water-a-Garden/solution.cpp) |
| 1327 | [List the Products Ordered in a Period](problems/sql/1327-List-the-Products-Ordered-in-a-Period) | Easy | - | [SQL](problems/sql/1327-List-the-Products-Ordered-in-a-Period/solution.sql) |
| 1331 | [Rank Transform of an Array](problems/arrays-and-strings/1331-Rank-Transform-of-an-Array) | Easy | 2026-07-12 (2x) | [C++](problems/arrays-and-strings/1331-Rank-Transform-of-an-Array/solution.cpp) |
| 1334 | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](problems/graphs/1334-Find-the-City-With-the-Smallest-Number-of-Neighbors-at-a-Threshold-Distance) | Medium | 2024-07-26 | [C++](problems/graphs/1334-Find-the-City-With-the-Smallest-Number-of-Neighbors-at-a-Threshold-Distance/solution.cpp) |
| 1335 | [Minimum Difficulty of a Job Schedule](problems/dp-and-backtracking/1335-Minimum-Difficulty-of-a-Job-Schedule) | Hard | 2023-12-29 (2x) | [C++](problems/dp-and-backtracking/1335-Minimum-Difficulty-of-a-Job-Schedule/solution.cpp) |
| 1337 | [The K Weakest Rows in a Matrix](problems/binary-search/1337-The-K-Weakest-Rows-in-a-Matrix) | Easy | 2023-09-18 (3x) | [C++](problems/binary-search/1337-The-K-Weakest-Rows-in-a-Matrix/solution.cpp) |
| 1338 | [Reduce Array Size to The Half](problems/greedy-and-sorting/1338-Reduce-Array-Size-to-The-Half) | Medium | 2022-08-18 (2x) | [C++](problems/greedy-and-sorting/1338-Reduce-Array-Size-to-The-Half/solution.cpp) |
| 1339 | [Maximum Product of Splitted Binary Tree](problems/binary-trees/1339-Maximum-Product-of-Splitted-Binary-Tree) | Medium | 2026-01-07 (3x) | [C++](problems/binary-trees/1339-Maximum-Product-of-Splitted-Binary-Tree/solution.cpp) |
| 1340 | [Jump Game V](problems/dp-and-backtracking/1340-Jump-Game-V) | Hard | 2026-05-24 | [C++](problems/dp-and-backtracking/1340-Jump-Game-V/solution.cpp) |
| 1341 | [Movie Rating](problems/sql/1341-Movie-Rating) | Medium | - | [SQL](problems/sql/1341-Movie-Rating/solution.sql) |
| 1342 | [Number of Steps to Reduce a Number to Zero](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero) | Easy | 2022-05-27 (2x) | [C++](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero/solution.cpp) |
| 1346 | [Check If N and Its Double Exist](problems/arrays-and-strings/1346-Check-If-N-and-Its-Double-Exist) | Easy | 2024-12-01 | [C++](problems/arrays-and-strings/1346-Check-If-N-and-Its-Double-Exist/solution.cpp) |
| 1351 | [Count Negative Numbers in a Sorted Matrix](problems/binary-search/1351-Count-Negative-Numbers-in-a-Sorted-Matrix) | Easy | 2025-12-28 (2x) | [C++](problems/binary-search/1351-Count-Negative-Numbers-in-a-Sorted-Matrix/solution.cpp) |
| 1352 | [Product of the Last K Numbers](problems/design/1352-Product-of-the-Last-K-Numbers) | Medium | 2026-11-23 (2x) | [C++](problems/design/1352-Product-of-the-Last-K-Numbers/solution.cpp) |
| 1353 | [Maximum Number of Events That Can Be Attended](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended) | Medium | 2025-07-07 | [C++](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended/solution.cpp) |
| 1358 | [Number of Substrings Containing All Three Characters](problems/two-pointers-and-sliding-window/1358-Number-of-Substrings-Containing-All-Three-Characters) | Medium | 2026-06-30 (2x) | [C++](problems/two-pointers-and-sliding-window/1358-Number-of-Substrings-Containing-All-Three-Characters/solution.cpp) |
| 1359 | [Count All Valid Pickup and Delivery Options](problems/dp-and-backtracking/1359-Count-All-Valid-Pickup-and-Delivery-Options) | Hard | 2023-09-10 (2x) | [C++](problems/dp-and-backtracking/1359-Count-All-Valid-Pickup-and-Delivery-Options/solution.cpp) |
| 1361 | [Validate Binary Tree Nodes](problems/graphs/1361-Validate-Binary-Tree-Nodes) | Medium | 2023-10-17 | [C++](problems/graphs/1361-Validate-Binary-Tree-Nodes/solution.cpp) |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](problems/arrays-and-strings/1365-How-Many-Numbers-Are-Smaller-Than-the-Current-Number) | Easy | - | [C++](problems/arrays-and-strings/1365-How-Many-Numbers-Are-Smaller-Than-the-Current-Number/solution.cpp) |
| 1367 | [Linked List in Binary Tree](problems/binary-trees/1367-Linked-List-in-Binary-Tree) | Medium | 2024-09-07 | [C++](problems/binary-trees/1367-Linked-List-in-Binary-Tree/solution.cpp) |
| 1368 | [Minimum Cost to Make at Least One Valid Path in a Grid](problems/graphs/1368-Minimum-Cost-to-Make-at-Least-One-Valid-Path-in-a-Grid) | Hard | 2025-01-18 | [C++](problems/graphs/1368-Minimum-Cost-to-Make-at-Least-One-Valid-Path-in-a-Grid/solution.cpp) |
| 1372 | [Longest ZigZag Path in a Binary Tree](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree) | Medium | 2023-04-19 | [C++](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree/solution.cpp) |
| 1376 | [Time Needed to Inform All Employees](problems/graphs/1376-Time-Needed-to-Inform-All-Employees) | Medium | 2023-06-03 | [C++](problems/graphs/1376-Time-Needed-to-Inform-All-Employees/solution.cpp) |
| 1378 | [Replace Employee ID With The Unique Identifier](problems/sql/1378-Replace-Employee-ID-With-The-Unique-Identifier) | Easy | - | [SQL](problems/sql/1378-Replace-Employee-ID-With-The-Unique-Identifier/solution.sql) |
| 1379 | [Find a Corresponding Node of a Binary Tree in a Clone of That Tree](problems/binary-trees/1379-Find-a-Corresponding-Node-of-a-Binary-Tree-in-a-Clone-of-That-Tree) | Easy | 2022-05-17 (2x) | [C++](problems/binary-trees/1379-Find-a-Corresponding-Node-of-a-Binary-Tree-in-a-Clone-of-That-Tree/solution.cpp) |
| 1380 | [Lucky Numbers in a Matrix](problems/arrays-and-strings/1380-Lucky-Numbers-in-a-Matrix) | Medium | 2024-07-19 | [C++](problems/arrays-and-strings/1380-Lucky-Numbers-in-a-Matrix/solution.cpp) |
| 1381 | [Design a Stack With Increment Operation](problems/stacks-and-queues/1381-Design-a-Stack-With-Increment-Operation) | Medium | 2024-09-30 | [C++](problems/stacks-and-queues/1381-Design-a-Stack-With-Increment-Operation/solution.cpp) |
| 1382 | [Balance a Binary Search Tree](problems/binary-trees/1382-Balance-a-Binary-Search-Tree) | Medium | 2026-02-09 (2x) | [C++](problems/binary-trees/1382-Balance-a-Binary-Search-Tree/solution.cpp) |
| 1383 | [Maximum Performance of a Team](problems/greedy-and-sorting/1383-Maximum-Performance-of-a-Team) | Medium | 2022-09-11 (2x) | [C++](problems/greedy-and-sorting/1383-Maximum-Performance-of-a-Team/solution.cpp) |
| 1385 | [Find the Distance Value Between Two Arrays](problems/binary-search/1385-Find-the-Distance-Value-Between-Two-Arrays) | Easy | 2026-11-05 | [C++](problems/binary-search/1385-Find-the-Distance-Value-Between-Two-Arrays/solution.cpp) |
| 1387 | [Sort Integers by The Power Value](problems/dp-and-backtracking/1387-Sort-Integers-by-The-Power-Value) | Medium | - | [C++](problems/dp-and-backtracking/1387-Sort-Integers-by-The-Power-Value/solution.cpp) |
| 1389 | [Create Target Array in the Given Order](problems/arrays-and-strings/1389-Create-Target-Array-in-the-Given-Order) | Medium | - | [C++](problems/arrays-and-strings/1389-Create-Target-Array-in-the-Given-Order/solution.cpp) |
| 1394 | [Find Lucky Integer in an Array](problems/arrays-and-strings/1394-Find-Lucky-Integer-in-an-Array) | Medium | 2025-07-05 | [C++](problems/arrays-and-strings/1394-Find-Lucky-Integer-in-an-Array/solution.cpp) |
| 1396 | [Design Underground System](problems/design/1396-Design-Underground-System) | Medium | 2023-05-31 (3x) | [C++](problems/design/1396-Design-Underground-System/solution.cpp) |
| 1400 | [Construct K Palindrome Strings](problems/greedy-and-sorting/1400-Construct-K-Palindrome-Strings) | Medium | 2025-01-11 | [C++](problems/greedy-and-sorting/1400-Construct-K-Palindrome-Strings/solution.cpp) |
| 1402 | [Reducing Dishes](problems/dp-and-backtracking/1402-Reducing-Dishes) | Hard | 2023-03-29 | [C++](problems/dp-and-backtracking/1402-Reducing-Dishes/solution.cpp) |
| 1403 | [Minimum Subsequence in Non Increasing Order](problems/greedy-and-sorting/1403-Minimum-Subsequence-in-Non-Increasing-Order) | Easy | - | [C++](problems/greedy-and-sorting/1403-Minimum-Subsequence-in-Non-Increasing-Order/solution.cpp) |
| 1405 | [Longest Happy String](problems/greedy-and-sorting/1405-Longest-Happy-String) | Medium | 2024-10-16 | [C++](problems/greedy-and-sorting/1405-Longest-Happy-String/solution.cpp) |
| 1406 | [Stone Game III](problems/dp-and-backtracking/1406-Stone-Game-III) | Hard | 2026-08-03 (2x) | [C++](problems/dp-and-backtracking/1406-Stone-Game-III/solution.cpp) |
| 1411 | [Number of Ways to Paint N 3 Grid](problems/dp-and-backtracking/1411-Number-of-Ways-to-Paint-N-3-Grid) | Hard | 2026-01-03 | [C++](problems/dp-and-backtracking/1411-Number-of-Ways-to-Paint-N-3-Grid/solution.cpp) |
| 1414 | [Find the Minimum Number of Fibonacci Numbers Whose Sum Is K](problems/greedy-and-sorting/1414-Find-the-Minimum-Number-of-Fibonacci-Numbers-Whose-Sum-Is-K) | Medium | - | [C++](problems/greedy-and-sorting/1414-Find-the-Minimum-Number-of-Fibonacci-Numbers-Whose-Sum-Is-K/solution.cpp) |
| 1416 | [Restore The Array](problems/dp-and-backtracking/1416-Restore-The-Array) | Hard | 2023-04-23 | [C++](problems/dp-and-backtracking/1416-Restore-The-Array/solution.cpp) |
| 1420 | [Build Array Where You Can Find The Maximum Exactly K Comparisons](problems/dp-and-backtracking/1420-Build-Array-Where-You-Can-Find-The-Maximum-Exactly-K-Comparisons) | Hard | 2023-10-07 | [C++](problems/dp-and-backtracking/1420-Build-Array-Where-You-Can-Find-The-Maximum-Exactly-K-Comparisons/solution.cpp) |
| 1423 | [Maximum Points You Can Obtain from Cards](problems/two-pointers-and-sliding-window/1423-Maximum-Points-You-Can-Obtain-from-Cards) | Medium | 2022-06-26 (2x) | [C++](problems/two-pointers-and-sliding-window/1423-Maximum-Points-You-Can-Obtain-from-Cards/solution.cpp) |
| 1428 | [Leftmost Column with at Least a One](problems/binary-search/1428-Leftmost-Column-with-at-Least-a-One) | Medium | 2020-04-21 | [C++](problems/binary-search/1428-Leftmost-Column-with-at-Least-a-One/solution.cpp) |
| 1431 | [Kids With the Greatest Number of Candies](problems/arrays-and-strings/1431-Kids-With-the-Greatest-Number-of-Candies) | Medium | 2023-04-17 | [C++](problems/arrays-and-strings/1431-Kids-With-the-Greatest-Number-of-Candies/solution.cpp) |
| 1434 | [Number of Ways to Wear Different Hats to Each Other](problems/dp-and-backtracking/1434-Number-of-Ways-to-Wear-Different-Hats-to-Each-Other) | Hard | - | [C++](problems/dp-and-backtracking/1434-Number-of-Ways-to-Wear-Different-Hats-to-Each-Other/solution.cpp) |
| 1436 | [Destination City](problems/arrays-and-strings/1436-Destination-City) | Medium | 2023-12-15 | [C++](problems/arrays-and-strings/1436-Destination-City/solution.cpp) |
| 1438 | [Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit](problems/stacks-and-queues/1438-Longest-Continuous-Subarray-With-Absolute-Diff-Less-Than-or-Equal-to-Limit) | Medium | 2024-06-23 | [C++](problems/stacks-and-queues/1438-Longest-Continuous-Subarray-With-Absolute-Diff-Less-Than-or-Equal-to-Limit/solution.cpp) |
| 1441 | [Build an Array With Stack Operations](problems/stacks-and-queues/1441-Build-an-Array-With-Stack-Operations) | Medium | 2023-11-03 | [C++](problems/stacks-and-queues/1441-Build-an-Array-With-Stack-Operations/solution.cpp) |
| 1442 | [Count Triplets That Can Form Two Arrays of Equal XOR](problems/math-and-bits/1442-Count-Triplets-That-Can-Form-Two-Arrays-of-Equal-XOR) | Medium | 2024-05-30 | [C++](problems/math-and-bits/1442-Count-Triplets-That-Can-Form-Two-Arrays-of-Equal-XOR/solution.cpp) |
| 1443 | [Minimum Time to Collect All Apples in a Tree](problems/graphs/1443-Minimum-Time-to-Collect-All-Apples-in-a-Tree) | Medium | 2023-01-11 | [C++](problems/graphs/1443-Minimum-Time-to-Collect-All-Apples-in-a-Tree/solution.cpp) |
| 1444 | [Number of Ways of Cutting a Pizza](problems/dp-and-backtracking/1444-Number-of-Ways-of-Cutting-a-Pizza) | Hard | 2023-03-31 | [C++](problems/dp-and-backtracking/1444-Number-of-Ways-of-Cutting-a-Pizza/solution.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree) | Medium | 2022-09-01 (2x) | [C++](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree/solution.cpp) |
| 1450 | [Number of Students Doing Homework at a Given Time](problems/arrays-and-strings/1450-Number-of-Students-Doing-Homework-at-a-Given-Time) | Medium | - | [C++](problems/arrays-and-strings/1450-Number-of-Students-Doing-Homework-at-a-Given-Time/solution.cpp) |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length) | Medium | 2023-05-05 | [C++](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length/solution.cpp) |
| 1457 | [Pseudo Palindromic Paths in a Binary Tree](problems/binary-trees/1457-Pseudo-Palindromic-Paths-in-a-Binary-Tree) | Medium | 2024-01-24 (3x) | [C++](problems/binary-trees/1457-Pseudo-Palindromic-Paths-in-a-Binary-Tree/solution.cpp) |
| 1458 | [Max Dot Product of Two Subsequences](problems/dp-and-backtracking/1458-Max-Dot-Product-of-Two-Subsequences) | Hard | 2026-01-08 (2x) | [C++](problems/dp-and-backtracking/1458-Max-Dot-Product-of-Two-Subsequences/solution.cpp) |
| 1460 | [Make Two Arrays Equal by Reversing Subarrays](problems/arrays-and-strings/1460-Make-Two-Arrays-Equal-by-Reversing-Subarrays) | Medium | 2024-08-03 | [C++](problems/arrays-and-strings/1460-Make-Two-Arrays-Equal-by-Reversing-Subarrays/solution.cpp) |
| 1462 | [Course Schedule IV](problems/graphs/1462-Course-Schedule-IV) | Medium | 2025-01-27 | [C++](problems/graphs/1462-Course-Schedule-IV/solution.cpp) |
| 1463 | [Cherry Pickup II](problems/dp-and-backtracking/1463-Cherry-Pickup-II) | Hard | 2024-02-11 (3x) | [C++](problems/dp-and-backtracking/1463-Cherry-Pickup-II/solution.cpp) |
| 1464 | [Maximum Product of Two Elements in an Array](problems/arrays-and-strings/1464-Maximum-Product-of-Two-Elements-in-an-Array) | Medium | 2026-07-27 (2x) | [C++](problems/arrays-and-strings/1464-Maximum-Product-of-Two-Elements-in-an-Array/solution.cpp) |
| 1466 | [Reorder Routes to Make All Paths Lead to the City Zero](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero) | Medium | 2023-03-24 | [C++](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero/solution.cpp) |
| 1470 | [Shuffle the Array](problems/arrays-and-strings/1470-Shuffle-the-Array) | Medium | 2023-02-06 | [C++](problems/arrays-and-strings/1470-Shuffle-the-Array/solution.cpp) |
| 1472 | [Design Browser History](problems/design/1472-Design-Browser-History) | Medium | 2023-03-18 | [C++](problems/design/1472-Design-Browser-History/solution.cpp) |
| 1473 | [Paint House III](problems/dp-and-backtracking/1473-Paint-House-III) | Hard | 2022-07-08 | [C++](problems/dp-and-backtracking/1473-Paint-House-III/solution.cpp) |
| 1474 | [Delete N Nodes After M Nodes of a Linked List](problems/linked-lists/1474-Delete-N-Nodes-After-M-Nodes-of-a-Linked-List) | Medium | - | [C++](problems/linked-lists/1474-Delete-N-Nodes-After-M-Nodes-of-a-Linked-List/solution.cpp) |
| 1475 | [Final Prices With a Special Discount in a Shop](problems/stacks-and-queues/1475-Final-Prices-With-a-Special-Discount-in-a-Shop) | Easy | 2024-12-18 | [C++](problems/stacks-and-queues/1475-Final-Prices-With-a-Special-Discount-in-a-Shop/solution.cpp) |
| 1480 | [Running Sum of 1d Array](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array) | Easy | 2022-06-01 (2x) | [C++](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array/solution.cpp) |
| 1481 | [Least Number of Unique Integers after K Removals](problems/greedy-and-sorting/1481-Least-Number-of-Unique-Integers-after-K-Removals) | Medium | 2024-02-16 | [C++](problems/greedy-and-sorting/1481-Least-Number-of-Unique-Integers-after-K-Removals/solution.cpp) |
| 1482 | [Minimum Number of Days to Make m Bouquets](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets) | Medium | 2024-06-19 | [C++](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets/solution.cpp) |
| 1484 | [Group Sold Products By The Date](problems/sql/1484-Group-Sold-Products-By-The-Date) | Easy | - | [SQL](problems/sql/1484-Group-Sold-Products-By-The-Date/solution.sql) |
| 1486 | [XOR Operation in an Array](problems/math-and-bits/1486-XOR-Operation-in-an-Array) | Easy | - | [C++](problems/math-and-bits/1486-XOR-Operation-in-an-Array/solution.cpp) |
| 1489 | [Find Critical and Pseudo Critical Edges in Minimum Spanning Tree](problems/graphs/1489-Find-Critical-and-Pseudo-Critical-Edges-in-Minimum-Spanning-Tree) | Hard | 2023-08-19 | [C++](problems/graphs/1489-Find-Critical-and-Pseudo-Critical-Edges-in-Minimum-Spanning-Tree/solution.cpp) |
| 1491 | [Average Salary Excluding the Minimum and Maximum Salary](problems/arrays-and-strings/1491-Average-Salary-Excluding-the-Minimum-and-Maximum-Salary) | Medium | 2023-05-01 | [C++](problems/arrays-and-strings/1491-Average-Salary-Excluding-the-Minimum-and-Maximum-Salary/solution.cpp) |
| 1492 | [The kth Factor of n](problems/math-and-bits/1492-The-kth-Factor-of-n) | Medium | 2020-12-04 | [C++](problems/math-and-bits/1492-The-kth-Factor-of-n/solution.cpp) |
| 1493 | [Longest Subarray of 1s After Deleting One Element](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element) | Medium | 2025-08-24 (2x) | [C++](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element/solution.cpp) |
| 1498 | [Number of Subsequences That Satisfy the Given Sum Condition](problems/two-pointers-and-sliding-window/1498-Number-of-Subsequences-That-Satisfy-the-Given-Sum-Condition) | Medium | 2025-06-29 (2x) | [C++](problems/two-pointers-and-sliding-window/1498-Number-of-Subsequences-That-Satisfy-the-Given-Sum-Condition/solution.cpp) |
| 1502 | [Can Make Arithmetic Progression From Sequence](problems/arrays-and-strings/1502-Can-Make-Arithmetic-Progression-From-Sequence) | Medium | 2023-06-06 | [C++](problems/arrays-and-strings/1502-Can-Make-Arithmetic-Progression-From-Sequence/solution.cpp) |
| 1508 | [Range Sum of Sorted Subarray Sums](problems/stacks-and-queues/1508-Range-Sum-of-Sorted-Subarray-Sums) | Medium | 2024-08-04 | [C++](problems/stacks-and-queues/1508-Range-Sum-of-Sorted-Subarray-Sums/solution.cpp) |
| 1510 | [Stone Game IV](problems/dp-and-backtracking/1510-Stone-Game-IV) | Hard | 2026-08-10 (3x) | [C++](problems/dp-and-backtracking/1510-Stone-Game-IV/solution.cpp) |
| 1512 | [Number of Good Pairs](problems/math-and-bits/1512-Number-of-Good-Pairs) | Easy | 2023-10-03 | [C++](problems/math-and-bits/1512-Number-of-Good-Pairs/solution.cpp) |
| 1514 | [Path with Maximum Probability](problems/graphs/1514-Path-with-Maximum-Probability) | Medium | 2024-08-31 (2x) | [C++](problems/graphs/1514-Path-with-Maximum-Probability/solution.cpp) |
| 1517 | [Find Users With Valid E Mails](problems/sql/1517-Find-Users-With-Valid-E-Mails) | Easy | - | [SQL](problems/sql/1517-Find-Users-With-Valid-E-Mails/solution.sql) |
| 1518 | [Water Bottles](problems/arrays-and-strings/1518-Water-Bottles) | Medium | 2025-10-01 (2x) | [C++](problems/arrays-and-strings/1518-Water-Bottles/solution.cpp) |
| 1519 | [Number of Nodes in the Sub Tree With the Same Label](problems/graphs/1519-Number-of-Nodes-in-the-Sub-Tree-With-the-Same-Label) | Medium | 2023-01-12 | [C++](problems/graphs/1519-Number-of-Nodes-in-the-Sub-Tree-With-the-Same-Label/solution.cpp) |
| 1523 | [Count Odd Numbers in an Interval Range](problems/math-and-bits/1523-Count-Odd-Numbers-in-an-Interval-Range) | Easy | 2025-12-07 (2x) | [C++](problems/math-and-bits/1523-Count-Odd-Numbers-in-an-Interval-Range/solution.cpp) |
| 1526 | [Minimum Number of Increments on Subarrays to Form a Target Array](problems/dp-and-backtracking/1526-Minimum-Number-of-Increments-on-Subarrays-to-Form-a-Target-Array) | Hard | 2025-10-30 | [C++](problems/dp-and-backtracking/1526-Minimum-Number-of-Increments-on-Subarrays-to-Form-a-Target-Array/solution.cpp) |
| 1527 | [Patients With a Condition](problems/sql/1527-Patients-With-a-Condition) | Easy | - | [SQL](problems/sql/1527-Patients-With-a-Condition/solution.sql) |
| 1528 | [Shuffle String](problems/arrays-and-strings/1528-Shuffle-String) | Medium | - | [C++](problems/arrays-and-strings/1528-Shuffle-String/solution.cpp) |
| 1530 | [Number of Good Leaf Nodes Pairs](problems/binary-trees/1530-Number-of-Good-Leaf-Nodes-Pairs) | Medium | 2024-07-18 | [C++](problems/binary-trees/1530-Number-of-Good-Leaf-Nodes-Pairs/solution.cpp) |
| 1533 | [Find the Index of the Large Integer](problems/binary-search/1533-Find-the-Index-of-the-Large-Integer) | Hard | - | [C++](problems/binary-search/1533-Find-the-Index-of-the-Large-Integer/solution.cpp) |
| 1534 | [Count Good Triplets](problems/arrays-and-strings/1534-Count-Good-Triplets) | Medium | 2025-04-14 | [C++](problems/arrays-and-strings/1534-Count-Good-Triplets/solution.cpp) |
| 1539 | [Kth Missing Positive Number](problems/binary-search/1539-Kth-Missing-Positive-Number) | Easy | 2023-03-06 (2x) | [C++](problems/binary-search/1539-Kth-Missing-Positive-Number/solution.cpp) |
| 1541 | [Minimum Insertions to Balance a Parentheses String](problems/stacks-and-queues/1541-Minimum-Insertions-to-Balance-a-Parentheses-String) | Medium | 2026-10-09 | [C++](problems/stacks-and-queues/1541-Minimum-Insertions-to-Balance-a-Parentheses-String/solution.cpp) |
| 1544 | [Make The String Great](problems/stacks-and-queues/1544-Make-The-String-Great) | Easy | 2024-04-05 (2x) | [C++](problems/stacks-and-queues/1544-Make-The-String-Great/solution.cpp) |
| 1547 | [Minimum Cost to Cut a Stick](problems/dp-and-backtracking/1547-Minimum-Cost-to-Cut-a-Stick) | Hard | 2023-05-28 | [C++](problems/dp-and-backtracking/1547-Minimum-Cost-to-Cut-a-Stick/solution.cpp) |
| 1550 | [Three Consecutive Odds](problems/arrays-and-strings/1550-Three-Consecutive-Odds) | Medium | 2025-05-11 (2x) | [C++](problems/arrays-and-strings/1550-Three-Consecutive-Odds/solution.cpp) |
| 1552 | [Magnetic Force Between Two Balls](problems/binary-search/1552-Magnetic-Force-Between-Two-Balls) | Medium | 2024-06-20 | [C++](problems/binary-search/1552-Magnetic-Force-Between-Two-Balls/solution.cpp) |
| 1557 | [Minimum Number of Vertices to Reach All Nodes](problems/graphs/1557-Minimum-Number-of-Vertices-to-Reach-All-Nodes) | Medium | 2023-05-18 | [C++](problems/graphs/1557-Minimum-Number-of-Vertices-to-Reach-All-Nodes/solution.cpp) |
| 1559 | [Detect Cycles in 2D Grid](problems/graphs/1559-Detect-Cycles-in-2D-Grid) | Medium | 2026-04-26 | [C++](problems/graphs/1559-Detect-Cycles-in-2D-Grid/solution.cpp) |
| 1561 | [Maximum Number of Coins You Can Get](problems/greedy-and-sorting/1561-Maximum-Number-of-Coins-You-Can-Get) | Medium | 2023-11-24 | [C++](problems/greedy-and-sorting/1561-Maximum-Number-of-Coins-You-Can-Get/solution.cpp) |
| 1572 | [Matrix Diagonal Sum](problems/arrays-and-strings/1572-Matrix-Diagonal-Sum) | Medium | 2023-05-08 | [C++](problems/arrays-and-strings/1572-Matrix-Diagonal-Sum/solution.cpp) |
| 1574 | [Shortest Subarray to be Removed to Make Array Sorted](problems/two-pointers-and-sliding-window/1574-Shortest-Subarray-to-be-Removed-to-Make-Array-Sorted) | Medium | 2024-11-15 | [C++](problems/two-pointers-and-sliding-window/1574-Shortest-Subarray-to-be-Removed-to-Make-Array-Sorted/solution.cpp) |
| 1575 | [Count All Possible Routes](problems/dp-and-backtracking/1575-Count-All-Possible-Routes) | Hard | 2023-06-25 | [C++](problems/dp-and-backtracking/1575-Count-All-Possible-Routes/solution.cpp) |
| 1578 | [Minimum Time to Make Rope Colorful](problems/greedy-and-sorting/1578-Minimum-Time-to-Make-Rope-Colorful) | Medium | 2025-11-03 (3x) | [C++](problems/greedy-and-sorting/1578-Minimum-Time-to-Make-Rope-Colorful/solution.cpp) |
| 1579 | [Remove Max Number of Edges to Keep Graph Fully Traversable](problems/graphs/1579-Remove-Max-Number-of-Edges-to-Keep-Graph-Fully-Traversable) | Hard | 2024-06-30 (2x) | [C++](problems/graphs/1579-Remove-Max-Number-of-Edges-to-Keep-Graph-Fully-Traversable/solution.cpp) |
| 1581 | [Customer Who Visited but Did Not Make Any Transactions](problems/sql/1581-Customer-Who-Visited-but-Did-Not-Make-Any-Transactions) | Easy | - | [SQL](problems/sql/1581-Customer-Who-Visited-but-Did-Not-Make-Any-Transactions/solution.sql) |
| 1582 | [Special Positions in a Binary Matrix](problems/arrays-and-strings/1582-Special-Positions-in-a-Binary-Matrix) | Medium | 2026-03-04 (2x) | [C++](problems/arrays-and-strings/1582-Special-Positions-in-a-Binary-Matrix/solution.cpp) |
| 1584 | [Min Cost to Connect All Points](problems/graphs/1584-Min-Cost-to-Connect-All-Points) | Medium | 2023-09-15 (2x) | [C++](problems/graphs/1584-Min-Cost-to-Connect-All-Points/solution.cpp) |
| 1588 | [Sum of All Odd Length Subarrays](problems/arrays-and-strings/1588-Sum-of-All-Odd-Length-Subarrays) | Medium | - | [C++](problems/arrays-and-strings/1588-Sum-of-All-Odd-Length-Subarrays/solution.cpp) |
| 1594 | [Maximum Non Negative Product in a Matrix](problems/dp-and-backtracking/1594-Maximum-Non-Negative-Product-in-a-Matrix) | Medium | 2026-03-23 | [C++](problems/dp-and-backtracking/1594-Maximum-Non-Negative-Product-in-a-Matrix/solution.cpp) |
| 1598 | [Crawler Log Folder](problems/stacks-and-queues/1598-Crawler-Log-Folder) | Easy | 2024-07-10 | [C++](problems/stacks-and-queues/1598-Crawler-Log-Folder/solution.cpp) |
| 1603 | [Design Parking System](problems/design/1603-Design-Parking-System) | Easy | 2023-05-29 | [C++](problems/design/1603-Design-Parking-System/solution.cpp) |
| 1605 | [Find Valid Matrix Given Row and Column Sums](problems/greedy-and-sorting/1605-Find-Valid-Matrix-Given-Row-and-Column-Sums) | Medium | 2024-07-20 | [C++](problems/greedy-and-sorting/1605-Find-Valid-Matrix-Given-Row-and-Column-Sums/solution.cpp) |
| 1608 | [Special Array With X Elements Greater Than or Equal X](problems/binary-search/1608-Special-Array-With-X-Elements-Greater-Than-or-Equal-X) | Easy | 2024-05-27 | [C++](problems/binary-search/1608-Special-Array-With-X-Elements-Greater-Than-or-Equal-X/solution.cpp) |
| 1609 | [Even Odd Tree](problems/binary-trees/1609-Even-Odd-Tree) | Medium | 2024-02-29 | [C++](problems/binary-trees/1609-Even-Odd-Tree/solution.cpp) |
| 1614 | [Maximum Nesting Depth of the Parentheses](problems/stacks-and-queues/1614-Maximum-Nesting-Depth-of-the-Parentheses) | Easy | 2026-09-28 (2x) | [C++](problems/stacks-and-queues/1614-Maximum-Nesting-Depth-of-the-Parentheses/solution.cpp) |
| 1615 | [Maximal Network Rank](problems/graphs/1615-Maximal-Network-Rank) | Medium | 2023-08-18 | [C++](problems/graphs/1615-Maximal-Network-Rank/solution.cpp) |
| 1619 | [Mean of Array After Removing Some Elements](problems/arrays-and-strings/1619-Mean-of-Array-After-Removing-Some-Elements) | Medium | - | [C++](problems/arrays-and-strings/1619-Mean-of-Array-After-Removing-Some-Elements/solution.cpp) |
| 1626 | [Best Team With No Conflicts](problems/dp-and-backtracking/1626-Best-Team-With-No-Conflicts) | Medium | 2023-01-31 | [C++](problems/dp-and-backtracking/1626-Best-Team-With-No-Conflicts/solution.cpp) |
| 1631 | [Path With Minimum Effort](problems/graphs/1631-Path-With-Minimum-Effort) | Medium | 2023-09-16 (3x) | [C++](problems/graphs/1631-Path-With-Minimum-Effort/solution.cpp) |
| 1633 | [Percentage of Users Attended a Contest](problems/sql/1633-Percentage-of-Users-Attended-a-Contest) | Easy | - | [SQL](problems/sql/1633-Percentage-of-Users-Attended-a-Contest/solution.sql) |
| 1634 | [Add Two Polynomials Represented as Linked Lists](problems/linked-lists/1634-Add-Two-Polynomials-Represented-as-Linked-Lists) | Medium | - | [C++](problems/linked-lists/1634-Add-Two-Polynomials-Represented-as-Linked-Lists/solution.cpp) |
| 1636 | [Sort Array by Increasing Frequency](problems/arrays-and-strings/1636-Sort-Array-by-Increasing-Frequency) | Medium | 2024-07-23 | [C++](problems/arrays-and-strings/1636-Sort-Array-by-Increasing-Frequency/solution.cpp) |
| 1639 | [Number of Ways to Form a Target String Given a Dictionary](problems/dp-and-backtracking/1639-Number-of-Ways-to-Form-a-Target-String-Given-a-Dictionary) | Hard | 2024-12-29 (2x) | [C++](problems/dp-and-backtracking/1639-Number-of-Ways-to-Form-a-Target-String-Given-a-Dictionary/solution.cpp) |
| 1641 | [Count Sorted Vowel Strings](problems/dp-and-backtracking/1641-Count-Sorted-Vowel-Strings) | Medium | 2022-05-11 (2x) | [C++](problems/dp-and-backtracking/1641-Count-Sorted-Vowel-Strings/solution.cpp) |
| 1642 | [Furthest Building You Can Reach](problems/greedy-and-sorting/1642-Furthest-Building-You-Can-Reach) | Medium | 2024-02-17 (3x) | [C++](problems/greedy-and-sorting/1642-Furthest-Building-You-Can-Reach/solution.cpp) |
| 1647 | [Minimum Deletions to Make Character Frequencies Unique](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique) | Medium | 2023-09-12 (2x) | [C++](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique/solution.cpp) |
| 1648 | [Sell Diminishing Valued Colored Balls](problems/binary-search/1648-Sell-Diminishing-Valued-Colored-Balls) | Medium | - | [C++](problems/binary-search/1648-Sell-Diminishing-Valued-Colored-Balls/solution.cpp) |
| 1657 | [Determine if Two Strings Are Close](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close) | Medium | 2024-01-14 (3x) | [C++](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close/solution.cpp) |
| 1658 | [Minimum Operations to Reduce X to Zero](problems/two-pointers-and-sliding-window/1658-Minimum-Operations-to-Reduce-X-to-Zero) | Medium | 2026-09-23 (4x) | [C++](problems/two-pointers-and-sliding-window/1658-Minimum-Operations-to-Reduce-X-to-Zero/solution.cpp) |
| 1661 | [Average Time of Process per Machine](problems/sql/1661-Average-Time-of-Process-per-Machine) | Easy | - | [SQL](problems/sql/1661-Average-Time-of-Process-per-Machine/solution.sql) |
| 1663 | [Smallest String With A Given Numeric Value](problems/greedy-and-sorting/1663-Smallest-String-With-A-Given-Numeric-Value) | Medium | 2022-03-22 (2x) | [C++](problems/greedy-and-sorting/1663-Smallest-String-With-A-Given-Numeric-Value/solution.cpp) |
| 1667 | [Fix Names in a Table](problems/sql/1667-Fix-Names-in-a-Table) | Easy | - | [SQL](problems/sql/1667-Fix-Names-in-a-Table/solution.sql) |
| 1669 | [Merge In Between Linked Lists](problems/linked-lists/1669-Merge-In-Between-Linked-Lists) | Medium | 2024-03-20 | [C++](problems/linked-lists/1669-Merge-In-Between-Linked-Lists/solution.cpp) |
| 1670 | [Design Front Middle Back Queue](problems/stacks-and-queues/1670-Design-Front-Middle-Back-Queue) | Medium | - | [C++](problems/stacks-and-queues/1670-Design-Front-Middle-Back-Queue/solution.cpp) |
| 1672 | [Richest Customer Wealth](problems/arrays-and-strings/1672-Richest-Customer-Wealth) | Easy | 2022-01-31 | [C++](problems/arrays-and-strings/1672-Richest-Customer-Wealth/solution.cpp) |
| 1673 | [Find the Most Competitive Subsequence](problems/stacks-and-queues/1673-Find-the-Most-Competitive-Subsequence) | Medium | 2021-01-21 | [C++](problems/stacks-and-queues/1673-Find-the-Most-Competitive-Subsequence/solution.cpp) |
| 1679 | [Max Number of K Sum Pairs](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) | Medium | 2022-05-04 (2x) | [C++ (2)](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) |
| 1680 | [Concatenation of Consecutive Binary Numbers](problems/math-and-bits/1680-Concatenation-of-Consecutive-Binary-Numbers) | Medium | 2026-02-28 (3x) | [C++](problems/math-and-bits/1680-Concatenation-of-Consecutive-Binary-Numbers/solution.cpp) |
| 1695 | [Maximum Erasure Value](problems/two-pointers-and-sliding-window/1695-Maximum-Erasure-Value) | Medium | 2025-07-22 (3x) | [C++](problems/two-pointers-and-sliding-window/1695-Maximum-Erasure-Value/solution.cpp) |
| 1696 | [Jump Game VI](problems/dp-and-backtracking/1696-Jump-Game-VI) | Medium | 2022-07-09 (2x) | [C++](problems/dp-and-backtracking/1696-Jump-Game-VI/solution.cpp) |
| 1697 | [Checking Existence of Edge Length Limited Paths](problems/graphs/1697-Checking-Existence-of-Edge-Length-Limited-Paths) | Hard | 2023-04-29 | [C++](problems/graphs/1697-Checking-Existence-of-Edge-Length-Limited-Paths/solution.cpp) |
| 1700 | [Number of Students Unable to Eat Lunch](problems/stacks-and-queues/1700-Number-of-Students-Unable-to-Eat-Lunch) | Easy | 2024-04-08 | [C++](problems/stacks-and-queues/1700-Number-of-Students-Unable-to-Eat-Lunch/solution.cpp) |
| 1710 | [Maximum Units on a Truck](problems/greedy-and-sorting/1710-Maximum-Units-on-a-Truck) | Easy | 2022-07-01 (2x) | [C++](problems/greedy-and-sorting/1710-Maximum-Units-on-a-Truck/solution.cpp) |
| 1712 | [Ways to Split Array Into Three Subarrays](problems/binary-search/1712-Ways-to-Split-Array-Into-Three-Subarrays) | Medium | - | [C++](problems/binary-search/1712-Ways-to-Split-Array-Into-Three-Subarrays/solution.cpp) |
| 1717 | [Maximum Score From Removing Substrings](problems/greedy-and-sorting/1717-Maximum-Score-From-Removing-Substrings) | Medium | 2025-07-23 (2x) | [C++](problems/greedy-and-sorting/1717-Maximum-Score-From-Removing-Substrings/solution.cpp) |
| 1720 | [Decode XORed Array](problems/math-and-bits/1720-Decode-XORed-Array) | Easy | - | [C++](problems/math-and-bits/1720-Decode-XORed-Array/solution.cpp) |
| 1721 | [Swapping Nodes in a Linked List](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List) | Medium | 2023-05-15 (3x) | [C++](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List/solution.cpp) |
| 1732 | [Find the Highest Altitude](problems/arrays-and-strings/1732-Find-the-Highest-Altitude) | Easy | 2026-06-19 (2x) | [C++](problems/arrays-and-strings/1732-Find-the-Highest-Altitude/solution.cpp) |
| 1733 | [Minimum Number of People to Teach](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach) | Medium | 2025-09-10 | [C++](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach/solution.cpp) |
| 1749 | [Maximum Absolute Sum of Any Subarray](problems/dp-and-backtracking/1749-Maximum-Absolute-Sum-of-Any-Subarray) | Medium | 2025-02-26 | [C++](problems/dp-and-backtracking/1749-Maximum-Absolute-Sum-of-Any-Subarray/solution.cpp) |
| 1750 | [Minimum Length of String After Deleting Similar Ends](problems/two-pointers-and-sliding-window/1750-Minimum-Length-of-String-After-Deleting-Similar-Ends) | Medium | 2024-03-05 | [C++](problems/two-pointers-and-sliding-window/1750-Minimum-Length-of-String-After-Deleting-Similar-Ends/solution.cpp) |
| 1757 | [Recyclable Low Fat Products](problems/sql/1757-Recyclable-Low-Fat-Products) | Easy | - | [SQL](problems/sql/1757-Recyclable-Low-Fat-Products/solution.sql) |
| 1760 | [Minimum Limit of Balls in a Bag](problems/binary-search/1760-Minimum-Limit-of-Balls-in-a-Bag) | Medium | 2024-12-07 | [C++](problems/binary-search/1760-Minimum-Limit-of-Balls-in-a-Bag/solution.cpp) |
| 1762 | [Buildings With an Ocean View](problems/stacks-and-queues/1762-Buildings-With-an-Ocean-View) | Medium | - | [C++](problems/stacks-and-queues/1762-Buildings-With-an-Ocean-View/solution.cpp) |
| 1768 | [Merge Strings Alternately](problems/two-pointers-and-sliding-window/1768-Merge-Strings-Alternately) | Medium | 2023-04-18 | [C++](problems/two-pointers-and-sliding-window/1768-Merge-Strings-Alternately/solution.cpp) |
| 1770 | [Maximum Score from Performing Multiplication Operations](problems/dp-and-backtracking/1770-Maximum-Score-from-Performing-Multiplication-Operations) | Hard | 2022-09-16 | [C++](problems/dp-and-backtracking/1770-Maximum-Score-from-Performing-Multiplication-Operations/solution.cpp) |
| 1774 | [Closest Dessert Cost](problems/dp-and-backtracking/1774-Closest-Dessert-Cost) | Medium | - | [C++](problems/dp-and-backtracking/1774-Closest-Dessert-Cost/solution.cpp) |
| 1786 | [Number of Restricted Paths From First to Last Node](problems/graphs/1786-Number-of-Restricted-Paths-From-First-to-Last-Node) | Medium | - | [C++](problems/graphs/1786-Number-of-Restricted-Paths-From-First-to-Last-Node/solution.cpp) |
| 1789 | [Primary Department for Each Employee](problems/sql/1789-Primary-Department-for-Each-Employee) | Medium | - | [SQL](problems/sql/1789-Primary-Department-for-Each-Employee/solution.sql) |
| 1791 | [Find Center of Star Graph](problems/graphs/1791-Find-Center-of-Star-Graph) | Easy | 2024-06-27 | [C++](problems/graphs/1791-Find-Center-of-Star-Graph/solution.cpp) |
| 1792 | [Maximum Average Pass Ratio](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio) | Medium | 2025-09-01 (2x) | [Python](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio/solution.py) |
| 1802 | [Maximum Value at a Given Index in a Bounded Array](problems/binary-search/1802-Maximum-Value-at-a-Given-Index-in-a-Bounded-Array) | Medium | 2023-06-10 | [C++](problems/binary-search/1802-Maximum-Value-at-a-Given-Index-in-a-Bounded-Array/solution.cpp) |
| 1823 | [Find the Winner of the Circular Game](problems/math-and-bits/1823-Find-the-Winner-of-the-Circular-Game) | Medium | 2024-07-08 | [C++](problems/math-and-bits/1823-Find-the-Winner-of-the-Circular-Game/solution.cpp) |
| 1824 | [Minimum Sideway Jumps](problems/dp-and-backtracking/1824-Minimum-Sideway-Jumps) | Medium | - | [C++](problems/dp-and-backtracking/1824-Minimum-Sideway-Jumps/solution.cpp) |
| 1825 | [Finding MK Average](problems/stacks-and-queues/1825-Finding-MK-Average) | Medium | - | [C++](problems/stacks-and-queues/1825-Finding-MK-Average/solution.cpp) |
| 1829 | [Maximum XOR for Each Query](problems/math-and-bits/1829-Maximum-XOR-for-Each-Query) | Medium | 2024-11-08 | [C++](problems/math-and-bits/1829-Maximum-XOR-for-Each-Query/solution.cpp) |
| 1833 | [Maximum Ice Cream Bars](problems/greedy-and-sorting/1833-Maximum-Ice-Cream-Bars) | Easy | 2026-06-21 (2x) | [C++](problems/greedy-and-sorting/1833-Maximum-Ice-Cream-Bars/solution.cpp) |
| 1834 | [Single Threaded CPU](problems/greedy-and-sorting/1834-Single-Threaded-CPU) | Medium | 2022-12-29 | [C++](problems/greedy-and-sorting/1834-Single-Threaded-CPU/solution.cpp) |
| 1836 | [Remove Duplicates From an Unsorted Linked List](problems/linked-lists/1836-Remove-Duplicates-From-an-Unsorted-Linked-List) | Medium | - | [C++](problems/linked-lists/1836-Remove-Duplicates-From-an-Unsorted-Linked-List/solution.cpp) |
| 1838 | [Frequency of the Most Frequent Element](problems/two-pointers-and-sliding-window/1838-Frequency-of-the-Most-Frequent-Element) | Medium | 2023-11-18 | [C++](problems/two-pointers-and-sliding-window/1838-Frequency-of-the-Most-Frequent-Element/solution.cpp) |
| 1845 | [Seat Reservation Manager](problems/stacks-and-queues/1845-Seat-Reservation-Manager) | Medium | 2023-11-06 | [C++](problems/stacks-and-queues/1845-Seat-Reservation-Manager/solution.cpp) |
| 1846 | [Maximum Element After Decreasing and Rearranging](problems/greedy-and-sorting/1846-Maximum-Element-After-Decreasing-and-Rearranging) | Medium | 2026-06-28 (2x) | [C++](problems/greedy-and-sorting/1846-Maximum-Element-After-Decreasing-and-Rearranging/solution.cpp) |
| 1855 | [Maximum Distance Between a Pair of Values](problems/binary-search/1855-Maximum-Distance-Between-a-Pair-of-Values) | Medium | 2026-04-19 | [C++](problems/binary-search/1855-Maximum-Distance-Between-a-Pair-of-Values/solution.cpp) |
| 1856 | [Maximum Subarray Min Product](problems/stacks-and-queues/1856-Maximum-Subarray-Min-Product) | Medium | - | [C++](problems/stacks-and-queues/1856-Maximum-Subarray-Min-Product/solution.cpp) |
| 1870 | [Minimum Speed to Arrive on Time](problems/binary-search/1870-Minimum-Speed-to-Arrive-on-Time) | Medium | 2023-07-26 | [C++](problems/binary-search/1870-Minimum-Speed-to-Arrive-on-Time/solution.cpp) |
| 1876 | [Substrings of Size Three with Distinct Characters](problems/two-pointers-and-sliding-window/1876-Substrings-of-Size-Three-with-Distinct-Characters) | Medium | - | [C++](problems/two-pointers-and-sliding-window/1876-Substrings-of-Size-Three-with-Distinct-Characters/solution.cpp) |
| 1882 | [Process Tasks Using Servers](problems/stacks-and-queues/1882-Process-Tasks-Using-Servers) | Medium | 2026-11-07 | [C++](problems/stacks-and-queues/1882-Process-Tasks-Using-Servers/solution.cpp) |
| 1894 | [Find the Student that Will Replace the Chalk](problems/binary-search/1894-Find-the-Student-that-Will-Replace-the-Chalk) | Medium | 2024-09-02 | [C++](problems/binary-search/1894-Find-the-Student-that-Will-Replace-the-Chalk/solution.cpp) |
| 1898 | [Maximum Number of Removable Characters](problems/binary-search/1898-Maximum-Number-of-Removable-Characters) | Medium | - | [C++](problems/binary-search/1898-Maximum-Number-of-Removable-Characters/solution.cpp) |
| 1899 | [Merge Triplets to Form Target Triplet](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet) | Medium | - | [C++](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet/solution.cpp) |
| 1901 | [Find a Peak Element II](problems/binary-search/1901-Find-a-Peak-Element-II) | Medium | - | [C++](problems/binary-search/1901-Find-a-Peak-Element-II/solution.cpp) |
| 1905 | [Count Sub Islands](problems/graphs/1905-Count-Sub-Islands) | Medium | 2024-08-28 | [C++](problems/graphs/1905-Count-Sub-Islands/solution.cpp) |
| 1907 | [Count Salary Categories](problems/sql/1907-Count-Salary-Categories) | Medium | - | [SQL](problems/sql/1907-Count-Salary-Categories/solution.sql) |
| 1912 | [Design Movie Rental System](problems/design/1912-Design-Movie-Rental-System) | Hard | 2025-09-21 | [C++](problems/design/1912-Design-Movie-Rental-System/solution.cpp) |
| 1921 | [Eliminate Maximum Number of Monsters](problems/greedy-and-sorting/1921-Eliminate-Maximum-Number-of-Monsters) | Medium | 2023-11-07 | [C++](problems/greedy-and-sorting/1921-Eliminate-Maximum-Number-of-Monsters/solution.cpp) |
| 1922 | [Count Good Numbers](problems/math-and-bits/1922-Count-Good-Numbers) | Medium | 2025-04-13 | [C++](problems/math-and-bits/1922-Count-Good-Numbers/solution.cpp) |
| 1926 | [Nearest Exit from Entrance in Maze](problems/graphs/1926-Nearest-Exit-from-Entrance-in-Maze) | Medium | 2022-11-21 | [C++](problems/graphs/1926-Nearest-Exit-from-Entrance-in-Maze/solution.cpp) |
| 1932 | [Merge BSTs to Create Single BST](problems/binary-trees/1932-Merge-BSTs-to-Create-Single-BST) | Medium | - | [C++](problems/binary-trees/1932-Merge-BSTs-to-Create-Single-BST/solution.cpp) |
| 1934 | [Confirmation Rate](problems/sql/1934-Confirmation-Rate) | Medium | - | [SQL](problems/sql/1934-Confirmation-Rate/solution.sql) |
| 1935 | [Maximum Number of Words You Can Type](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type) | Easy | 2025-09-15 | [C++ (2)](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type), [Notes](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type/readme.md) |
| 1937 | [Maximum Number of Points with Cost](problems/dp-and-backtracking/1937-Maximum-Number-of-Points-with-Cost) | Medium | 2024-08-17 | [C++](problems/dp-and-backtracking/1937-Maximum-Number-of-Points-with-Cost/solution.cpp) |
| 1942 | [The Number of the Smallest Unoccupied Chair](problems/stacks-and-queues/1942-The-Number-of-the-Smallest-Unoccupied-Chair) | Medium | 2024-10-11 | [C++](problems/stacks-and-queues/1942-The-Number-of-the-Smallest-Unoccupied-Chair/solution.cpp) |
| 1944 | [Number of Visible People in a Queue](problems/stacks-and-queues/1944-Number-of-Visible-People-in-a-Queue) | Medium | - | [C++](problems/stacks-and-queues/1944-Number-of-Visible-People-in-a-Queue/solution.cpp) |
| 1962 | [Remove Stones to Minimize the Total](problems/stacks-and-queues/1962-Remove-Stones-to-Minimize-the-Total) | Medium | 2022-12-28 | [C++](problems/stacks-and-queues/1962-Remove-Stones-to-Minimize-the-Total/solution.cpp) |
| 1963 | [Minimum Number of Swaps to Make the String Balanced](problems/greedy-and-sorting/1963-Minimum-Number-of-Swaps-to-Make-the-String-Balanced) | Medium | 2024-10-08 | [C++](problems/greedy-and-sorting/1963-Minimum-Number-of-Swaps-to-Make-the-String-Balanced/solution.cpp) |
| 1971 | [Find if Path Exists in Graph](problems/graphs/1971-Find-if-Path-Exists-in-Graph) | Easy | 2024-04-21 (2x) | [C++](problems/graphs/1971-Find-if-Path-Exists-in-Graph/solution.cpp) |
| 1976 | [Number of Ways to Arrive at Destination](problems/graphs/1976-Number-of-Ways-to-Arrive-at-Destination) | Medium | 2025-03-23 | [C++](problems/graphs/1976-Number-of-Ways-to-Arrive-at-Destination/solution.cpp) |
| 1978 | [Employees Whose Manager Left the Company](problems/sql/1978-Employees-Whose-Manager-Left-the-Company) | Medium | - | [SQL](problems/sql/1978-Employees-Whose-Manager-Left-the-Company/solution.sql) |
| 1984 | [Minimum Difference Between Highest and Lowest of K Scores](problems/two-pointers-and-sliding-window/1984-Minimum-Difference-Between-Highest-and-Lowest-of-K-Scores) | Medium | 2026-01-25 | [C++](problems/two-pointers-and-sliding-window/1984-Minimum-Difference-Between-Highest-and-Lowest-of-K-Scores/solution.cpp) |
| 1986 | [Minimum Number of Work Sessions to Finish the Tasks](problems/dp-and-backtracking/1986-Minimum-Number-of-Work-Sessions-to-Finish-the-Tasks) | Medium | - | [C++](problems/dp-and-backtracking/1986-Minimum-Number-of-Work-Sessions-to-Finish-the-Tasks/solution.cpp) |
| 2000 | [Reverse Prefix of Word](problems/two-pointers-and-sliding-window/2000-Reverse-Prefix-of-Word) | Medium | 2024-05-01 | [C++](problems/two-pointers-and-sliding-window/2000-Reverse-Prefix-of-Word/solution.cpp) |
| 2001 | [Number of Pairs of Interchangeable Rectangles](problems/math-and-bits/2001-Number-of-Pairs-of-Interchangeable-Rectangles) | Medium | - | [C++](problems/math-and-bits/2001-Number-of-Pairs-of-Interchangeable-Rectangles/solution.cpp) |
| 2007 | [Find Original Array From Doubled Array](problems/greedy-and-sorting/2007-Find-Original-Array-From-Doubled-Array) | Medium | 2022-09-15 | [C++](problems/greedy-and-sorting/2007-Find-Original-Array-From-Doubled-Array/solution.cpp) |
| 2024 | [Maximize the Confusion of an Exam](problems/two-pointers-and-sliding-window/2024-Maximize-the-Confusion-of-an-Exam) | Medium | 2023-07-07 | [C++](problems/two-pointers-and-sliding-window/2024-Maximize-the-Confusion-of-an-Exam/solution.cpp) |
| 2034 | [Stock Price Fluctuation](problems/design/2034-Stock-Price-Fluctuation) | Medium | - | [C++](problems/design/2034-Stock-Price-Fluctuation/solution.cpp) |
| 2046 | [Sort Linked List Already Sorted Using Absolute Values](problems/linked-lists/2046-Sort-Linked-List-Already-Sorted-Using-Absolute-Values) | Medium | - | [C++](problems/linked-lists/2046-Sort-Linked-List-Already-Sorted-Using-Absolute-Values/solution.cpp) |
| 2049 | [Count Nodes With the Highest Score](problems/binary-trees/2049-Count-Nodes-With-the-Highest-Score) | Medium | - | [C++](problems/binary-trees/2049-Count-Nodes-With-the-Highest-Score/solution.cpp) |
| 2050 | [Parallel Courses III](problems/graphs/2050-Parallel-Courses-III) | Hard | 2023-10-18 | [C++](problems/graphs/2050-Parallel-Courses-III/solution.cpp) |
| 2055 | [Plates Between Candles](problems/binary-search/2055-Plates-Between-Candles) | Medium | - | [C++](problems/binary-search/2055-Plates-Between-Candles/solution.cpp) |
| 2058 | [Find the Minimum and Maximum Number of Nodes Between Critical Points](problems/linked-lists/2058-Find-the-Minimum-and-Maximum-Number-of-Nodes-Between-Critical-Points) | Medium | 2026-08-31 (2x) | [C++](problems/linked-lists/2058-Find-the-Minimum-and-Maximum-Number-of-Nodes-Between-Critical-Points/solution.cpp) |
| 2064 | [Minimized Maximum of Products Distributed to Any Store](problems/binary-search/2064-Minimized-Maximum-of-Products-Distributed-to-Any-Store) | Medium | 2024-11-14 | [C++](problems/binary-search/2064-Minimized-Maximum-of-Products-Distributed-to-Any-Store/solution.cpp) |
| 2070 | [Most Beautiful Item for Each Query](problems/binary-search/2070-Most-Beautiful-Item-for-Each-Query) | Medium | 2024-11-12 | [C++](problems/binary-search/2070-Most-Beautiful-Item-for-Each-Query/solution.cpp) |
| 2073 | [Time Needed to Buy Tickets](problems/stacks-and-queues/2073-Time-Needed-to-Buy-Tickets) | Medium | 2024-04-09 | [C++](problems/stacks-and-queues/2073-Time-Needed-to-Buy-Tickets/solution.cpp) |
| 2074 | [Reverse Nodes in Even Length Groups](problems/linked-lists/2074-Reverse-Nodes-in-Even-Length-Groups) | Medium | - | [C++](problems/linked-lists/2074-Reverse-Nodes-in-Even-Length-Groups/solution.cpp) |
| 2089 | [Find Target Indices After Sorting Array](problems/binary-search/2089-Find-Target-Indices-After-Sorting-Array) | Easy | 2026-10-19 | [C++](problems/binary-search/2089-Find-Target-Indices-After-Sorting-Array/solution.cpp) |
| 2090 | [K Radius Subarray Averages](problems/two-pointers-and-sliding-window/2090-K-Radius-Subarray-Averages) | Medium | 2023-06-20 | [C++](problems/two-pointers-and-sliding-window/2090-K-Radius-Subarray-Averages/solution.cpp) |
| 2095 | [Delete the Middle Node of a Linked List](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List) | Medium | 2026-06-15 (2x) | [C++](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List/solution.cpp) |
| 2096 | [Step By Step Directions From a Binary Tree Node to Another](problems/binary-trees/2096-Step-By-Step-Directions-From-a-Binary-Tree-Node-to-Another) | Medium | 2024-07-16 | [C++](problems/binary-trees/2096-Step-By-Step-Directions-From-a-Binary-Tree-Node-to-Another/solution.cpp) |
| 2101 | [Detonate the Maximum Bombs](problems/graphs/2101-Detonate-the-Maximum-Bombs) | Medium | 2023-06-02 | [C++](problems/graphs/2101-Detonate-the-Maximum-Bombs/solution.cpp) |
| 2102 | [Sequentially Ordinal Rank Tracker](problems/stacks-and-queues/2102-Sequentially-Ordinal-Rank-Tracker) | Medium | - | [C++](problems/stacks-and-queues/2102-Sequentially-Ordinal-Rank-Tracker/solution.cpp) |
| 2104 | [Sum of Subarray Ranges](problems/stacks-and-queues/2104-Sum-of-Subarray-Ranges) | Medium | - | [C++](problems/stacks-and-queues/2104-Sum-of-Subarray-Ranges/solution.cpp) |
| 2105 | [Watering Plants II](problems/two-pointers-and-sliding-window/2105-Watering-Plants-II) | Medium | - | [C++](problems/two-pointers-and-sliding-window/2105-Watering-Plants-II/solution.cpp) |
| 2108 | [Find First Palindromic String in the Array](problems/two-pointers-and-sliding-window/2108-Find-First-Palindromic-String-in-the-Array) | Medium | 2024-02-13 | [C++](problems/two-pointers-and-sliding-window/2108-Find-First-Palindromic-String-in-the-Array/solution.cpp) |
| 2130 | [Maximum Twin Sum of a Linked List](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List) | Medium | 2026-06-14 (2x) | [C++](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List/solution.cpp) |
| 2136 | [Earliest Possible Day of Full Bloom](problems/greedy-and-sorting/2136-Earliest-Possible-Day-of-Full-Bloom) | Hard | 2022-10-29 | [C++](problems/greedy-and-sorting/2136-Earliest-Possible-Day-of-Full-Bloom/solution.cpp) |
| 2140 | [Solving Questions With Brainpower](problems/dp-and-backtracking/2140-Solving-Questions-With-Brainpower) | Medium | 2025-04-01 (2x) | [C++](problems/dp-and-backtracking/2140-Solving-Questions-With-Brainpower/solution.cpp) |
| 2169 | [Count Operations to Obtain Zero](problems/math-and-bits/2169-Count-Operations-to-Obtain-Zero) | Medium | 2025-11-09 | [C++](problems/math-and-bits/2169-Count-Operations-to-Obtain-Zero/solution.cpp) |
| 2178 | [Maximum Split of Positive Even Integers](problems/greedy-and-sorting/2178-Maximum-Split-of-Positive-Even-Integers) | Medium | - | [C++](problems/greedy-and-sorting/2178-Maximum-Split-of-Positive-Even-Integers/solution.cpp) |
| 2181 | [Merge Nodes in Between Zeros](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros) | Medium | 2024-07-04 | [C++](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros/solution.cpp) |
| 2187 | [Minimum Time to Complete Trips](problems/binary-search/2187-Minimum-Time-to-Complete-Trips) | Medium | 2023-03-07 | [C++](problems/binary-search/2187-Minimum-Time-to-Complete-Trips/solution.cpp) |
| 2192 | [All Ancestors of a Node in a Directed Acyclic Graph](problems/graphs/2192-All-Ancestors-of-a-Node-in-a-Directed-Acyclic-Graph) | Medium | 2024-06-29 | [C++](problems/graphs/2192-All-Ancestors-of-a-Node-in-a-Directed-Acyclic-Graph/solution.cpp) |
| 2196 | [Create Binary Tree From Descriptions](problems/binary-trees/2196-Create-Binary-Tree-From-Descriptions) | Medium | 2026-06-07 (2x) | [C++](problems/binary-trees/2196-Create-Binary-Tree-From-Descriptions/solution.cpp) |
| 2197 | [Replace Non Coprime Numbers in Array](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) | Hard | 2025-09-16 | [C++ (2)](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) |
| 2200 | [Find All K Distant Indices in an Array](problems/two-pointers-and-sliding-window/2200-Find-All-K-Distant-Indices-in-an-Array) | Medium | 2025-06-24 | [C++](problems/two-pointers-and-sliding-window/2200-Find-All-K-Distant-Indices-in-an-Array/solution.cpp) |
| 2203 | [Minimum Weighted Subgraph With the Required Paths](problems/graphs/2203-Minimum-Weighted-Subgraph-With-the-Required-Paths) | Medium | - | [C++](problems/graphs/2203-Minimum-Weighted-Subgraph-With-the-Required-Paths/solution.cpp) |
| 2208 | [Minimum Operations to Halve Array Sum](problems/stacks-and-queues/2208-Minimum-Operations-to-Halve-Array-Sum) | Medium | - | [C++](problems/stacks-and-queues/2208-Minimum-Operations-to-Halve-Array-Sum/solution.cpp) |
| 2211 | [Count Collisions on a Road](problems/stacks-and-queues/2211-Count-Collisions-on-a-Road) | Medium | 2025-12-04 | [C++](problems/stacks-and-queues/2211-Count-Collisions-on-a-Road/solution.cpp) |
| 2215 | [Find the Difference of Two Arrays](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays) | Easy | 2023-05-03 | [C++](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays/solution.cpp) |
| 2220 | [Minimum Bit Flips to Convert Number](problems/math-and-bits/2220-Minimum-Bit-Flips-to-Convert-Number) | Medium | 2024-09-11 | [C++](problems/math-and-bits/2220-Minimum-Bit-Flips-to-Convert-Number/solution.cpp) |
| 2226 | [Maximum Candies Allocated to K Children](problems/binary-search/2226-Maximum-Candies-Allocated-to-K-Children) | Medium | 2025-03-14 | [C++](problems/binary-search/2226-Maximum-Candies-Allocated-to-K-Children/solution.cpp) |
| 2244 | [Minimum Rounds to Complete All Tasks](problems/greedy-and-sorting/2244-Minimum-Rounds-to-Complete-All-Tasks) | Medium | 2023-01-04 | [C++](problems/greedy-and-sorting/2244-Minimum-Rounds-to-Complete-All-Tasks/solution.cpp) |
| 2258 | [Escape the Spreading Fire](problems/binary-search/2258-Escape-the-Spreading-Fire) | Medium | - | [C++](problems/binary-search/2258-Escape-the-Spreading-Fire/solution.cpp) |
| 2264 | [Largest 3 Same Digit Number in String](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String) | Easy | 2025-08-14 (2x) | [C++](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String/solution.cpp) |
| 2265 | [Count Nodes Equal to Average of Subtree](problems/binary-trees/2265-Count-Nodes-Equal-to-Average-of-Subtree) | Medium | 2026-09-10 (2x) | [C++](problems/binary-trees/2265-Count-Nodes-Equal-to-Average-of-Subtree/solution.cpp) |
| 2279 | [Maximum Bags With Full Capacity of Rocks](problems/greedy-and-sorting/2279-Maximum-Bags-With-Full-Capacity-of-Rocks) | Medium | 2022-12-27 | [C++](problems/greedy-and-sorting/2279-Maximum-Bags-With-Full-Capacity-of-Rocks/solution.cpp) |
| 2281 | [Sum of Total Strength of Wizards](problems/stacks-and-queues/2281-Sum-of-Total-Strength-of-Wizards) | Hard | - | [C++](problems/stacks-and-queues/2281-Sum-of-Total-Strength-of-Wizards/solution.cpp) |
| 2285 | [Maximum Total Importance of Roads](problems/graphs/2285-Maximum-Total-Importance-of-Roads) | Medium | 2024-06-28 | [C++](problems/graphs/2285-Maximum-Total-Importance-of-Roads/solution.cpp) |
| 2290 | [Minimum Obstacle Removal to Reach Corner](problems/graphs/2290-Minimum-Obstacle-Removal-to-Reach-Corner) | Medium | 2024-11-28 | [C++](problems/graphs/2290-Minimum-Obstacle-Removal-to-Reach-Corner/solution.cpp) |
| 2294 | [Partition Array Such That Maximum Difference Is K](problems/greedy-and-sorting/2294-Partition-Array-Such-That-Maximum-Difference-Is-K) | Medium | 2025-06-19 | [C++](problems/greedy-and-sorting/2294-Partition-Array-Such-That-Maximum-Difference-Is-K/solution.cpp) |
| 2300 | [Successful Pairs of Spells and Potions](problems/binary-search/2300-Successful-Pairs-of-Spells-and-Potions) | Medium | 2025-10-08 (2x) | [C++](problems/binary-search/2300-Successful-Pairs-of-Spells-and-Potions/solution.cpp) |
| 2316 | [Count Unreachable Pairs of Nodes in an Undirected Graph](problems/graphs/2316-Count-Unreachable-Pairs-of-Nodes-in-an-Undirected-Graph) | Medium | 2023-03-25 | [C++](problems/graphs/2316-Count-Unreachable-Pairs-of-Nodes-in-an-Undirected-Graph/solution.cpp) |
| 2326 | [Spiral Matrix IV](problems/linked-lists/2326-Spiral-Matrix-IV) | Medium | 2024-09-09 | [C++](problems/linked-lists/2326-Spiral-Matrix-IV/solution.cpp) |
| 2331 | [Evaluate Boolean Binary Tree](problems/binary-trees/2331-Evaluate-Boolean-Binary-Tree) | Medium | 2024-05-16 | [C++](problems/binary-trees/2331-Evaluate-Boolean-Binary-Tree/solution.cpp) |
| 2336 | [Smallest Number in Infinite Set](problems/stacks-and-queues/2336-Smallest-Number-in-Infinite-Set) | Medium | 2023-04-25 | [C++](problems/stacks-and-queues/2336-Smallest-Number-in-Infinite-Set/solution.cpp) |
| 2349 | [Design a Number Container System](problems/design/2349-Design-a-Number-Container-System) | Medium | 2025-02-08 | [C++](problems/design/2349-Design-a-Number-Container-System/solution.cpp) |
| 2352 | [Equal Row and Column Pairs](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs) | Medium | 2023-06-13 | [C++](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs/solution.cpp) |
| 2353 | [Design a Food Rating System](problems/design/2353-Design-a-Food-Rating-System) | Medium | 2025-09-17 (2x) | [C++](problems/design/2353-Design-a-Food-Rating-System/sol.cpp) |
| 2356 | [Number of Unique Subjects Taught by Each Teacher](problems/sql/2356-Number-of-Unique-Subjects-Taught-by-Each-Teacher) | Medium | - | [SQL](problems/sql/2356-Number-of-Unique-Subjects-Taught-by-Each-Teacher/solution.sql) |
| 2359 | [Find Closest Node to Given Two Nodes](problems/graphs/2359-Find-Closest-Node-to-Given-Two-Nodes) | Medium | 2025-05-30 (2x) | [C++](problems/graphs/2359-Find-Closest-Node-to-Given-Two-Nodes/solution.cpp) |
| 2360 | [Longest Cycle in a Graph](problems/graphs/2360-Longest-Cycle-in-a-Graph) | Medium | 2023-03-26 | [C++](problems/graphs/2360-Longest-Cycle-in-a-Graph/solution.cpp) |
| 2366 | [Minimum Replacements to Sort the Array](problems/greedy-and-sorting/2366-Minimum-Replacements-to-Sort-the-Array) | Medium | 2023-08-30 | [C++](problems/greedy-and-sorting/2366-Minimum-Replacements-to-Sort-the-Array/solution.cpp) |
| 2369 | [Check if There is a Valid Partition For The Array](problems/dp-and-backtracking/2369-Check-if-There-is-a-Valid-Partition-For-The-Array) | Medium | 2023-08-13 | [C++](problems/dp-and-backtracking/2369-Check-if-There-is-a-Valid-Partition-For-The-Array/solution.cpp) |
| 2370 | [Longest Ideal Subsequence](problems/dp-and-backtracking/2370-Longest-Ideal-Subsequence) | Medium | 2024-04-25 | [C++](problems/dp-and-backtracking/2370-Longest-Ideal-Subsequence/solution.cpp) |
| 2374 | [Node With Highest Edge Score](problems/graphs/2374-Node-With-Highest-Edge-Score) | Medium | - | [C++](problems/graphs/2374-Node-With-Highest-Edge-Score/solution.cpp) |
| 2379 | [Minimum Recolors to Get K Consecutive Black Blocks](problems/two-pointers-and-sliding-window/2379-Minimum-Recolors-to-Get-K-Consecutive-Black-Blocks) | Medium | 2025-03-08 | [C++](problems/two-pointers-and-sliding-window/2379-Minimum-Recolors-to-Get-K-Consecutive-Black-Blocks/solution.cpp) |
| 2385 | [Amount of Time for Binary Tree to Be Infected](problems/binary-trees/2385-Amount-of-Time-for-Binary-Tree-to-Be-Infected) | Medium | 2024-01-10 | [C++](problems/binary-trees/2385-Amount-of-Time-for-Binary-Tree-to-Be-Infected/solution.cpp) |
| 2389 | [Longest Subsequence With Limited Sum](problems/binary-search/2389-Longest-Subsequence-With-Limited-Sum) | Easy | 2022-12-25 | [C++](problems/binary-search/2389-Longest-Subsequence-With-Limited-Sum/solution.cpp) |
| 2390 | [Removing Stars From a String](problems/stacks-and-queues/2390-Removing-Stars-From-a-String) | Medium | 2023-04-11 | [C++](problems/stacks-and-queues/2390-Removing-Stars-From-a-String/solution.cpp) |
| 2392 | [Build a Matrix With Conditions](problems/graphs/2392-Build-a-Matrix-With-Conditions) | Medium | 2024-07-21 | [C++](problems/graphs/2392-Build-a-Matrix-With-Conditions/solution.cpp) |
| 2398 | [Maximum Number of Robots Within Budget](problems/stacks-and-queues/2398-Maximum-Number-of-Robots-Within-Budget) | Medium | - | [C++](problems/stacks-and-queues/2398-Maximum-Number-of-Robots-Within-Budget/solution.cpp) |
| 2400 | [Number of Ways to Reach a Position After Exactly k Steps](problems/dp-and-backtracking/2400-Number-of-Ways-to-Reach-a-Position-After-Exactly-k-Steps) | Medium | - | [C++](problems/dp-and-backtracking/2400-Number-of-Ways-to-Reach-a-Position-After-Exactly-k-Steps/solution.cpp) |
| 2402 | [Meeting Rooms III](problems/stacks-and-queues/2402-Meeting-Rooms-III) | Medium | 2025-12-27 (3x) | [C++](problems/stacks-and-queues/2402-Meeting-Rooms-III/solution.cpp) |
| 2405 | [Optimal Partition of String](problems/greedy-and-sorting/2405-Optimal-Partition-of-String) | Medium | 2023-04-04 | [C++](problems/greedy-and-sorting/2405-Optimal-Partition-of-String/solution.cpp) |
| 2410 | [Maximum Matching of Players With Trainers](problems/greedy-and-sorting/2410-Maximum-Matching-of-Players-With-Trainers) | Medium | 2025-07-13 | [C++](problems/greedy-and-sorting/2410-Maximum-Matching-of-Players-With-Trainers/solution.cpp) |
| 2415 | [Reverse Odd Levels of Binary Tree](problems/binary-trees/2415-Reverse-Odd-Levels-of-Binary-Tree) | Medium | 2024-12-20 | [C++](problems/binary-trees/2415-Reverse-Odd-Levels-of-Binary-Tree/solution.cpp) |
| 2419 | [Longest Subarray With Maximum Bitwise AND](problems/math-and-bits/2419-Longest-Subarray-With-Maximum-Bitwise-AND) | Medium | 2025-07-30 (2x) | [C++](problems/math-and-bits/2419-Longest-Subarray-With-Maximum-Bitwise-AND/solution.cpp) |
| 2425 | [Bitwise XOR of All Pairings](problems/math-and-bits/2425-Bitwise-XOR-of-All-Pairings) | Medium | 2025-01-16 | [C++](problems/math-and-bits/2425-Bitwise-XOR-of-All-Pairings/solution.cpp) |
| 2429 | [Minimize XOR](problems/math-and-bits/2429-Minimize-XOR) | Medium | 2025-01-15 | [C++](problems/math-and-bits/2429-Minimize-XOR/solution.cpp) |
| 2433 | [Find The Original Array of Prefix Xor](problems/math-and-bits/2433-Find-The-Original-Array-of-Prefix-Xor) | Medium | 2023-10-31 | [C++](problems/math-and-bits/2433-Find-The-Original-Array-of-Prefix-Xor/solution.cpp) |
| 2434 | [Using a Robot to Print the Lexicographically Smallest String](problems/stacks-and-queues/2434-Using-a-Robot-to-Print-the-Lexicographically-Smallest-String) | Medium | 2025-06-06 | [C++](problems/stacks-and-queues/2434-Using-a-Robot-to-Print-the-Lexicographically-Smallest-String/solution.cpp) |
| 2435 | [Paths in Matrix Whose Sum Is Divisible by K](problems/dp-and-backtracking/2435-Paths-in-Matrix-Whose-Sum-Is-Divisible-by-K) | Medium | 2025-11-26 | [C++](problems/dp-and-backtracking/2435-Paths-in-Matrix-Whose-Sum-Is-Divisible-by-K/solution.cpp) |
| 2439 | [Minimize Maximum of Array](problems/binary-search/2439-Minimize-Maximum-of-Array) | Medium | 2023-04-05 | [C++](problems/binary-search/2439-Minimize-Maximum-of-Array/solution.cpp) |
| 2448 | [Minimum Cost to Make Array Equal](problems/binary-search/2448-Minimum-Cost-to-Make-Array-Equal) | Medium | 2023-06-21 | [C++](problems/binary-search/2448-Minimum-Cost-to-Make-Array-Equal/solution.cpp) |
| 2449 | [Minimum Number of Operations to Make Arrays Similar](problems/greedy-and-sorting/2449-Minimum-Number-of-Operations-to-Make-Arrays-Similar) | Medium | - | [C++](problems/greedy-and-sorting/2449-Minimum-Number-of-Operations-to-Make-Arrays-Similar/solution.cpp) |
| 2458 | [Height of Binary Tree After Subtree Removal Queries](problems/binary-trees/2458-Height-of-Binary-Tree-After-Subtree-Removal-Queries) | Medium | 2024-10-26 | [C++](problems/binary-trees/2458-Height-of-Binary-Tree-After-Subtree-Removal-Queries/solution.cpp) |
| 2461 | [Maximum Sum of Distinct Subarrays With Length K](problems/two-pointers-and-sliding-window/2461-Maximum-Sum-of-Distinct-Subarrays-With-Length-K) | Medium | 2024-11-19 | [C++](problems/two-pointers-and-sliding-window/2461-Maximum-Sum-of-Distinct-Subarrays-With-Length-K/solution.cpp) |
| 2462 | [Total Cost to Hire K Workers](problems/stacks-and-queues/2462-Total-Cost-to-Hire-K-Workers) | Medium | 2023-06-26 | [C++](problems/stacks-and-queues/2462-Total-Cost-to-Hire-K-Workers/solution.cpp) |
| 2465 | [Number of Distinct Averages](problems/two-pointers-and-sliding-window/2465-Number-of-Distinct-Averages) | Medium | - | [C++](problems/two-pointers-and-sliding-window/2465-Number-of-Distinct-Averages/solution.cpp) |
| 2466 | [Count Ways To Build Good Strings](problems/dp-and-backtracking/2466-Count-Ways-To-Build-Good-Strings) | Medium | 2024-12-30 (2x) | [C++](problems/dp-and-backtracking/2466-Count-Ways-To-Build-Good-Strings/solution.cpp) |
| 2467 | [Most Profitable Path in a Tree](problems/graphs/2467-Most-Profitable-Path-in-a-Tree) | Medium | 2025-02-24 | [C++](problems/graphs/2467-Most-Profitable-Path-in-a-Tree/solution.cpp) |
| 2471 | [Minimum Number of Operations to Sort a Binary Tree by Level](problems/binary-trees/2471-Minimum-Number-of-Operations-to-Sort-a-Binary-Tree-by-Level) | Medium | 2024-12-23 | [C++](problems/binary-trees/2471-Minimum-Number-of-Operations-to-Sort-a-Binary-Tree-by-Level/solution.cpp) |
| 2477 | [Minimum Fuel Cost to Report to the Capital](problems/graphs/2477-Minimum-Fuel-Cost-to-Report-to-the-Capital) | Medium | 2023-02-12 | [C++](problems/graphs/2477-Minimum-Fuel-Cost-to-Report-to-the-Capital/solution.cpp) |
| 2487 | [Remove Nodes From Linked List](problems/linked-lists/2487-Remove-Nodes-From-Linked-List) | Medium | 2024-05-06 | [C++](problems/linked-lists/2487-Remove-Nodes-From-Linked-List/solution.cpp) |
| 2492 | [Minimum Score of a Path Between Two Cities](problems/graphs/2492-Minimum-Score-of-a-Path-Between-Two-Cities) | Medium | 2026-07-04 (2x) | [C++](problems/graphs/2492-Minimum-Score-of-a-Path-Between-Two-Cities/solution.cpp) |
| 2517 | [Maximum Tastiness of Candy Basket](problems/binary-search/2517-Maximum-Tastiness-of-Candy-Basket) | Medium | - | [C++](problems/binary-search/2517-Maximum-Tastiness-of-Candy-Basket/solution.cpp) |
| 2521 | [Distinct Prime Factors of Product of Array](problems/math-and-bits/2521-Distinct-Prime-Factors-of-Product-of-Array) | Medium | - | [C++](problems/math-and-bits/2521-Distinct-Prime-Factors-of-Product-of-Array/solution.cpp) |
| 2523 | [Closest Prime Numbers in Range](problems/math-and-bits/2523-Closest-Prime-Numbers-in-Range) | Medium | 2025-03-07 | [C++](problems/math-and-bits/2523-Closest-Prime-Numbers-in-Range/solution.cpp) |
| 2529 | [Maximum Count of Positive Integer and Negative Integer](problems/binary-search/2529-Maximum-Count-of-Positive-Integer-and-Negative-Integer) | Easy | 2025-03-12 | [C++](problems/binary-search/2529-Maximum-Count-of-Positive-Integer-and-Negative-Integer/solution.cpp) |
| 2530 | [Maximal Score After Applying K Operations](problems/stacks-and-queues/2530-Maximal-Score-After-Applying-K-Operations) | Medium | 2024-10-14 | [C++](problems/stacks-and-queues/2530-Maximal-Score-After-Applying-K-Operations/solution.cpp) |
| 2542 | [Maximum Subsequence Score](problems/stacks-and-queues/2542-Maximum-Subsequence-Score) | Medium | 2023-05-24 | [C++](problems/stacks-and-queues/2542-Maximum-Subsequence-Score/solution.cpp) |
| 2547 | [Minimum Cost to Split an Array](problems/dp-and-backtracking/2547-Minimum-Cost-to-Split-an-Array) | Medium | - | [C++](problems/dp-and-backtracking/2547-Minimum-Cost-to-Split-an-Array/solution.cpp) |
| 2554 | [Maximum Number of Integers to Choose From a Range I](problems/greedy-and-sorting/2554-Maximum-Number-of-Integers-to-Choose-From-a-Range-I) | Medium | 2024-12-06 | [C++](problems/greedy-and-sorting/2554-Maximum-Number-of-Integers-to-Choose-From-a-Range-I/solution.cpp) |
| 2558 | [Take Gifts From the Richest Pile](problems/stacks-and-queues/2558-Take-Gifts-From-the-Richest-Pile) | Medium | 2024-12-12 | [C++](problems/stacks-and-queues/2558-Take-Gifts-From-the-Richest-Pile/solution.cpp) |
| 2560 | [House Robber IV](problems/binary-search/2560-House-Robber-IV) | Medium | 2025-03-15 | [C++](problems/binary-search/2560-House-Robber-IV/solution.cpp) |
| 2563 | [Count the Number of Fair Pairs](problems/binary-search/2563-Count-the-Number-of-Fair-Pairs) | Medium | 2025-04-19 (2x) | [C++](problems/binary-search/2563-Count-the-Number-of-Fair-Pairs/solution.cpp) |
| 2570 | [Merge Two 2D Arrays by Summing Values](problems/two-pointers-and-sliding-window/2570-Merge-Two-2D-Arrays-by-Summing-Values) | Medium | 2025-03-02 | [C++](problems/two-pointers-and-sliding-window/2570-Merge-Two-2D-Arrays-by-Summing-Values/solution.cpp) |
| 2577 | [Minimum Time to Visit a Cell In a Grid](problems/graphs/2577-Minimum-Time-to-Visit-a-Cell-In-a-Grid) | Medium | 2024-11-29 | [C++](problems/graphs/2577-Minimum-Time-to-Visit-a-Cell-In-a-Grid/solution.cpp) |
| 2579 | [Count Total Number of Colored Cells](problems/math-and-bits/2579-Count-Total-Number-of-Colored-Cells) | Medium | 2025-03-05 | [C++](problems/math-and-bits/2579-Count-Total-Number-of-Colored-Cells/solution.cpp) |
| 2583 | [Kth Largest Sum in a Binary Tree](problems/binary-trees/2583-Kth-Largest-Sum-in-a-Binary-Tree) | Medium | 2024-10-22 | [C++](problems/binary-trees/2583-Kth-Largest-Sum-in-a-Binary-Tree/solution.cpp) |
| 2593 | [Find Score of an Array After Marking All Elements](problems/stacks-and-queues/2593-Find-Score-of-an-Array-After-Marking-All-Elements) | Medium | 2024-12-13 | [C++](problems/stacks-and-queues/2593-Find-Score-of-an-Array-After-Marking-All-Elements/solution.cpp) |
| 2594 | [Minimum Time to Repair Cars](problems/binary-search/2594-Minimum-Time-to-Repair-Cars) | Medium | 2025-03-16 | [C++](problems/binary-search/2594-Minimum-Time-to-Repair-Cars/solution.cpp) |
| 2597 | [The Number of Beautiful Subsets](problems/dp-and-backtracking/2597-The-Number-of-Beautiful-Subsets) | Medium | 2024-05-23 | [C++](problems/dp-and-backtracking/2597-The-Number-of-Beautiful-Subsets/solution.cpp) |
| 2601 | [Prime Subtraction Operation](problems/math-and-bits/2601-Prime-Subtraction-Operation) | Medium | 2024-11-11 | [C++](problems/math-and-bits/2601-Prime-Subtraction-Operation/solution.cpp) |
| 2608 | [Shortest Cycle in a Graph](problems/graphs/2608-Shortest-Cycle-in-a-Graph) | Medium | - | [C++](problems/graphs/2608-Shortest-Cycle-in-a-Graph/solution.cpp) |
| 2616 | [Minimize the Maximum Difference of Pairs](problems/binary-search/2616-Minimize-the-Maximum-Difference-of-Pairs) | Medium | 2025-06-13 (2x) | [C++](problems/binary-search/2616-Minimize-the-Maximum-Difference-of-Pairs/solution.cpp) |
| 2641 | [Cousins in Binary Tree II](problems/binary-trees/2641-Cousins-in-Binary-Tree-II) | Medium | 2024-10-23 | [C++](problems/binary-trees/2641-Cousins-in-Binary-Tree-II/solution.cpp) |
| 2642 | [Design Graph With Shortest Path Calculator](problems/graphs/2642-Design-Graph-With-Shortest-Path-Calculator) | Medium | 2023-11-11 | [C++](problems/graphs/2642-Design-Graph-With-Shortest-Path-Calculator/solution.cpp) |
| 2654 | [Minimum Number of Operations to Make All Array Elements Equal to 1](problems/math-and-bits/2654-Minimum-Number-of-Operations-to-Make-All-Array-Elements-Equal-to-1) | Medium | 2025-11-12 | [C++](problems/math-and-bits/2654-Minimum-Number-of-Operations-to-Make-All-Array-Elements-Equal-to-1/solution.cpp) |
| 2673 | [Make Costs of Paths Equal in a Binary Tree](problems/binary-trees/2673-Make-Costs-of-Paths-Equal-in-a-Binary-Tree) | Medium | - | [C++](problems/binary-trees/2673-Make-Costs-of-Paths-Equal-in-a-Binary-Tree/solution.cpp) |
| 2684 | [Maximum Number of Moves in a Grid](problems/dp-and-backtracking/2684-Maximum-Number-of-Moves-in-a-Grid) | Medium | 2024-10-29 | [C++](problems/dp-and-backtracking/2684-Maximum-Number-of-Moves-in-a-Grid/solution.cpp) |
| 2685 | [Count the Number of Complete Components](problems/graphs/2685-Count-the-Number-of-Complete-Components) | Medium | 2026-07-11 (2x) | [C++](problems/graphs/2685-Count-the-Number-of-Complete-Components/solution.cpp) |
| 2696 | [Minimum String Length After Removing Substrings](problems/stacks-and-queues/2696-Minimum-String-Length-After-Removing-Substrings) | Easy | 2024-10-07 | [C++](problems/stacks-and-queues/2696-Minimum-String-Length-After-Removing-Substrings/solution.cpp) |
| 2707 | [Extra Characters in a String](problems/dp-and-backtracking/2707-Extra-Characters-in-a-String) | Medium | 2024-09-23 (2x) | [C++](problems/dp-and-backtracking/2707-Extra-Characters-in-a-String/solution.cpp) |
| 2713 | [Maximum Strictly Increasing Cells in a Matrix](problems/dp-and-backtracking/2713-Maximum-Strictly-Increasing-Cells-in-a-Matrix) | Medium | - | [C++](problems/dp-and-backtracking/2713-Maximum-Strictly-Increasing-Cells-in-a-Matrix/solution.cpp) |
| 2742 | [Painting the Walls](problems/dp-and-backtracking/2742-Painting-the-Walls) | Medium | 2023-10-14 | [C++](problems/dp-and-backtracking/2742-Painting-the-Walls/solution.cpp) |
| 2749 | [Minimum Operations to Make the Integer Zero](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero) | Medium | 2025-09-05 | [C++](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero/solution.cpp) |
| 2750 | [Ways to Split Array Into Good Subarrays](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays) | Medium | - | [C++](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays/solution.cpp) |
| 2751 | [Robot Collisions](problems/stacks-and-queues/2751-Robot-Collisions) | Hard | 2026-04-01 (2x) | [C++](problems/stacks-and-queues/2751-Robot-Collisions/solution.cpp) |
| 2767 | [Partition String Into Minimum Beautiful Substrings](problems/dp-and-backtracking/2767-Partition-String-Into-Minimum-Beautiful-Substrings) | Medium | - | [C++](problems/dp-and-backtracking/2767-Partition-String-Into-Minimum-Beautiful-Substrings/solution.cpp) |
| 2770 | [Maximum Number of Jumps to Reach the Last Index](problems/dp-and-backtracking/2770-Maximum-Number-of-Jumps-to-Reach-the-Last-Index) | Medium | 2026-05-10 | [C++](problems/dp-and-backtracking/2770-Maximum-Number-of-Jumps-to-Reach-the-Last-Index/solution.cpp) |
| 2785 | [Sort Vowels in a String](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String) | Medium | 2025-09-11 (2x) | [C++](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/solution.cpp), [Notes](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/readme.md) |
| 2786 | [Visit Array Positions to Maximize Score](problems/dp-and-backtracking/2786-Visit-Array-Positions-to-Maximize-Score) | Medium | - | [C++](problems/dp-and-backtracking/2786-Visit-Array-Positions-to-Maximize-Score/solution.cpp) |
| 2787 | [Ways to Express an Integer as Sum of Powers](problems/dp-and-backtracking/2787-Ways-to-Express-an-Integer-as-Sum-of-Powers) | Medium | 2025-08-12 | [C++](problems/dp-and-backtracking/2787-Ways-to-Express-an-Integer-as-Sum-of-Powers/solution.cpp) |
| 2807 | [Insert Greatest Common Divisors in Linked List](problems/linked-lists/2807-Insert-Greatest-Common-Divisors-in-Linked-List) | Medium | 2024-09-10 | [C++](problems/linked-lists/2807-Insert-Greatest-Common-Divisors-in-Linked-List/solution.cpp) |
| 2812 | [Find the Safest Path in a Grid](problems/binary-search/2812-Find-the-Safest-Path-in-a-Grid) | Medium | 2026-07-01 (2x) | [C++](problems/binary-search/2812-Find-the-Safest-Path-in-a-Grid/solution.cpp) |
| 2816 | [Double a Number Represented as a Linked List](problems/linked-lists/2816-Double-a-Number-Represented-as-a-Linked-List) | Medium | 2024-05-07 | [C++](problems/linked-lists/2816-Double-a-Number-Represented-as-a-Linked-List/solution.cpp) |
| 2826 | [Sorting Three Groups](problems/dp-and-backtracking/2826-Sorting-Three-Groups) | Medium | - | [C++](problems/dp-and-backtracking/2826-Sorting-Three-Groups/solution.cpp) |
| 2830 | [Maximize the Profit as the Salesman](problems/dp-and-backtracking/2830-Maximize-the-Profit-as-the-Salesman) | Medium | - | [C++](problems/dp-and-backtracking/2830-Maximize-the-Profit-as-the-Salesman/solution.cpp) |
| 2843 | [Count Symmetric Integers](problems/math-and-bits/2843-Count-Symmetric-Integers) | Easy | 2025-04-11 | [C++](problems/math-and-bits/2843-Count-Symmetric-Integers/solution.cpp) |
| 2901 | [Longest Unequal Adjacent Groups Subsequence II](problems/dp-and-backtracking/2901-Longest-Unequal-Adjacent-Groups-Subsequence-II) | Medium | 2025-05-16 | [C++](problems/dp-and-backtracking/2901-Longest-Unequal-Adjacent-Groups-Subsequence-II/solution.cpp) |
| 2915 | [Length of the Longest Subsequence That Sums to Target](problems/dp-and-backtracking/2915-Length-of-the-Longest-Subsequence-That-Sums-to-Target) | Medium | - | [C++](problems/dp-and-backtracking/2915-Length-of-the-Longest-Subsequence-That-Sums-to-Target/solution.cpp) |
| 2926 | [Maximum Balanced Subsequence Sum](problems/dp-and-backtracking/2926-Maximum-Balanced-Subsequence-Sum) | Medium | - | [C++](problems/dp-and-backtracking/2926-Maximum-Balanced-Subsequence-Sum/solution.cpp) |
| 2944 | [Minimum Number of Coins for Fruits](problems/dp-and-backtracking/2944-Minimum-Number-of-Coins-for-Fruits) | Medium | - | [C++](problems/dp-and-backtracking/2944-Minimum-Number-of-Coins-for-Fruits/solution.cpp) |
| 2952 | [Minimum Number of Coins to be Added](problems/greedy-and-sorting/2952-Minimum-Number-of-Coins-to-be-Added) | Medium | - | [C++](problems/greedy-and-sorting/2952-Minimum-Number-of-Coins-to-be-Added/solution.cpp) |
| 3005 | [Count Elements With Maximum Frequency](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency) | Easy | 2025-09-22 (2x) | [C++](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency/solution.cpp) |
| 3025 | [Find the Number of Ways to Place People I](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I) | Medium | 2025-09-02 | [C++](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.cpp), [Python](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.py), [Java](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.java), [JS](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.js) |
| 3027 | [Find the Number of Ways to Place People II](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II) | Hard | 2025-09-03 | [C++](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II/solution.cpp) |
| 3040 | [Maximum Number of Operations With the Same Score II](problems/dp-and-backtracking/3040-Maximum-Number-of-Operations-With-the-Same-Score-II) | Medium | - | [C++](problems/dp-and-backtracking/3040-Maximum-Number-of-Operations-With-the-Same-Score-II/solution.cpp) |
| 3062 | [Winner of the Linked List Game](problems/linked-lists/3062-Winner-of-the-Linked-List-Game) | Easy | - | [C++](problems/linked-lists/3062-Winner-of-the-Linked-List-Game/solution.cpp) |
| 3063 | [Linked List Frequency](problems/linked-lists/3063-Linked-List-Frequency) | Easy | - | [C++](problems/linked-lists/3063-Linked-List-Frequency/solution.cpp) |
| 3066 | [Minimum Operations to Exceed Threshold Value II](problems/stacks-and-queues/3066-Minimum-Operations-to-Exceed-Threshold-Value-II) | Medium | 2025-02-13 | [C++](problems/stacks-and-queues/3066-Minimum-Operations-to-Exceed-Threshold-Value-II/solution.cpp) |
| 3075 | [Maximize Happiness of Selected Children](problems/greedy-and-sorting/3075-Maximize-Happiness-of-Selected-Children) | Medium | 2025-12-25 (2x) | [C++](problems/greedy-and-sorting/3075-Maximize-Happiness-of-Selected-Children/solution.cpp) |
| 3129 | [Find All Possible Stable Binary Arrays I](problems/dp-and-backtracking/3129-Find-All-Possible-Stable-Binary-Arrays-I) | Medium | 2026-03-09 | [C++](problems/dp-and-backtracking/3129-Find-All-Possible-Stable-Binary-Arrays-I/solution.cpp) |
| 3144 | [Minimum Substring Partition of Equal Character Frequency](problems/dp-and-backtracking/3144-Minimum-Substring-Partition-of-Equal-Character-Frequency) | Medium | - | [C++](problems/dp-and-backtracking/3144-Minimum-Substring-Partition-of-Equal-Character-Frequency/solution.cpp) |
| 3147 | [Taking Maximum Energy From the Mystic Dungeon](problems/dp-and-backtracking/3147-Taking-Maximum-Energy-From-the-Mystic-Dungeon) | Medium | 2025-10-10 | [C++](problems/dp-and-backtracking/3147-Taking-Maximum-Energy-From-the-Mystic-Dungeon/solution.cpp) |
| 3180 | [Maximum Total Reward Using Operations I](problems/dp-and-backtracking/3180-Maximum-Total-Reward-Using-Operations-I) | Medium | - | [C++](problems/dp-and-backtracking/3180-Maximum-Total-Reward-Using-Operations-I/solution.cpp) |
| 3186 | [Maximum Total Damage With Spell Casting](problems/dp-and-backtracking/3186-Maximum-Total-Damage-With-Spell-Casting) | Medium | 2025-10-11 | [C++](problems/dp-and-backtracking/3186-Maximum-Total-Damage-With-Spell-Casting/solution.cpp) |
| 3193 | [Count the Number of Inversions](problems/dp-and-backtracking/3193-Count-the-Number-of-Inversions) | Medium | - | [C++](problems/dp-and-backtracking/3193-Count-the-Number-of-Inversions/solution.cpp) |
| 3202 | [Find the Maximum Length of Valid Subsequence II](problems/dp-and-backtracking/3202-Find-the-Maximum-Length-of-Valid-Subsequence-II) | Medium | 2025-07-17 | [C++](problems/dp-and-backtracking/3202-Find-the-Maximum-Length-of-Valid-Subsequence-II/solution.cpp) |
| 3217 | [Delete Nodes From Linked List Present in Array](problems/linked-lists/3217-Delete-Nodes-From-Linked-List-Present-in-Array) | Medium | 2025-11-01 (2x) | [C++](problems/linked-lists/3217-Delete-Nodes-From-Linked-List-Present-in-Array/solution.cpp) |
| 3220 | [Odd and Even Transactions](problems/sql/3220-Odd-and-Even-Transactions) | Medium | - | [SQL](problems/sql/3220-Odd-and-Even-Transactions/solution.sql) |
| 3259 | [Maximum Energy Boost From Two Drinks](problems/dp-and-backtracking/3259-Maximum-Energy-Boost-From-Two-Drinks) | Medium | - | [C++](problems/dp-and-backtracking/3259-Maximum-Energy-Boost-From-Two-Drinks/solution.cpp) |
| 3272 | [Find the Count of Good Integers](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers) | Hard | 2025-04-12 | [C++](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers/solution.cpp) |
| 3290 | [Maximum Multiplication Score](problems/dp-and-backtracking/3290-Maximum-Multiplication-Score) | Medium | - | [C++](problems/dp-and-backtracking/3290-Maximum-Multiplication-Score/solution.cpp) |
| 3374 | [First Letter Capitalization II](problems/sql/3374-First-Letter-Capitalization-II) | Medium | - | [SQL](problems/sql/3374-First-Letter-Capitalization-II/solution.sql) |
| 3375 | [Minimum Operations to Make Array Values Equal to K](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K) | Easy | 2025-04-09 | [C++](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K/solution.cpp) |
| 3408 | [Design Task Manager](problems/design/3408-Design-Task-Manager) | Medium | 2025-09-18 | [C++](problems/design/3408-Design-Task-Manager/solution.cpp) |
| 3421 | [Find Students Who Improved](problems/sql/3421-Find-Students-Who-Improved) | Medium | - | [SQL](problems/sql/3421-Find-Students-Who-Improved/solution.sql) |
| 3436 | [Find Valid Emails](problems/sql/3436-Find-Valid-Emails) | Medium | - | [SQL](problems/sql/3436-Find-Valid-Emails/solution.sql) |
| 3465 | [Find Products with Valid Serial Numbers](problems/sql/3465-Find-Products-with-Valid-Serial-Numbers) | Medium | - | [SQL](problems/sql/3465-Find-Products-with-Valid-Serial-Numbers/solution.sql) |
| 3484 | [Design Spreadsheet](problems/design/3484-Design-Spreadsheet) | Medium | 2025-09-19 | [C++ (2)](problems/design/3484-Design-Spreadsheet) |
| 3495 | [Minimum Operations to Make Array Elements Zero](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero) | Hard | 2025-09-06 | [C++](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero/solution.cpp) |
| 3508 | [Implement Router](problems/design/3508-Implement-Router) | Medium | 2025-09-20 | [C++](problems/design/3508-Implement-Router/sol.cpp) |
| 3516 | [Find Closest Person](problems/math-and-bits/3516-Find-Closest-Person) | Easy | 2025-09-04 | [C++](problems/math-and-bits/3516-Find-Closest-Person/solution.cpp) |

</details>

## Structure

```text
.
├── problems/      # 1155 LeetCode problems grouped by topic
├── templates/     # Copy-paste C++ templates & data structures
├── cheatsheets/   # Pattern guides, STL hacks, bit manipulation
├── extras/        # Standalone C++ practice snippets
└── README.md
```
