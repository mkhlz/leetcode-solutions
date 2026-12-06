# LeetCode & Competitive Programming Hub

A clean, topic-organized collection of **455 LeetCode solutions**, ready-to-use **C++ templates**, and **CP cheatsheets** to help solve problems faster.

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
| Arrays & Strings | 69 | [`problems/arrays-and-strings/`](problems/arrays-and-strings) |
| Two Pointers & Sliding Window | 39 | [`problems/two-pointers-and-sliding-window/`](problems/two-pointers-and-sliding-window) |
| Binary Search | 31 | [`problems/binary-search/`](problems/binary-search) |
| Linked Lists | 34 | [`problems/linked-lists/`](problems/linked-lists) |
| Stacks, Queues & Heaps | 35 | [`problems/stacks-and-queues/`](problems/stacks-and-queues) |
| Binary Trees & DFS | 40 | [`problems/binary-trees/`](problems/binary-trees) |
| Graphs | 40 | [`problems/graphs/`](problems/graphs) |
| Dynamic Programming & Backtracking | 72 | [`problems/dp-and-backtracking/`](problems/dp-and-backtracking) |
| Greedy & Intervals | 29 | [`problems/greedy-and-sorting/`](problems/greedy-and-sorting) |
| Math & Bit Manipulation | 38 | [`problems/math-and-bits/`](problems/math-and-bits) |
| Design | 18 | [`problems/design/`](problems/design) |
| SQL | 10 | [`problems/sql/`](problems/sql) |

**Total:** 455 problems — 122 Easy, 284 Medium, 49 Hard.

## Problem Index

<details>
<summary>Arrays & Strings (69)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 1 | [Two Sum](problems/arrays-and-strings/0001-Two-Sum) | Easy | [C++](problems/arrays-and-strings/0001-Two-Sum/solution.cpp), [Notes](problems/arrays-and-strings/0001-Two-Sum/README.md) |
| 4 | [Median of Two Sorted Arrays](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays) | Hard | [C++](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays/solution.cpp) |
| 6 | [Zig Zag](problems/arrays-and-strings/0006-Zig-Zag) | Medium | [C++](problems/arrays-and-strings/0006-Zig-Zag/solution.cpp), [Notes](problems/arrays-and-strings/0006-Zig-Zag/README.md) |
| 8 | [stoi](problems/arrays-and-strings/0008-stoi) | Medium | [C++](problems/arrays-and-strings/0008-stoi/solution.cpp) |
| 12 | [Integer to Roman](problems/arrays-and-strings/0012-Integer-to-Roman) | Medium | [C++](problems/arrays-and-strings/0012-Integer-to-Roman/solution.cpp) |
| 13 | [Roman to Integer](problems/arrays-and-strings/0013-Roman-to-Integer) | Easy | [C++](problems/arrays-and-strings/0013-Roman-to-Integer/solution.cpp) |
| 14 | [Longest Common Prefix](problems/arrays-and-strings/0014-Longest-Common-Prefix) | Easy | [C++](problems/arrays-and-strings/0014-Longest-Common-Prefix/solution.cpp) |
| 27 | [Remove Element](problems/arrays-and-strings/0027-Remove-Element) | Easy | [C++](problems/arrays-and-strings/0027-Remove-Element/solution.cpp) |
| 28 | [Find the Index of the First Occurrence in a String](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String) | Easy | [C++](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String/solution.cpp) |
| 31 | [Next Permutation](problems/arrays-and-strings/0031-Next-Permutation) | Medium | [C++](problems/arrays-and-strings/0031-Next-Permutation/solution.cpp) |
| 36 | [Valid Sudoku](problems/arrays-and-strings/0036-Valid-Sudoku) | Medium | [C++](problems/arrays-and-strings/0036-Valid-Sudoku/solution.cpp) |
| 38 | [Count and Say](problems/arrays-and-strings/0038-Count-and-Say) | Medium | [C++](problems/arrays-and-strings/0038-Count-and-Say/solution.cpp) |
| 41 | [First Missing Positive](problems/arrays-and-strings/0041-First-Missing-Positive) | Hard | [C++](problems/arrays-and-strings/0041-First-Missing-Positive/solution.cpp) |
| 48 | [Rotate Image](problems/arrays-and-strings/0048-Rotate-Image) | Medium | [C++](problems/arrays-and-strings/0048-Rotate-Image/solution.cpp) |
| 49 | [Group Anagrams](problems/arrays-and-strings/0049-Group-Anagrams) | Medium | [C++](problems/arrays-and-strings/0049-Group-Anagrams/solution.cpp) |
| 54 | [Spiral Matrix](problems/arrays-and-strings/0054-Spiral-Matrix) | Medium | [C++](problems/arrays-and-strings/0054-Spiral-Matrix/solution.cpp) |
| 58 | [Length of Last Word](problems/arrays-and-strings/0058-Length-of-Last-Word) | Easy | [C++](problems/arrays-and-strings/0058-Length-of-Last-Word/solution.cpp) |
| 59 | [Spiral Matrix II](problems/arrays-and-strings/0059-Spiral-Matrix-II) | Medium | [C++](problems/arrays-and-strings/0059-Spiral-Matrix-II/solution.cpp) |
| 66 | [Plus One](problems/arrays-and-strings/0066-Plus-One) | Easy | [C++](problems/arrays-and-strings/0066-Plus-One/solution.cpp) |
| 68 | [Text Justification](problems/arrays-and-strings/0068-Text-Justification) | Hard | [C++](problems/arrays-and-strings/0068-Text-Justification/solution.cpp) |
| 73 | [Set Matrix Zeroes](problems/arrays-and-strings/0073-Set-Matrix-Zeroes) | Medium | [C++](problems/arrays-and-strings/0073-Set-Matrix-Zeroes/solution.cpp) |
| 118 | [Pascals Triangle](problems/arrays-and-strings/0118-Pascals-Triangle) | Easy | [C++](problems/arrays-and-strings/0118-Pascals-Triangle/solution.cpp) |
| 119 | [Pascals Triangle II](problems/arrays-and-strings/0119-Pascals-Triangle-II) | Easy | [C++](problems/arrays-and-strings/0119-Pascals-Triangle-II/solution.cpp) |
| 128 | [Longest Consecutive Sequence](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence) | Medium | [C++](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence/solution.cpp) |
| 135 | [Candy](problems/arrays-and-strings/0135-Candy) | Hard | [C++](problems/arrays-and-strings/0135-Candy/solution.cpp) |
| 151 | [Reverse Words in a String](problems/arrays-and-strings/0151-Reverse-Words-in-a-String) | Medium | [C++](problems/arrays-and-strings/0151-Reverse-Words-in-a-String/solution.cpp) |
| 168 | [Excel Sheet Column Title](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title) | Easy | [C++](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title/solution.cpp) |
| 169 | [Majority Element](problems/arrays-and-strings/0169-Majority-Element) | Easy | [C++](problems/arrays-and-strings/0169-Majority-Element/solution.cpp) |
| 171 | [Excel Sheet Column Number](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number) | Easy | [C++](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number/solution.cpp) |
| 179 | [Largest Number](problems/arrays-and-strings/0179-Largest-Number) | Medium | [C++](problems/arrays-and-strings/0179-Largest-Number/solution.cpp) |
| 189 | [Rotate Array](problems/arrays-and-strings/0189-Rotate-Array) | Medium | [C++](problems/arrays-and-strings/0189-Rotate-Array/solution.cpp) |
| 205 | [Isomorphic Strings](problems/arrays-and-strings/0205-Isomorphic-Strings) | Easy | [C++](problems/arrays-and-strings/0205-Isomorphic-Strings/solution.cpp) |
| 217 | [Contains Duplicate](problems/arrays-and-strings/0217-Contains-Duplicate) | Easy | [C++](problems/arrays-and-strings/0217-Contains-Duplicate/solution.cpp) |
| 219 | [Contains Duplicate II](problems/arrays-and-strings/0219-Contains-Duplicate-II) | Easy | [C++](problems/arrays-and-strings/0219-Contains-Duplicate-II/solution.cpp) |
| 228 | [Summary Ranges](problems/arrays-and-strings/0228-Summary-Ranges) | Easy | [C++](problems/arrays-and-strings/0228-Summary-Ranges/solution.cpp) |
| 229 | [Majority Element II](problems/arrays-and-strings/0229-Majority-Element-II) | Medium | [C++](problems/arrays-and-strings/0229-Majority-Element-II/solution.cpp) |
| 238 | [Product of Array Except Self](problems/arrays-and-strings/0238-Product-of-Array-Except-Self) | Medium | [C++](problems/arrays-and-strings/0238-Product-of-Array-Except-Self/solution.cpp) |
| 240 | [Search a 2D Matrix II](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II) | Medium | [C++](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II/solution.cpp) |
| 242 | [Valid Anagram](problems/arrays-and-strings/0242-Valid-Anagram) | Easy | [C++](problems/arrays-and-strings/0242-Valid-Anagram/solution.cpp) |
| 271 | [Encode and Decode Strings](problems/arrays-and-strings/0271-Encode-and-Decode-Strings) | Medium | [C++](problems/arrays-and-strings/0271-Encode-and-Decode-Strings/solution.cpp) |
| 274 | [H Index](problems/arrays-and-strings/0274-H-Index) | Medium | [C++](problems/arrays-and-strings/0274-H-Index/solution.cpp) |
| 289 | [Game of Life](problems/arrays-and-strings/0289-Game-of-Life) | Medium | [C++](problems/arrays-and-strings/0289-Game-of-Life/solution.cpp) |
| 290 | [Word Pattern](problems/arrays-and-strings/0290-Word-Pattern) | Easy | [C++](problems/arrays-and-strings/0290-Word-Pattern/solution.cpp) |
| 303 | [Range Sum Query Immutable](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable) | Easy | [C++](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable/solution.cpp) |
| 304 | [Range Sum Query 2D Immutable](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable) | Medium | [C++](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable/solution.cpp) |
| 334 | [Increasing Triplet Subsequence](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence) | Medium | [C++](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence/solution.cpp) |
| 347 | [Top K Frequent Elements](problems/arrays-and-strings/0347-Top-K-Frequent-Elements) | Medium | [C++](problems/arrays-and-strings/0347-Top-K-Frequent-Elements/solution.cpp) |
| 383 | [Ransom Note](problems/arrays-and-strings/0383-Ransom-Note) | Easy | [C++](problems/arrays-and-strings/0383-Ransom-Note/solution.cpp) |
| 409 | [Longest Palindrome](problems/arrays-and-strings/0409-Longest-Palindrome) | Easy | [C++](problems/arrays-and-strings/0409-Longest-Palindrome/solution.cpp) |
| 442 | [Find All Duplicates in an Array](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array) | Medium | [C++](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array/solution.cpp) |
| 448 | [Find All Numbers Disappeared in an Array](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array) | Easy | [C++](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array/solution.cpp) |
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
| 2264 | [Largest 3 Same Digit Number in String](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String) | Easy | [C++](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String/solution.cpp) |
| 2352 | [Equal Row and Column Pairs](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs) | Medium | [C++](problems/arrays-and-strings/2352-Equal-Row-and-Column-Pairs/solution.cpp) |
| 2785 | [Sort Vowels in a String](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String) | Medium | [C++](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/solution.cpp), [Notes](problems/arrays-and-strings/2785-Sort-Vowels-in-a-String/readme.md) |
| 3005 | [Count Elements With Maximum Frequency](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency) | Easy | [C++](problems/arrays-and-strings/3005-Count-Elements-With-Maximum-Frequency/solution.cpp) |
| 3375 | [Minimum Operations to Make Array Values Equal to K](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K) | Easy | [C++](problems/arrays-and-strings/3375-Minimum-Operations-to-Make-Array-Values-Equal-to-K/solution.cpp) |

</details>

<details>
<summary>Two Pointers & Sliding Window (39)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 3 | [Longest Substring Without Repeating Characters](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters/solution.cpp) |
| 11 | [Container With Most Water](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water) | Medium | [C++](problems/two-pointers-and-sliding-window/0011-Container-With-Most-Water/solution.cpp) |
| 15 | [3Sum](problems/two-pointers-and-sliding-window/0015-3Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0015-3Sum/solution.cpp) |
| 16 | [3Sum Closest](problems/two-pointers-and-sliding-window/0016-3Sum-Closest) | Medium | [C++](problems/two-pointers-and-sliding-window/0016-3Sum-Closest/solution.cpp) |
| 18 | [4Sum](problems/two-pointers-and-sliding-window/0018-4Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0018-4Sum/solution.cpp) |
| 26 | [Remove Duplicates from Sorted Array](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array/solution.cpp) |
| 30 | [Substring with Concatenation of All Words](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words) | Hard | [C++](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words/solution.cpp) |
| 42 | [Trapping Rain Water](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water) | Hard | [C++](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water/solution.cpp) |
| 75 | [Sort Colors](problems/two-pointers-and-sliding-window/0075-Sort-Colors) | Medium | [C++](problems/two-pointers-and-sliding-window/0075-Sort-Colors/solution.cpp) |
| 76 | [Minimum Window Substring](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring) | Hard | [C++](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring/solution.cpp) |
| 80 | [Remove Duplicates from Sorted Array II](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II) | Medium | [C++](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II/solution.cpp) |
| 88 | [Merge Sorted Array](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array/solution.cpp) |
| 121 | [Best Time to Buy and Sell Stock](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock) | Easy | [C++](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock/solution.cpp) |
| 125 | [Valid Palindrome](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome) | Easy | [C++](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome/solution.cpp) |
| 159 | [Longest Substring with At Most Two Distinct Characters](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters/solution.cpp) |
| 165 | [Compare Version Numbers](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers) | Medium | [C++](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers/solution.cpp) |
| 167 | [Two Sum II Input Array Is Sorted](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted) | Medium | [C++](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted/solution.cpp) |
| 187 | [Repeated DNA Sequences](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences) | Medium | [C++](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences/solution.cpp) |
| 209 | [Minimum Size Subarray Sum](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum/solution.cpp) |
| 239 | [Sliding Window Maximum](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum) | Hard | [C++](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum/solution.cpp) |
| 283 | [Move Zeroes](problems/two-pointers-and-sliding-window/0283-Move-Zeroes) | Easy | [C++](problems/two-pointers-and-sliding-window/0283-Move-Zeroes/solution.cpp) |
| 340 | [Longest Substring with At Most K Distinct Characters](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters/solution.cpp) |
| 344 | [Reverse String](problems/two-pointers-and-sliding-window/0344-Reverse-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0344-Reverse-String/solution.cpp) |
| 345 | [Reverse Vowels of a String](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String/solution.cpp) |
| 392 | [Is Subsequence](problems/two-pointers-and-sliding-window/0392-Is-Subsequence) | Easy | [C++](problems/two-pointers-and-sliding-window/0392-Is-Subsequence/solution.cpp) |
| 424 | [Longest Repeating Character Replacement](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement) | Medium | [C++](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement/solution.cpp) |
| 438 | [Find All Anagrams in a String](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String) | Medium | [C++](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String/solution.cpp) |
| 443 | [String Compression](problems/two-pointers-and-sliding-window/0443-String-Compression) | Medium | [C++](problems/two-pointers-and-sliding-window/0443-String-Compression/solution.cpp) |
| 567 | [Permutation in String](problems/two-pointers-and-sliding-window/0567-Permutation-in-String) | Medium | [C++](problems/two-pointers-and-sliding-window/0567-Permutation-in-String/solution.cpp) |
| 643 | [Maximum Average Subarray I](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I) | Easy | [C++](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I/solution.cpp) |
| 713 | [Subarray Product Less Than K](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K) | Medium | [C++](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K/solution.cpp) |
| 881 | [Boats to Save People](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People) | Medium | [C++](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People/solution.cpp) |
| 904 | [Fruit Into Baskets](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets) | Medium | [C++](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets/solution.cpp) |
| 930 | [Binary Subarrays With Sum](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum/solution.cpp) |
| 992 | [Subarrays with K Different Integers](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers) | Hard | [C++](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers/solution.cpp) |
| 1004 | [Max Consecutive Ones III](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III) | Medium | [C++](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III/solution.cpp) |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length) | Medium | [C++](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length/solution.cpp) |
| 1493 | [Longest Subarray of 1s After Deleting One Element](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element) | Medium | [C++](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element/solution.cpp) |
| 1679 | [Max Number of K Sum Pairs](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) | Medium | [C++ (2)](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) |

</details>

<details>
<summary>Binary Search (31)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 33 | [Search in Rotated Sorted Array](problems/binary-search/0033-Search-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0033-Search-in-Rotated-Sorted-Array/solution.cpp) |
| 34 | [Find First and Last Position of Element in Sorted Array](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array) | Medium | [C++](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array/solution.cpp) |
| 35 | [Search Insert Position](problems/binary-search/0035-Search-Insert-Position) | Easy | [C++](problems/binary-search/0035-Search-Insert-Position/solution.cpp) |
| 69 | [Sqrt x](problems/binary-search/0069-Sqrt-x) | Easy | [C++](problems/binary-search/0069-Sqrt-x/solution.cpp) |
| 74 | [Search a 2D Matrix](problems/binary-search/0074-Search-a-2D-Matrix) | Medium | [C++](problems/binary-search/0074-Search-a-2D-Matrix/solution.cpp) |
| 81 | [Search in Rotated Sorted Array II](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II) | Medium | [C++](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II/solution.cpp) |
| 153 | [Find Minimum in Rotated Sorted Array](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array/solution.cpp) |
| 154 | [Find Minimum in Rotated Sorted Array II](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II) | Medium | [C++](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II/solution.cpp) |
| 162 | [Find Peak Element](problems/binary-search/0162-Find-Peak-Element) | Medium | [C++](problems/binary-search/0162-Find-Peak-Element/solution.cpp) |
| 275 | [H Index II](problems/binary-search/0275-H-Index-II) | Medium | [C++](problems/binary-search/0275-H-Index-II/solution.cpp) |
| 278 | [First Bad Version](problems/binary-search/0278-First-Bad-Version) | Easy | [C++](problems/binary-search/0278-First-Bad-Version/solution.cpp) |
| 367 | [Valid Perfect Square](problems/binary-search/0367-Valid-Perfect-Square) | Easy | [C++](problems/binary-search/0367-Valid-Perfect-Square/solution.cpp) |
| 374 | [Guess Number Higher or Lower](problems/binary-search/0374-Guess-Number-Higher-or-Lower) | Easy | [C++](problems/binary-search/0374-Guess-Number-Higher-or-Lower/solution.cpp) |
| 410 | [Split Array Largest Sum](problems/binary-search/0410-Split-Array-Largest-Sum) | Hard | [C++](problems/binary-search/0410-Split-Array-Largest-Sum/solution.cpp) |
| 436 | [Find Right Interval](problems/binary-search/0436-Find-Right-Interval) | Medium | [C++](problems/binary-search/0436-Find-Right-Interval/solution.cpp) |
| 441 | [Arranging Coins](problems/binary-search/0441-Arranging-Coins) | Easy | [C++](problems/binary-search/0441-Arranging-Coins/solution.cpp) |
| 475 | [Heaters](problems/binary-search/0475-Heaters) | Medium | [C++](problems/binary-search/0475-Heaters/solution.cpp) |
| 528 | [Random Pick with Weight](problems/binary-search/0528-Random-Pick-with-Weight) | Medium | [C++](problems/binary-search/0528-Random-Pick-with-Weight/solution.cpp) |
| 540 | [Single Element in a Sorted Array](problems/binary-search/0540-Single-Element-in-a-Sorted-Array) | Medium | [C++](problems/binary-search/0540-Single-Element-in-a-Sorted-Array/solution.cpp) |
| 658 | [Find K Closest Elements](problems/binary-search/0658-Find-K-Closest-Elements) | Medium | [C++](problems/binary-search/0658-Find-K-Closest-Elements/solution.cpp) |
| 704 | [Binary Search](problems/binary-search/0704-Binary-Search) | Easy | [C++](problems/binary-search/0704-Binary-Search/solution.cpp) |
| 744 | [Find Smallest Letter Greater Than Target](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target) | Easy | [C++](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target/solution.cpp) |
| 852 | [Peak Index in a Mountain Array](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array) | Medium | [C++](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array/solution.cpp) |
| 875 | [Koko Eating Bananas](problems/binary-search/0875-Koko-Eating-Bananas) | Medium | [C++](problems/binary-search/0875-Koko-Eating-Bananas/solution.cpp) |
| 977 | [Squares of a Sorted Array](problems/binary-search/0977-Squares-of-a-Sorted-Array) | Easy | [C++](problems/binary-search/0977-Squares-of-a-Sorted-Array/solution.cpp) |
| 981 | [Time Based Key Value Store](problems/binary-search/0981-Time-Based-Key-Value-Store) | Medium | [C++](problems/binary-search/0981-Time-Based-Key-Value-Store/solution.cpp) |
| 1011 | [Capacity To Ship Packages Within D Days](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days) | Medium | [C++](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days/solution.cpp) |
| 1095 | [Find in Mountain Array](problems/binary-search/1095-Find-in-Mountain-Array) | Hard | [C++](problems/binary-search/1095-Find-in-Mountain-Array/solution.cpp) |
| 1146 | [Snapshot Array](problems/binary-search/1146-Snapshot-Array) | Medium | [C++](problems/binary-search/1146-Snapshot-Array/solution.cpp) |
| 1482 | [Minimum Number of Days to Make m Bouquets](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets) | Medium | [C++](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets/solution.cpp) |
| 1898 | [Maximum Number of Removable Characters](problems/binary-search/1898-Maximum-Number-of-Removable-Characters) | Medium | [C++](problems/binary-search/1898-Maximum-Number-of-Removable-Characters/solution.cpp) |

</details>

<details>
<summary>Linked Lists (34)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 2 | [Add Two Numbers](problems/linked-lists/0002-Add-Two-Numbers) | Medium | [C++ (2)](problems/linked-lists/0002-Add-Two-Numbers) |
| 19 | [Remove Nth Node From End of List](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List) | Medium | [C++](problems/linked-lists/0019-Remove-Nth-Node-From-End-of-List/solution.cpp) |
| 21 | [Merge Two Sorted Lists](problems/linked-lists/0021-Merge-Two-Sorted-Lists) | Easy | [C++](problems/linked-lists/0021-Merge-Two-Sorted-Lists/solution.cpp), [Visual](problems/linked-lists/0021-Merge-Two-Sorted-Lists/index.html) |
| 23 | [Merge k Sorted Lists](problems/linked-lists/0023-Merge-k-Sorted-Lists) | Hard | [C++](problems/linked-lists/0023-Merge-k-Sorted-Lists/solution.cpp) |
| 24 | [Swap Nodes in Pairs](problems/linked-lists/0024-Swap-Nodes-in-Pairs) | Medium | [C++](problems/linked-lists/0024-Swap-Nodes-in-Pairs/solution.cpp) |
| 25 | [Reverse Nodes in k Group](problems/linked-lists/0025-Reverse-Nodes-in-k-Group) | Hard | [C++](problems/linked-lists/0025-Reverse-Nodes-in-k-Group/solution.cpp) |
| 61 | [Rotate List](problems/linked-lists/0061-Rotate-List) | Medium | [C++](problems/linked-lists/0061-Rotate-List/solution.cpp) |
| 82 | [Remove Duplicates from Sorted List II](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II) | Medium | [C++](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II/solution.cpp) |
| 83 | [Remove Duplicates from Sorted List](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List) | Easy | [C++](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List/solution.cpp) |
| 86 | [Partition List](problems/linked-lists/0086-Partition-List) | Medium | [C++](problems/linked-lists/0086-Partition-List/solution.cpp) |
| 92 | [Reverse Linked List II](problems/linked-lists/0092-Reverse-Linked-List-II) | Medium | [C++](problems/linked-lists/0092-Reverse-Linked-List-II/solution.cpp) |
| 138 | [Copy List with Random Pointer](problems/linked-lists/0138-Copy-List-with-Random-Pointer) | Medium | [C++](problems/linked-lists/0138-Copy-List-with-Random-Pointer/solution.cpp) |
| 141 | [Linked List Cycle](problems/linked-lists/0141-Linked-List-Cycle) | Easy | [C++](problems/linked-lists/0141-Linked-List-Cycle/solution.cpp) |
| 142 | [Linked List Cycle II](problems/linked-lists/0142-Linked-List-Cycle-II) | Medium | [C++](problems/linked-lists/0142-Linked-List-Cycle-II/solution.cpp) |
| 143 | [Reorder List](problems/linked-lists/0143-Reorder-List) | Medium | [C++](problems/linked-lists/0143-Reorder-List/solution.cpp) |
| 147 | [Insertion Sort List](problems/linked-lists/0147-Insertion-Sort-List) | Medium | [C++](problems/linked-lists/0147-Insertion-Sort-List/solution.cpp) |
| 148 | [Sort List](problems/linked-lists/0148-Sort-List) | Medium | [C++](problems/linked-lists/0148-Sort-List/solution.cpp) |
| 160 | [Intersection of Two Linked Lists](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists) | Easy | [C++](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists/solution.cpp) |
| 203 | [Remove Linked List Elements](problems/linked-lists/0203-Remove-Linked-List-Elements) | Easy | [C++](problems/linked-lists/0203-Remove-Linked-List-Elements/solution.cpp) |
| 206 | [Reverse Linked List](problems/linked-lists/0206-Reverse-Linked-List) | Easy | [C++](problems/linked-lists/0206-Reverse-Linked-List/solution.cpp) |
| 234 | [Palindrome Linked List](problems/linked-lists/0234-Palindrome-Linked-List) | Easy | [C++](problems/linked-lists/0234-Palindrome-Linked-List/solution.cpp) |
| 237 | [Delete Node in a Linked List](problems/linked-lists/0237-Delete-Node-in-a-Linked-List) | Easy | [C++](problems/linked-lists/0237-Delete-Node-in-a-Linked-List/solution.cpp) |
| 328 | [Odd Even Linked List](problems/linked-lists/0328-Odd-Even-Linked-List) | Medium | [C++](problems/linked-lists/0328-Odd-Even-Linked-List/solution.cpp) |
| 430 | [Flatten a Multilevel Doubly Linked List](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List) | Medium | [C++](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List/solution.cpp) |
| 445 | [Add Two Numbers II](problems/linked-lists/0445-Add-Two-Numbers-II) | Medium | [C++](problems/linked-lists/0445-Add-Two-Numbers-II/solution.cpp) |
| 707 | [Design Linked List](problems/linked-lists/0707-Design-Linked-List) | Medium | [C++](problems/linked-lists/0707-Design-Linked-List/solution.cpp) |
| 725 | [Split Linked List in Parts](problems/linked-lists/0725-Split-Linked-List-in-Parts) | Medium | [C++](problems/linked-lists/0725-Split-Linked-List-in-Parts/solution.cpp) |
| 876 | [Middle of the Linked List](problems/linked-lists/0876-Middle-of-the-Linked-List) | Easy | [C++](problems/linked-lists/0876-Middle-of-the-Linked-List/solution.cpp) |
| 1019 | [Next Greater Node In Linked List](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List) | Medium | [C++](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List/solution.cpp) |
| 1171 | [Remove Zero Sum Consecutive Nodes from Linked List](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List) | Medium | [C++](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List/solution.cpp) |
| 1721 | [Swapping Nodes in a Linked List](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List) | Medium | [C++](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List/solution.cpp) |
| 2095 | [Delete the Middle Node of a Linked List](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List/solution.cpp) |
| 2130 | [Maximum Twin Sum of a Linked List](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List/solution.cpp) |
| 2181 | [Merge Nodes in Between Zeros](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros) | Medium | [C++](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros/solution.cpp) |

</details>

<details>
<summary>Stacks, Queues & Heaps (35)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 20 | [Valid Parentheses](problems/stacks-and-queues/0020-Valid-Parentheses) | Easy | [C++](problems/stacks-and-queues/0020-Valid-Parentheses/solution.cpp) |
| 71 | [Simplify Path](problems/stacks-and-queues/0071-Simplify-Path) | Medium | [C++](problems/stacks-and-queues/0071-Simplify-Path/solution.cpp) |
| 84 | [Largest Rectangle in Histogram](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram) | Hard | [C++](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram/solution.cpp) |
| 150 | [Evaluate Reverse Polish Notation](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation) | Medium | [C++](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation/solution.cpp) |
| 155 | [Min Stack](problems/stacks-and-queues/0155-Min-Stack) | Medium | [C++](problems/stacks-and-queues/0155-Min-Stack/solution.cpp) |
| 215 | [Kth Largest Element in an Array](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array) | Medium | [C++](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array/solution.cpp) |
| 224 | [Basic Calculator](problems/stacks-and-queues/0224-Basic-Calculator) | Hard | [C++](problems/stacks-and-queues/0224-Basic-Calculator/solution.cpp) |
| 225 | [Implement Stack using Queues](problems/stacks-and-queues/0225-Implement-Stack-using-Queues) | Easy | [C++](problems/stacks-and-queues/0225-Implement-Stack-using-Queues/solution.cpp) |
| 227 | [Basic Calculator II](problems/stacks-and-queues/0227-Basic-Calculator-II) | Medium | [C++](problems/stacks-and-queues/0227-Basic-Calculator-II/solution.cpp) |
| 232 | [Implement Queue using Stacks](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks) | Easy | [C++](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks/solution.cpp) |
| 295 | [Find Median from Data Stream](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream) | Hard | [C++](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream/solution.cpp) |
| 316 | [Remove Duplicate Letters](problems/stacks-and-queues/0316-Remove-Duplicate-Letters) | Medium | [C++](problems/stacks-and-queues/0316-Remove-Duplicate-Letters/solution.cpp) |
| 378 | [Kth Smallest Element in a Sorted Matrix](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix) | Medium | [C++](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix/solution.cpp) |
| 394 | [Decode String](problems/stacks-and-queues/0394-Decode-String) | Medium | [C++](problems/stacks-and-queues/0394-Decode-String/solution.cpp) |
| 402 | [Remove K Digits](problems/stacks-and-queues/0402-Remove-K-Digits) | Medium | [C++](problems/stacks-and-queues/0402-Remove-K-Digits/solution.cpp) |
| 456 | [132 Pattern](problems/stacks-and-queues/0456-132-Pattern) | Medium | [C++](problems/stacks-and-queues/0456-132-Pattern/solution.cpp) |
| 496 | [Next Greater Element I](problems/stacks-and-queues/0496-Next-Greater-Element-I) | Medium | [C++](problems/stacks-and-queues/0496-Next-Greater-Element-I/solution.cpp) |
| 503 | [Next Greater Element II](problems/stacks-and-queues/0503-Next-Greater-Element-II) | Medium | [C++](problems/stacks-and-queues/0503-Next-Greater-Element-II/solution.cpp) |
| 621 | [Task Scheduler](problems/stacks-and-queues/0621-Task-Scheduler) | Medium | [C++](problems/stacks-and-queues/0621-Task-Scheduler/solution.cpp) |
| 622 | [Design Circular Queue](problems/stacks-and-queues/0622-Design-Circular-Queue) | Medium | [C++](problems/stacks-and-queues/0622-Design-Circular-Queue/solution.cpp) |
| 649 | [Dota2 Senate](problems/stacks-and-queues/0649-Dota2-Senate) | Medium | [C++](problems/stacks-and-queues/0649-Dota2-Senate/solution.cpp) |
| 682 | [Baseball Game](problems/stacks-and-queues/0682-Baseball-Game) | Easy | [C++](problems/stacks-and-queues/0682-Baseball-Game/solution.cpp) |
| 703 | [Kth Largest Element in a Stream](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream) | Easy | [C++](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream/solution.cpp) |
| 706 | [Design HashMap](problems/stacks-and-queues/0706-Design-HashMap) | Easy | [C++](problems/stacks-and-queues/0706-Design-HashMap/solution.cpp) |
| 735 | [Asteroid Collision](problems/stacks-and-queues/0735-Asteroid-Collision) | Medium | [C++](problems/stacks-and-queues/0735-Asteroid-Collision/solution.cpp) |
| 739 | [Daily Temperatures](problems/stacks-and-queues/0739-Daily-Temperatures) | Medium | [C++](problems/stacks-and-queues/0739-Daily-Temperatures/solution.cpp) |
| 853 | [Car Fleet](problems/stacks-and-queues/0853-Car-Fleet) | Medium | [C++](problems/stacks-and-queues/0853-Car-Fleet/solution.cpp) |
| 901 | [Online Stock Span](problems/stacks-and-queues/0901-Online-Stock-Span) | Medium | [C++](problems/stacks-and-queues/0901-Online-Stock-Span/solution.cpp) |
| 907 | [Sum of Subarray Minimums](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums) | Medium | [C++](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums/solution.cpp) |
| 933 | [Number of Recent Calls](problems/stacks-and-queues/0933-Number-of-Recent-Calls) | Easy | [C++](problems/stacks-and-queues/0933-Number-of-Recent-Calls/solution.cpp) |
| 973 | [K Closest Points to Origin](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin) | Medium | [C++](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin/solution.cpp) |
| 1046 | [Last Stone Weight](problems/stacks-and-queues/1046-Last-Stone-Weight) | Easy | [C++](problems/stacks-and-queues/1046-Last-Stone-Weight/solution.cpp) |
| 1249 | [Minimum Remove to Make Valid Parentheses](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses) | Medium | [C++](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses/solution.cpp) |
| 1792 | [Maximum Average Pass Ratio](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio) | Medium | [Python](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio/solution.py) |
| 2390 | [Removing Stars From a String](problems/stacks-and-queues/2390-Removing-Stars-From-a-String) | Medium | [C++](problems/stacks-and-queues/2390-Removing-Stars-From-a-String/solution.cpp) |

</details>

<details>
<summary>Binary Trees & DFS (40)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 94 | [Binary Tree Inorder Traversal](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal) | Easy | [C++](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal/solution.cpp) |
| 98 | [Validate Binary Search Tree](problems/binary-trees/0098-Validate-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0098-Validate-Binary-Search-Tree/solution.cpp) |
| 99 | [Recover Binary Search Tree](problems/binary-trees/0099-Recover-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0099-Recover-Binary-Search-Tree/solution.cpp) |
| 100 | [Same Tree](problems/binary-trees/0100-Same-Tree) | Easy | [C++](problems/binary-trees/0100-Same-Tree/solution.cpp) |
| 101 | [Symmetric Tree](problems/binary-trees/0101-Symmetric-Tree) | Easy | [C++](problems/binary-trees/0101-Symmetric-Tree/solution.cpp) |
| 102 | [Binary Tree Level Order Traversal](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal) | Medium | [C++](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal/solution.cpp) |
| 103 | [Binary Tree Zigzag Level Order Traversal](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal) | Medium | [C++](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal/solution.cpp) |
| 104 | [Maximum Depth of Binary Tree](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree/solution.cpp) |
| 105 | [Construct Binary Tree from Preorder and Inorder Traversal](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal) | Medium | [C++](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal/solution.cpp) |
| 106 | [Construct Binary Tree from Inorder and Postorder Traversal](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal) | Medium | [C++](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal/solution.cpp) |
| 108 | [Convert Sorted Array to Binary Search Tree](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree) | Easy | [C++](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree/solution.cpp) |
| 110 | [Balanced Binary Tree](problems/binary-trees/0110-Balanced-Binary-Tree) | Easy | [C++](problems/binary-trees/0110-Balanced-Binary-Tree/solution.cpp) |
| 111 | [Minimum Depth of Binary Tree](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree/solution.cpp) |
| 112 | [Path Sum](problems/binary-trees/0112-Path-Sum) | Easy | [C++](problems/binary-trees/0112-Path-Sum/solution.cpp) |
| 113 | [Path Sum II](problems/binary-trees/0113-Path-Sum-II) | Medium | [C++](problems/binary-trees/0113-Path-Sum-II/solution.cpp) |
| 114 | [Flatten Binary Tree to Linked List](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List) | Medium | [C++](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List/solution.cpp) |
| 116 | [Populating Next Right Pointers in Each Node](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node) | Medium | [C++](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node/solution.cpp) |
| 124 | [Binary Tree Maximum Path Sum](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum) | Hard | [C++](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum/solution.cpp) |
| 129 | [Sum Root to Leaf Numbers](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers) | Medium | [C++](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers/solution.cpp) |
| 144 | [Binary Tree Preorder Traversal](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal) | Easy | [C++](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal/solution.cpp) |
| 145 | [Binary Tree Postorder Traversal](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal) | Easy | [C++](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal/solution.cpp) |
| 173 | [Binary Search Tree Iterator](problems/binary-trees/0173-Binary-Search-Tree-Iterator) | Medium | [C++](problems/binary-trees/0173-Binary-Search-Tree-Iterator/solution.cpp) |
| 199 | [Binary Tree Right Side View](problems/binary-trees/0199-Binary-Tree-Right-Side-View) | Medium | [C++](problems/binary-trees/0199-Binary-Tree-Right-Side-View/solution.cpp), [Notes](problems/binary-trees/0199-Binary-Tree-Right-Side-View/readme.md) |
| 222 | [Count Complete Tree Nodes](problems/binary-trees/0222-Count-Complete-Tree-Nodes) | Easy | [C++](problems/binary-trees/0222-Count-Complete-Tree-Nodes/solution.cpp) |
| 226 | [Invert Binary Tree](problems/binary-trees/0226-Invert-Binary-Tree) | Easy | [C++](problems/binary-trees/0226-Invert-Binary-Tree/solution.cpp) |
| 230 | [Kth Smallest Element in a BST](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST) | Medium | [C++](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST/solution.cpp) |
| 235 | [Lowest Common Ancestor of a Binary Search Tree](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree/solution.cpp) |
| 236 | [Lowest Common Ancestor of a Binary Tree](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree) | Medium | [C++](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree/solution.cpp) |
| 257 | [Binary Tree Paths](problems/binary-trees/0257-Binary-Tree-Paths) | Easy | [C++](problems/binary-trees/0257-Binary-Tree-Paths/solution.cpp) |
| 297 | [Serialize and Deserialize Binary Tree](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree) | Hard | [C++](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree/solution.cpp) |
| 437 | [Path Sum III](problems/binary-trees/0437-Path-Sum-III) | Medium | [C++](problems/binary-trees/0437-Path-Sum-III/solution.cpp), [Notes](problems/binary-trees/0437-Path-Sum-III/readme.md) |
| 450 | [Delete Node in a BST](problems/binary-trees/0450-Delete-Node-in-a-BST) | Medium | [C++](problems/binary-trees/0450-Delete-Node-in-a-BST/solution.cpp) |
| 530 | [Minimum Absolute Difference in BST](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST) | Easy | [C++](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST/solution.cpp) |
| 543 | [Diameter of Binary Tree](problems/binary-trees/0543-Diameter-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0543-Diameter-of-Binary-Tree/solution.cpp) |
| 572 | [Subtree of Another Tree](problems/binary-trees/0572-Subtree-of-Another-Tree) | Easy | [C++](problems/binary-trees/0572-Subtree-of-Another-Tree/solution.cpp) |
| 617 | [Merge Two Binary Trees](problems/binary-trees/0617-Merge-Two-Binary-Trees) | Easy | [C++](problems/binary-trees/0617-Merge-Two-Binary-Trees/solution.cpp) |
| 700 | [Search in a Binary Search Tree](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree) | Easy | [C++](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree/solution.cpp) |
| 872 | [Leaf Similar Trees](problems/binary-trees/0872-Leaf-Similar-Trees) | Easy | [C++](problems/binary-trees/0872-Leaf-Similar-Trees/solution.cpp) |
| 1372 | [Longest ZigZag Path in a Binary Tree](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree) | Medium | [C++](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree/solution.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree) | Medium | [C++](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree/solution.cpp) |

</details>

<details>
<summary>Graphs (40)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 127 | [Word Ladder](problems/graphs/0127-Word-Ladder) | Hard | [C++](problems/graphs/0127-Word-Ladder/solution.cpp) |
| 130 | [Surrounded Regions](problems/graphs/0130-Surrounded-Regions) | Medium | [C++](problems/graphs/0130-Surrounded-Regions/solution.cpp) |
| 133 | [Clone Graph](problems/graphs/0133-Clone-Graph) | Medium | [C++](problems/graphs/0133-Clone-Graph/solution.cpp) |
| 200 | [Number of Islands](problems/graphs/0200-Number-of-Islands) | Medium | [C++](problems/graphs/0200-Number-of-Islands/solution.cpp) |
| 207 | [Course Schedule](problems/graphs/0207-Course-Schedule) | Medium | [C++](problems/graphs/0207-Course-Schedule/solution.cpp) |
| 210 | [Course Schedule II](problems/graphs/0210-Course-Schedule-II) | Medium | [C++](problems/graphs/0210-Course-Schedule-II/solution.cpp) |
| 261 | [Graph Valid Tree](problems/graphs/0261-Graph-Valid-Tree) | Medium | [C++](problems/graphs/0261-Graph-Valid-Tree/solution.cpp) |
| 269 | [Alien Dictionary](problems/graphs/0269-Alien-Dictionary) | Hard | [C++](problems/graphs/0269-Alien-Dictionary/solution.cpp) |
| 286 | [Walls and Gates](problems/graphs/0286-Walls-and-Gates) | Medium | [C++](problems/graphs/0286-Walls-and-Gates/solution.cpp) |
| 310 | [Minimum Height Trees](problems/graphs/0310-Minimum-Height-Trees) | Medium | [C++](problems/graphs/0310-Minimum-Height-Trees/solution.cpp) |
| 323 | [Number of Connected Components in an Undirected Graph](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph) | Medium | [C++](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph/solution.cpp) |
| 329 | [Longest Increasing Path in a Matrix](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix) | Hard | [C++](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix/solution.cpp) |
| 332 | [Reconstruct Itinerary](problems/graphs/0332-Reconstruct-Itinerary) | Hard | [C++](problems/graphs/0332-Reconstruct-Itinerary/solution.cpp) |
| 399 | [Evaluate Division](problems/graphs/0399-Evaluate-Division) | Medium | [C++](problems/graphs/0399-Evaluate-Division/solution.cpp) |
| 417 | [Pacific Atlantic Water Flow](problems/graphs/0417-Pacific-Atlantic-Water-Flow) | Medium | [C++](problems/graphs/0417-Pacific-Atlantic-Water-Flow/solution.cpp) |
| 433 | [Minimum Genetic Mutation](problems/graphs/0433-Minimum-Genetic-Mutation) | Medium | [C++](problems/graphs/0433-Minimum-Genetic-Mutation/solution.cpp) |
| 547 | [Number of Provinces](problems/graphs/0547-Number-of-Provinces) | Medium | [C++](problems/graphs/0547-Number-of-Provinces/solution.cpp) |
| 684 | [Redundant Connection](problems/graphs/0684-Redundant-Connection) | Medium | [C++](problems/graphs/0684-Redundant-Connection/solution.cpp) |
| 695 | [Max Area of Island](problems/graphs/0695-Max-Area-of-Island) | Medium | [C++](problems/graphs/0695-Max-Area-of-Island/solution.cpp) |
| 721 | [Accounts Merge](problems/graphs/0721-Accounts-Merge) | Medium | [C++](problems/graphs/0721-Accounts-Merge/solution.cpp) |
| 733 | [Flood Fill](problems/graphs/0733-Flood-Fill) | Easy | [C++](problems/graphs/0733-Flood-Fill/solution.cpp) |
| 743 | [Network Delay Time](problems/graphs/0743-Network-Delay-Time) | Medium | [C++](problems/graphs/0743-Network-Delay-Time/solution.cpp) |
| 752 | [Open the Lock](problems/graphs/0752-Open-the-Lock) | Medium | [C++](problems/graphs/0752-Open-the-Lock/solution.cpp) |
| 778 | [Swim in Rising Water](problems/graphs/0778-Swim-in-Rising-Water) | Hard | [C++](problems/graphs/0778-Swim-in-Rising-Water/solution.cpp) |
| 785 | [Is Graph Bipartite](problems/graphs/0785-Is-Graph-Bipartite) | Medium | [C++](problems/graphs/0785-Is-Graph-Bipartite/solution.cpp) |
| 787 | [Cheapest Flights Within K Stops](problems/graphs/0787-Cheapest-Flights-Within-K-Stops) | Medium | [C++](problems/graphs/0787-Cheapest-Flights-Within-K-Stops/solution.cpp) |
| 802 | [Find Eventual Safe States](problems/graphs/0802-Find-Eventual-Safe-States) | Medium | [C++](problems/graphs/0802-Find-Eventual-Safe-States/solution.cpp) |
| 841 | [Keys and Rooms](problems/graphs/0841-Keys-and-Rooms) | Medium | [C++](problems/graphs/0841-Keys-and-Rooms/solution.cpp) |
| 886 | [Possible Bipartition](problems/graphs/0886-Possible-Bipartition) | Medium | [C++](problems/graphs/0886-Possible-Bipartition/solution.cpp) |
| 934 | [Shortest Bridge](problems/graphs/0934-Shortest-Bridge) | Medium | [C++](problems/graphs/0934-Shortest-Bridge/solution.cpp) |
| 994 | [Rotting Oranges](problems/graphs/0994-Rotting-Oranges) | Medium | [C++](problems/graphs/0994-Rotting-Oranges/solution.cpp) |
| 997 | [Find the Town Judge](problems/graphs/0997-Find-the-Town-Judge) | Easy | [C++](problems/graphs/0997-Find-the-Town-Judge/solution.cpp) |
| 1091 | [Shortest Path in Binary Matrix](problems/graphs/1091-Shortest-Path-in-Binary-Matrix) | Medium | [C++](problems/graphs/1091-Shortest-Path-in-Binary-Matrix/solution.cpp) |
| 1129 | [Shortest Path with Alternating Colors](problems/graphs/1129-Shortest-Path-with-Alternating-Colors) | Medium | [C++](problems/graphs/1129-Shortest-Path-with-Alternating-Colors/solution.cpp) |
| 1319 | [Number of Operations to Make Network Connected](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected) | Medium | [C++](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected/solution.cpp) |
| 1466 | [Reorder Routes to Make All Paths Lead to the City Zero](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero) | Medium | [C++](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero/solution.cpp) |
| 1514 | [Path with Maximum Probability](problems/graphs/1514-Path-with-Maximum-Probability) | Medium | [C++](problems/graphs/1514-Path-with-Maximum-Probability/solution.cpp) |
| 1584 | [Min Cost to Connect All Points](problems/graphs/1584-Min-Cost-to-Connect-All-Points) | Medium | [C++](problems/graphs/1584-Min-Cost-to-Connect-All-Points/solution.cpp) |
| 1631 | [Path With Minimum Effort](problems/graphs/1631-Path-With-Minimum-Effort) | Medium | [C++](problems/graphs/1631-Path-With-Minimum-Effort/solution.cpp) |
| 1971 | [Find if Path Exists in Graph](problems/graphs/1971-Find-if-Path-Exists-in-Graph) | Easy | [C++](problems/graphs/1971-Find-if-Path-Exists-in-Graph/solution.cpp) |

</details>

<details>
<summary>Dynamic Programming & Backtracking (72)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 5 | [Longest Palindromic Substring](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring) | Medium | [C++](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring/solution.cpp) |
| 10 | [Regular Expression Matching](problems/dp-and-backtracking/0010-Regular-Expression-Matching) | Hard | [C++ (2)](problems/dp-and-backtracking/0010-Regular-Expression-Matching), [Notes](problems/dp-and-backtracking/0010-Regular-Expression-Matching/leetcode.md) |
| 17 | [Letter Combinations of a Phone Number](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number) | Medium | [C++](problems/dp-and-backtracking/0017-Letter-Combinations-of-a-Phone-Number/solution.cpp) |
| 22 | [Generate Parentheses](problems/dp-and-backtracking/0022-Generate-Parentheses) | Medium | [C++](problems/dp-and-backtracking/0022-Generate-Parentheses/solution.cpp) |
| 37 | [Sudoku Solver](problems/dp-and-backtracking/0037-Sudoku-Solver) | Hard | [C++](problems/dp-and-backtracking/0037-Sudoku-Solver/solution.cpp) |
| 39 | [Combination Sum](problems/dp-and-backtracking/0039-Combination-Sum) | Medium | [C++](problems/dp-and-backtracking/0039-Combination-Sum/solution.cpp) |
| 40 | [Combination Sum II](problems/dp-and-backtracking/0040-Combination-Sum-II) | Medium | [C++](problems/dp-and-backtracking/0040-Combination-Sum-II/solution.cpp) |
| 44 | [Wildcard Matching](problems/dp-and-backtracking/0044-Wildcard-Matching) | Hard | [C++](problems/dp-and-backtracking/0044-Wildcard-Matching/solution.cpp) |
| 46 | [Permutations](problems/dp-and-backtracking/0046-Permutations) | Medium | [C++](problems/dp-and-backtracking/0046-Permutations/solution.cpp) |
| 47 | [Permutations II](problems/dp-and-backtracking/0047-Permutations-II) | Medium | [C++](problems/dp-and-backtracking/0047-Permutations-II/solution.cpp) |
| 51 | [N Queens](problems/dp-and-backtracking/0051-N-Queens) | Hard | [C++](problems/dp-and-backtracking/0051-N-Queens/solution.cpp) |
| 52 | [N Queens II](problems/dp-and-backtracking/0052-N-Queens-II) | Hard | [C++](problems/dp-and-backtracking/0052-N-Queens-II/solution.cpp) |
| 53 | [Maximum Subarray](problems/dp-and-backtracking/0053-Maximum-Subarray) | Medium | [C++](problems/dp-and-backtracking/0053-Maximum-Subarray/solution.cpp) |
| 62 | [Unique Paths](problems/dp-and-backtracking/0062-Unique-Paths) | Medium | [C++](problems/dp-and-backtracking/0062-Unique-Paths/solution.cpp) |
| 63 | [Unique Paths II](problems/dp-and-backtracking/0063-Unique-Paths-II) | Medium | [C++](problems/dp-and-backtracking/0063-Unique-Paths-II/solution.cpp) |
| 64 | [Minimum Path Sum](problems/dp-and-backtracking/0064-Minimum-Path-Sum) | Medium | [C++](problems/dp-and-backtracking/0064-Minimum-Path-Sum/solution.cpp) |
| 70 | [Climbing Stairs](problems/dp-and-backtracking/0070-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0070-Climbing-Stairs/solution.cpp) |
| 72 | [Edit Distance](problems/dp-and-backtracking/0072-Edit-Distance) | Medium | [C++](problems/dp-and-backtracking/0072-Edit-Distance/solution.cpp) |
| 77 | [Combinations](problems/dp-and-backtracking/0077-Combinations) | Medium | [C++](problems/dp-and-backtracking/0077-Combinations/solution.cpp) |
| 78 | [Subsets](problems/dp-and-backtracking/0078-Subsets) | Medium | [C++](problems/dp-and-backtracking/0078-Subsets/solution.cpp) |
| 79 | [Word Search](problems/dp-and-backtracking/0079-Word-Search) | Medium | [C++](problems/dp-and-backtracking/0079-Word-Search/solution.cpp) |
| 85 | [Maximal Rectangle](problems/dp-and-backtracking/0085-Maximal-Rectangle) | Hard | [C++](problems/dp-and-backtracking/0085-Maximal-Rectangle/solution.cpp) |
| 90 | [Subsets II](problems/dp-and-backtracking/0090-Subsets-II) | Medium | [C++](problems/dp-and-backtracking/0090-Subsets-II/solution.cpp) |
| 91 | [Decode Ways](problems/dp-and-backtracking/0091-Decode-Ways) | Medium | [C++](problems/dp-and-backtracking/0091-Decode-Ways/solution.cpp) |
| 95 | [Unique Binary Search Trees II](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II) | Medium | [C++](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II/solution.cpp) |
| 96 | [Unique Binary Search Trees](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees) | Medium | [C++](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees/solution.cpp) |
| 97 | [Interleaving String](problems/dp-and-backtracking/0097-Interleaving-String) | Medium | [C++](problems/dp-and-backtracking/0097-Interleaving-String/solution.cpp) |
| 115 | [Distinct Subsequences](problems/dp-and-backtracking/0115-Distinct-Subsequences) | Hard | [C++](problems/dp-and-backtracking/0115-Distinct-Subsequences/solution.cpp) |
| 120 | [Triangle](problems/dp-and-backtracking/0120-Triangle) | Medium | [C++](problems/dp-and-backtracking/0120-Triangle/solution.cpp) |
| 123 | [Best Time to Buy and Sell Stock III](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III) | Hard | [C++](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III/solution.cpp) |
| 131 | [Palindrome Partitioning](problems/dp-and-backtracking/0131-Palindrome-Partitioning) | Medium | [C++](problems/dp-and-backtracking/0131-Palindrome-Partitioning/solution.cpp) |
| 132 | [Palindrome Partitioning II](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II) | Hard | [C++](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II/solution.cpp) |
| 139 | [Word Break](problems/dp-and-backtracking/0139-Word-Break) | Medium | [C++](problems/dp-and-backtracking/0139-Word-Break/solution.cpp) |
| 140 | [Word Break II](problems/dp-and-backtracking/0140-Word-Break-II) | Hard | [C++](problems/dp-and-backtracking/0140-Word-Break-II/solution.cpp) |
| 152 | [Maximum Product Subarray](problems/dp-and-backtracking/0152-Maximum-Product-Subarray) | Medium | [C++](problems/dp-and-backtracking/0152-Maximum-Product-Subarray/solution.cpp) |
| 174 | [Dungeon Game](problems/dp-and-backtracking/0174-Dungeon-Game) | Hard | [C++](problems/dp-and-backtracking/0174-Dungeon-Game/solution.cpp) |
| 188 | [Best Time to Buy and Sell Stock IV](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV) | Hard | [C++](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV/solution.cpp) |
| 198 | [House Robber](problems/dp-and-backtracking/0198-House-Robber) | Medium | [C++](problems/dp-and-backtracking/0198-House-Robber/solution.cpp) |
| 212 | [Word Search II](problems/dp-and-backtracking/0212-Word-Search-II) | Hard | [C++](problems/dp-and-backtracking/0212-Word-Search-II/solution.cpp) |
| 213 | [House Robber II](problems/dp-and-backtracking/0213-House-Robber-II) | Medium | [C++](problems/dp-and-backtracking/0213-House-Robber-II/solution.cpp) |
| 216 | [Combination Sum III](problems/dp-and-backtracking/0216-Combination-Sum-III) | Medium | [C++](problems/dp-and-backtracking/0216-Combination-Sum-III/solution.cpp) |
| 221 | [Maximal Square](problems/dp-and-backtracking/0221-Maximal-Square) | Medium | [C++](problems/dp-and-backtracking/0221-Maximal-Square/solution.cpp) |
| 279 | [Perfect Squares](problems/dp-and-backtracking/0279-Perfect-Squares) | Medium | [C++](problems/dp-and-backtracking/0279-Perfect-Squares/solution.cpp) |
| 300 | [Longest Increasing Subsequence](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence/solution.cpp) |
| 309 | [Best Time to Buy and Sell Stock with Cooldown](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown) | Medium | [C++](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown/solution.cpp) |
| 312 | [Burst Balloons](problems/dp-and-backtracking/0312-Burst-Balloons) | Hard | [C++](problems/dp-and-backtracking/0312-Burst-Balloons/solution.cpp) |
| 322 | [Coin Change](problems/dp-and-backtracking/0322-Coin-Change) | Medium | [C++](problems/dp-and-backtracking/0322-Coin-Change/solution.cpp) |
| 337 | [House Robber III](problems/dp-and-backtracking/0337-House-Robber-III) | Medium | [C++](problems/dp-and-backtracking/0337-House-Robber-III/solution.cpp) |
| 354 | [Russian Doll Envelopes](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes) | Hard | [C++](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes/solution.cpp) |
| 368 | [Largest Divisible Subset](problems/dp-and-backtracking/0368-Largest-Divisible-Subset) | Medium | [C++](problems/dp-and-backtracking/0368-Largest-Divisible-Subset/solution.cpp) |
| 377 | [Combination Sum IV](problems/dp-and-backtracking/0377-Combination-Sum-IV) | Medium | [C++](problems/dp-and-backtracking/0377-Combination-Sum-IV/solution.cpp) |
| 403 | [Frog Jump](problems/dp-and-backtracking/0403-Frog-Jump) | Hard | [C++](problems/dp-and-backtracking/0403-Frog-Jump/solution.cpp) |
| 416 | [Partition Equal Subset Sum](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum) | Medium | [C++](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum/solution.cpp) |
| 474 | [Ones and Zeroes](problems/dp-and-backtracking/0474-Ones-and-Zeroes) | Medium | [C++](problems/dp-and-backtracking/0474-Ones-and-Zeroes/solution.cpp) |
| 486 | [Predict the Winner](problems/dp-and-backtracking/0486-Predict-the-Winner) | Medium | [C++](problems/dp-and-backtracking/0486-Predict-the-Winner/solution.cpp) |
| 494 | [Target Sum](problems/dp-and-backtracking/0494-Target-Sum) | Medium | [C++](problems/dp-and-backtracking/0494-Target-Sum/solution.cpp) |
| 509 | [Fibonacci Number](problems/dp-and-backtracking/0509-Fibonacci-Number) | Easy | [C++](problems/dp-and-backtracking/0509-Fibonacci-Number/solution.cpp) |
| 516 | [Longest Palindromic Subsequence](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence/solution.cpp) |
| 518 | [Coin Change II](problems/dp-and-backtracking/0518-Coin-Change-II) | Medium | [C++](problems/dp-and-backtracking/0518-Coin-Change-II/solution.cpp) |
| 583 | [Delete Operation for Two Strings](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings) | Medium | [C++](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings/solution.cpp) |
| 647 | [Palindromic Substrings](problems/dp-and-backtracking/0647-Palindromic-Substrings) | Medium | [C++](problems/dp-and-backtracking/0647-Palindromic-Substrings/solution.cpp) |
| 673 | [Number of Longest Increasing Subsequence](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence/solution.cpp) |
| 714 | [Best Time to Buy and Sell Stock with Transaction Fee](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee) | Medium | [C++](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee/solution.cpp) |
| 718 | [Maximum Length of Repeated Subarray](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray) | Medium | [C++](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray/solution.cpp) |
| 746 | [Min Cost Climbing Stairs](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs/solution.cpp) |
| 877 | [Stone Game](problems/dp-and-backtracking/0877-Stone-Game) | Medium | [C++](problems/dp-and-backtracking/0877-Stone-Game/solution.cpp) |
| 931 | [Minimum Falling Path Sum](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum) | Medium | [C++](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum/solution.cpp) |
| 983 | [Minimum Cost For Tickets](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets) | Medium | [C++](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets/solution.cpp) |
| 1035 | [Uncrossed Lines](problems/dp-and-backtracking/1035-Uncrossed-Lines) | Medium | [C++](problems/dp-and-backtracking/1035-Uncrossed-Lines/solution.cpp) |
| 1049 | [Last Stone Weight II](problems/dp-and-backtracking/1049-Last-Stone-Weight-II) | Medium | [C++](problems/dp-and-backtracking/1049-Last-Stone-Weight-II/solution.cpp) |
| 1137 | [N th Tribonacci Number](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number) | Easy | [C++](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number/solution.cpp) |
| 1143 | [Longest Common Subsequence](problems/dp-and-backtracking/1143-Longest-Common-Subsequence) | Medium | [C++](problems/dp-and-backtracking/1143-Longest-Common-Subsequence/solution.cpp) |

</details>

<details>
<summary>Greedy & Intervals (29)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 45 | [Jump Game II](problems/greedy-and-sorting/0045-Jump-Game-II) | Medium | [C++](problems/greedy-and-sorting/0045-Jump-Game-II/solution.cpp) |
| 55 | [Jump Game](problems/greedy-and-sorting/0055-Jump-Game) | Medium | [C++](problems/greedy-and-sorting/0055-Jump-Game/solution.cpp) |
| 56 | [Merge Intervals](problems/greedy-and-sorting/0056-Merge-Intervals) | Medium | [C++](problems/greedy-and-sorting/0056-Merge-Intervals/solution.cpp) |
| 57 | [Insert Interval](problems/greedy-and-sorting/0057-Insert-Interval) | Medium | [C++](problems/greedy-and-sorting/0057-Insert-Interval/solution.cpp) |
| 122 | [Best Time to Buy and Sell Stock II](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II) | Medium | [C++](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II/solution.cpp) |
| 134 | [Gas Station](problems/greedy-and-sorting/0134-Gas-Station) | Medium | [C++](problems/greedy-and-sorting/0134-Gas-Station/solution.cpp) |
| 252 | [Meeting Rooms](problems/greedy-and-sorting/0252-Meeting-Rooms) | Easy | [C++](problems/greedy-and-sorting/0252-Meeting-Rooms/solution.cpp) |
| 253 | [Meeting Rooms II](problems/greedy-and-sorting/0253-Meeting-Rooms-II) | Medium | [C++](problems/greedy-and-sorting/0253-Meeting-Rooms-II/solution.cpp) |
| 406 | [Queue Reconstruction by Height](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height) | Medium | [C++](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height/solution.cpp) |
| 435 | [Non overlapping Intervals](problems/greedy-and-sorting/0435-Non-overlapping-Intervals) | Medium | [C++](problems/greedy-and-sorting/0435-Non-overlapping-Intervals/solution.cpp) |
| 452 | [Minimum Number of Arrows to Burst Balloons](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons) | Medium | [C++](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons/solution.cpp) |
| 455 | [Assign Cookies](problems/greedy-and-sorting/0455-Assign-Cookies) | Easy | [C++](problems/greedy-and-sorting/0455-Assign-Cookies/solution.cpp) |
| 605 | [Can Place Flowers](problems/greedy-and-sorting/0605-Can-Place-Flowers) | Easy | [C++](problems/greedy-and-sorting/0605-Can-Place-Flowers/solution.cpp) |
| 611 | [Valid Triangle Number](problems/greedy-and-sorting/0611-Valid-Triangle-Number) | Medium | [C++ (2)](problems/greedy-and-sorting/0611-Valid-Triangle-Number) |
| 678 | [Valid Parenthesis String](problems/greedy-and-sorting/0678-Valid-Parenthesis-String) | Medium | [C++](problems/greedy-and-sorting/0678-Valid-Parenthesis-String/solution.cpp) |
| 763 | [Partition Labels](problems/greedy-and-sorting/0763-Partition-Labels) | Medium | [C++](problems/greedy-and-sorting/0763-Partition-Labels/solution.cpp) |
| 846 | [Hand of Straights](problems/greedy-and-sorting/0846-Hand-of-Straights) | Medium | [C++](problems/greedy-and-sorting/0846-Hand-of-Straights/solution.cpp) |
| 860 | [Lemonade Change](problems/greedy-and-sorting/0860-Lemonade-Change) | Easy | [C++](problems/greedy-and-sorting/0860-Lemonade-Change/solution.cpp) |
| 948 | [Bag of Tokens](problems/greedy-and-sorting/0948-Bag-of-Tokens) | Medium | [C++](problems/greedy-and-sorting/0948-Bag-of-Tokens/solution.cpp) |
| 1029 | [Two City Scheduling](problems/greedy-and-sorting/1029-Two-City-Scheduling) | Medium | [C++](problems/greedy-and-sorting/1029-Two-City-Scheduling/solution.cpp) |
| 1288 | [Remove Covered Intervals](problems/greedy-and-sorting/1288-Remove-Covered-Intervals) | Medium | [C++](problems/greedy-and-sorting/1288-Remove-Covered-Intervals/solution.cpp) |
| 1323 | [Maximum 69 Number](problems/greedy-and-sorting/1323-Maximum-69-Number) | Easy | [C++](problems/greedy-and-sorting/1323-Maximum-69-Number/solution.cpp) |
| 1353 | [Maximum Number of Events That Can Be Attended](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended) | Medium | [C++](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended/solution.cpp) |
| 1405 | [Longest Happy String](problems/greedy-and-sorting/1405-Longest-Happy-String) | Medium | [C++](problems/greedy-and-sorting/1405-Longest-Happy-String/solution.cpp) |
| 1647 | [Minimum Deletions to Make Character Frequencies Unique](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique) | Medium | [C++](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique/solution.cpp) |
| 1733 | [Minimum Number of People to Teach](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach) | Medium | [C++](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach/solution.cpp) |
| 1899 | [Merge Triplets to Form Target Triplet](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet) | Medium | [C++](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet/solution.cpp) |
| 3025 | [Find the Number of Ways to Place People I](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I) | Medium | [C++](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.cpp), [Python](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.py), [Java](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.java), [JS](problems/greedy-and-sorting/3025-Find-the-Number-of-Ways-to-Place-People-I/solution.js) |
| 3027 | [Find the Number of Ways to Place People II](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II) | Hard | [C++](problems/greedy-and-sorting/3027-Find-the-Number-of-Ways-to-Place-People-II/solution.cpp) |

</details>

<details>
<summary>Math & Bit Manipulation (38)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 7 | [Reverse Integer](problems/math-and-bits/0007-Reverse-Integer) | Medium | [C++](problems/math-and-bits/0007-Reverse-Integer/solution.cpp) |
| 9 | [Palindrome Number](problems/math-and-bits/0009-Palindrome-Number) | Easy | [C++](problems/math-and-bits/0009-Palindrome-Number/solution.cpp) |
| 29 | [Divide Two Integers](problems/math-and-bits/0029-Divide-Two-Integers) | Medium | [C++](problems/math-and-bits/0029-Divide-Two-Integers/solution.cpp) |
| 43 | [Multiply Strings](problems/math-and-bits/0043-Multiply-Strings) | Medium | [C++](problems/math-and-bits/0043-Multiply-Strings/solution.cpp) |
| 50 | [Powx n](problems/math-and-bits/0050-Powx-n) | Medium | [C++](problems/math-and-bits/0050-Powx-n/solution.cpp) |
| 60 | [Permutation Sequence](problems/math-and-bits/0060-Permutation-Sequence) | Hard | [C++](problems/math-and-bits/0060-Permutation-Sequence/solution.cpp) |
| 67 | [Add Binary](problems/math-and-bits/0067-Add-Binary) | Easy | [C++](problems/math-and-bits/0067-Add-Binary/solution.cpp) |
| 89 | [Gray Code](problems/math-and-bits/0089-Gray-Code) | Medium | [C++](problems/math-and-bits/0089-Gray-Code/solution.cpp) |
| 136 | [Single Number](problems/math-and-bits/0136-Single-Number) | Easy | [C++](problems/math-and-bits/0136-Single-Number/solution.cpp) |
| 137 | [Single Number II](problems/math-and-bits/0137-Single-Number-II) | Medium | [C++](problems/math-and-bits/0137-Single-Number-II/solution.cpp) |
| 149 | [Max Points on a Line](problems/math-and-bits/0149-Max-Points-on-a-Line) | Hard | [C++](problems/math-and-bits/0149-Max-Points-on-a-Line/solution.cpp) |
| 172 | [Factorial Trailing Zeroes](problems/math-and-bits/0172-Factorial-Trailing-Zeroes) | Medium | [C++](problems/math-and-bits/0172-Factorial-Trailing-Zeroes/solution.cpp) |
| 190 | [Reverse Bits](problems/math-and-bits/0190-Reverse-Bits) | Easy | [C++](problems/math-and-bits/0190-Reverse-Bits/solution.cpp) |
| 191 | [Number of 1 Bits](problems/math-and-bits/0191-Number-of-1-Bits) | Easy | [C++](problems/math-and-bits/0191-Number-of-1-Bits/solution.cpp) |
| 201 | [Bitwise AND of Numbers Range](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range) | Medium | [C++](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range/solution.cpp) |
| 202 | [Happy Number](problems/math-and-bits/0202-Happy-Number) | Easy | [C++](problems/math-and-bits/0202-Happy-Number/solution.cpp) |
| 204 | [Count Primes](problems/math-and-bits/0204-Count-Primes) | Medium | [C++ (2)](problems/math-and-bits/0204-Count-Primes), [Python](problems/math-and-bits/0204-Count-Primes/python-sol-with-sympy-library.py), [Visual](problems/math-and-bits/0204-Count-Primes/sieve-visual-explanation.html) |
| 223 | [Rectangle Area](problems/math-and-bits/0223-Rectangle-Area) | Medium | [C++](problems/math-and-bits/0223-Rectangle-Area/solution.cpp) |
| 231 | [Power of Two](problems/math-and-bits/0231-Power-of-Two) | Easy | [C++](problems/math-and-bits/0231-Power-of-Two/solution.cpp) |
| 258 | [Add Digits](problems/math-and-bits/0258-Add-Digits) | Easy | [C++ (2)](problems/math-and-bits/0258-Add-Digits) |
| 260 | [Single Number III](problems/math-and-bits/0260-Single-Number-III) | Medium | [C++](problems/math-and-bits/0260-Single-Number-III/solution.cpp) |
| 263 | [Ugly Number](problems/math-and-bits/0263-Ugly-Number) | Easy | [C++](problems/math-and-bits/0263-Ugly-Number/solution.cpp) |
| 264 | [Ugly Number II](problems/math-and-bits/0264-Ugly-Number-II) | Medium | [C++](problems/math-and-bits/0264-Ugly-Number-II/solution.cpp) |
| 268 | [Missing Number](problems/math-and-bits/0268-Missing-Number) | Easy | [C++](problems/math-and-bits/0268-Missing-Number/solution.cpp) |
| 326 | [Power of Three](problems/math-and-bits/0326-Power-of-Three) | Easy | [C++](problems/math-and-bits/0326-Power-of-Three/solution.cpp) |
| 338 | [Counting Bits](problems/math-and-bits/0338-Counting-Bits) | Easy | [C++](problems/math-and-bits/0338-Counting-Bits/solution.cpp) |
| 342 | [Power of Four](problems/math-and-bits/0342-Power-of-Four) | Easy | [C++](problems/math-and-bits/0342-Power-of-Four/solution.cpp) |
| 371 | [Sum of Two Integers](problems/math-and-bits/0371-Sum-of-Two-Integers) | Easy | [C++](problems/math-and-bits/0371-Sum-of-Two-Integers/solution.cpp) |
| 412 | [Fizz Buzz](problems/math-and-bits/0412-Fizz-Buzz) | Easy | [C++](problems/math-and-bits/0412-Fizz-Buzz/solution.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero) | Easy | [C++](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero/solution.cpp) |
| 1922 | [Count Good Numbers](problems/math-and-bits/1922-Count-Good-Numbers) | Medium | [C++](problems/math-and-bits/1922-Count-Good-Numbers/solution.cpp) |
| 2197 | [Replace Non Coprime Numbers in Array](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) | Hard | [C++ (2)](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) |
| 2749 | [Minimum Operations to Make the Integer Zero](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero) | Medium | [C++](problems/math-and-bits/2749-Minimum-Operations-to-Make-the-Integer-Zero/solution.cpp) |
| 2750 | [Ways to Split Array Into Good Subarrays](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays) | Medium | [C++](problems/math-and-bits/2750-Ways-to-Split-Array-Into-Good-Subarrays/solution.cpp) |
| 2843 | [Count Symmetric Integers](problems/math-and-bits/2843-Count-Symmetric-Integers) | Easy | [C++](problems/math-and-bits/2843-Count-Symmetric-Integers/solution.cpp) |
| 3272 | [Find the Count of Good Integers](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers) | Hard | [C++](problems/math-and-bits/3272-Find-the-Count-of-Good-Integers/solution.cpp) |
| 3495 | [Minimum Operations to Make Array Elements Zero](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero) | Hard | [C++](problems/math-and-bits/3495-Minimum-Operations-to-Make-Array-Elements-Zero/solution.cpp) |
| 3516 | [Find Closest Person](problems/math-and-bits/3516-Find-Closest-Person) | Easy | [C++](problems/math-and-bits/3516-Find-Closest-Person/solution.cpp) |

</details>

<details>
<summary>Design (18)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 146 | [LRU Cache](problems/design/0146-LRU-Cache) | Medium | [C++](problems/design/0146-LRU-Cache/solution.cpp) |
| 208 | [Implement Trie Prefix Tree](problems/design/0208-Implement-Trie-Prefix-Tree) | Medium | [C++](problems/design/0208-Implement-Trie-Prefix-Tree/solution.cpp) |
| 211 | [Design Add and Search Words Data Structure](problems/design/0211-Design-Add-and-Search-Words-Data-Structure) | Medium | [C++](problems/design/0211-Design-Add-and-Search-Words-Data-Structure/solution.cpp) |
| 341 | [Flatten Nested List Iterator](problems/design/0341-Flatten-Nested-List-Iterator) | Medium | [C++](problems/design/0341-Flatten-Nested-List-Iterator/solution.cpp) |
| 352 | [Data Stream as Disjoint Intervals](problems/design/0352-Data-Stream-as-Disjoint-Intervals) | Hard | [C++](problems/design/0352-Data-Stream-as-Disjoint-Intervals/solution.cpp) |
| 355 | [Design Twitter](problems/design/0355-Design-Twitter) | Medium | [C++](problems/design/0355-Design-Twitter/solution.cpp) |
| 362 | [Design Hit Counter](problems/design/0362-Design-Hit-Counter) | Medium | [C++](problems/design/0362-Design-Hit-Counter/solution.cpp) |
| 380 | [Insert Delete GetRandom O1](problems/design/0380-Insert-Delete-GetRandom-O1) | Medium | [C++](problems/design/0380-Insert-Delete-GetRandom-O1/solution.cpp) |
| 381 | [Insert Delete GetRandom O1 Duplicates allowed](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed) | Hard | [C++](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed/solution.cpp) |
| 460 | [LFU Cache](problems/design/0460-LFU-Cache) | Hard | [C++](problems/design/0460-LFU-Cache/solution.cpp) |
| 641 | [Design Circular Deque](problems/design/0641-Design-Circular-Deque) | Medium | [C++](problems/design/0641-Design-Circular-Deque/solution.cpp) |
| 1472 | [Design Browser History](problems/design/1472-Design-Browser-History) | Medium | [C++](problems/design/1472-Design-Browser-History/solution.cpp) |
| 1912 | [Design Movie Rental System](problems/design/1912-Design-Movie-Rental-System) | Hard | [C++](problems/design/1912-Design-Movie-Rental-System/solution.cpp) |
| 2034 | [Stock Price Fluctuation](problems/design/2034-Stock-Price-Fluctuation) | Medium | [C++](problems/design/2034-Stock-Price-Fluctuation/solution.cpp) |
| 2353 | [Design a Food Rating System](problems/design/2353-Design-a-Food-Rating-System) | Medium | [C++](problems/design/2353-Design-a-Food-Rating-System/sol.cpp) |
| 3408 | [Design Task Manager](problems/design/3408-Design-Task-Manager) | Medium | [C++](problems/design/3408-Design-Task-Manager/solution.cpp) |
| 3484 | [Design Spreadsheet](problems/design/3484-Design-Spreadsheet) | Medium | [C++ (2)](problems/design/3484-Design-Spreadsheet) |
| 3508 | [Implement Router](problems/design/3508-Implement-Router) | Medium | [C++](problems/design/3508-Implement-Router/sol.cpp) |

</details>

<details>
<summary>SQL (10)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 175 | [Combine Two Tables](problems/sql/0175-Combine-Two-Tables) | Easy | [SQL](problems/sql/0175-Combine-Two-Tables/solution.sql) |
| 176 | [Second Highest Salary](problems/sql/0176-Second-Highest-Salary) | Medium | [SQL](problems/sql/0176-Second-Highest-Salary/solution.sql) |
| 177 | [Nth Highest Salary](problems/sql/0177-Nth-Highest-Salary) | Medium | [SQL](problems/sql/0177-Nth-Highest-Salary/solution.sql) |
| 178 | [Rank Scores](problems/sql/0178-Rank-Scores) | Medium | [SQL](problems/sql/0178-Rank-Scores/solution.sql) |
| 180 | [Consecutive Numbers](problems/sql/0180-Consecutive-Numbers) | Medium | [SQL](problems/sql/0180-Consecutive-Numbers/solution.sql) |
| 181 | [Employees Earning More Than Their Managers](problems/sql/0181-Employees-Earning-More-Than-Their-Managers) | Easy | [SQL](problems/sql/0181-Employees-Earning-More-Than-Their-Managers/solution.sql) |
| 182 | [Duplicate Emails](problems/sql/0182-Duplicate-Emails) | Easy | [SQL](problems/sql/0182-Duplicate-Emails/solution.sql) |
| 550 | [Game Play Analysis IV](problems/sql/0550-Game-Play-Analysis-IV) | Medium | [SQL](problems/sql/0550-Game-Play-Analysis-IV/solution.sql), [Visual](problems/sql/0550-Game-Play-Analysis-IV/index.html) |
| 1141 | [User Activity for the Past 30 Days I](problems/sql/1141-User-Activity-for-the-Past-30-Days-I) | Easy | [SQL](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/solution.sql), [Notes](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/readme.md) |
| 1757 | [Recyclable Low Fat Products](problems/sql/1757-Recyclable-Low-Fat-Products) | Easy | [SQL](problems/sql/1757-Recyclable-Low-Fat-Products/solution.sql), [Notes](problems/sql/1757-Recyclable-Low-Fat-Products/problem.md) |

</details>

<details>
<summary>All 455 Problems (1 – 3516)</summary>

| # | Problem | Difficulty | Solutions |
| ---: | --- | :---: | --- |
| 1 | [Two Sum](problems/arrays-and-strings/0001-Two-Sum) | Easy | [C++](problems/arrays-and-strings/0001-Two-Sum/solution.cpp), [Notes](problems/arrays-and-strings/0001-Two-Sum/README.md) |
| 2 | [Add Two Numbers](problems/linked-lists/0002-Add-Two-Numbers) | Medium | [C++ (2)](problems/linked-lists/0002-Add-Two-Numbers) |
| 3 | [Longest Substring Without Repeating Characters](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0003-Longest-Substring-Without-Repeating-Characters/solution.cpp) |
| 4 | [Median of Two Sorted Arrays](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays) | Hard | [C++](problems/arrays-and-strings/0004-Median-of-Two-Sorted-Arrays/solution.cpp) |
| 5 | [Longest Palindromic Substring](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring) | Medium | [C++](problems/dp-and-backtracking/0005-Longest-Palindromic-Substring/solution.cpp) |
| 6 | [Zig Zag](problems/arrays-and-strings/0006-Zig-Zag) | Medium | [C++](problems/arrays-and-strings/0006-Zig-Zag/solution.cpp), [Notes](problems/arrays-and-strings/0006-Zig-Zag/README.md) |
| 7 | [Reverse Integer](problems/math-and-bits/0007-Reverse-Integer) | Medium | [C++](problems/math-and-bits/0007-Reverse-Integer/solution.cpp) |
| 8 | [stoi](problems/arrays-and-strings/0008-stoi) | Medium | [C++](problems/arrays-and-strings/0008-stoi/solution.cpp) |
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
| 25 | [Reverse Nodes in k Group](problems/linked-lists/0025-Reverse-Nodes-in-k-Group) | Hard | [C++](problems/linked-lists/0025-Reverse-Nodes-in-k-Group/solution.cpp) |
| 26 | [Remove Duplicates from Sorted Array](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0026-Remove-Duplicates-from-Sorted-Array/solution.cpp) |
| 27 | [Remove Element](problems/arrays-and-strings/0027-Remove-Element) | Easy | [C++](problems/arrays-and-strings/0027-Remove-Element/solution.cpp) |
| 28 | [Find the Index of the First Occurrence in a String](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String) | Easy | [C++](problems/arrays-and-strings/0028-Find-the-Index-of-the-First-Occurrence-in-a-String/solution.cpp) |
| 29 | [Divide Two Integers](problems/math-and-bits/0029-Divide-Two-Integers) | Medium | [C++](problems/math-and-bits/0029-Divide-Two-Integers/solution.cpp) |
| 30 | [Substring with Concatenation of All Words](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words) | Hard | [C++](problems/two-pointers-and-sliding-window/0030-Substring-with-Concatenation-of-All-Words/solution.cpp) |
| 31 | [Next Permutation](problems/arrays-and-strings/0031-Next-Permutation) | Medium | [C++](problems/arrays-and-strings/0031-Next-Permutation/solution.cpp) |
| 33 | [Search in Rotated Sorted Array](problems/binary-search/0033-Search-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0033-Search-in-Rotated-Sorted-Array/solution.cpp) |
| 34 | [Find First and Last Position of Element in Sorted Array](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array) | Medium | [C++](problems/binary-search/0034-Find-First-and-Last-Position-of-Element-in-Sorted-Array/solution.cpp) |
| 35 | [Search Insert Position](problems/binary-search/0035-Search-Insert-Position) | Easy | [C++](problems/binary-search/0035-Search-Insert-Position/solution.cpp) |
| 36 | [Valid Sudoku](problems/arrays-and-strings/0036-Valid-Sudoku) | Medium | [C++](problems/arrays-and-strings/0036-Valid-Sudoku/solution.cpp) |
| 37 | [Sudoku Solver](problems/dp-and-backtracking/0037-Sudoku-Solver) | Hard | [C++](problems/dp-and-backtracking/0037-Sudoku-Solver/solution.cpp) |
| 38 | [Count and Say](problems/arrays-and-strings/0038-Count-and-Say) | Medium | [C++](problems/arrays-and-strings/0038-Count-and-Say/solution.cpp) |
| 39 | [Combination Sum](problems/dp-and-backtracking/0039-Combination-Sum) | Medium | [C++](problems/dp-and-backtracking/0039-Combination-Sum/solution.cpp) |
| 40 | [Combination Sum II](problems/dp-and-backtracking/0040-Combination-Sum-II) | Medium | [C++](problems/dp-and-backtracking/0040-Combination-Sum-II/solution.cpp) |
| 41 | [First Missing Positive](problems/arrays-and-strings/0041-First-Missing-Positive) | Hard | [C++](problems/arrays-and-strings/0041-First-Missing-Positive/solution.cpp) |
| 42 | [Trapping Rain Water](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water) | Hard | [C++](problems/two-pointers-and-sliding-window/0042-Trapping-Rain-Water/solution.cpp) |
| 43 | [Multiply Strings](problems/math-and-bits/0043-Multiply-Strings) | Medium | [C++](problems/math-and-bits/0043-Multiply-Strings/solution.cpp) |
| 44 | [Wildcard Matching](problems/dp-and-backtracking/0044-Wildcard-Matching) | Hard | [C++](problems/dp-and-backtracking/0044-Wildcard-Matching/solution.cpp) |
| 45 | [Jump Game II](problems/greedy-and-sorting/0045-Jump-Game-II) | Medium | [C++](problems/greedy-and-sorting/0045-Jump-Game-II/solution.cpp) |
| 46 | [Permutations](problems/dp-and-backtracking/0046-Permutations) | Medium | [C++](problems/dp-and-backtracking/0046-Permutations/solution.cpp) |
| 47 | [Permutations II](problems/dp-and-backtracking/0047-Permutations-II) | Medium | [C++](problems/dp-and-backtracking/0047-Permutations-II/solution.cpp) |
| 48 | [Rotate Image](problems/arrays-and-strings/0048-Rotate-Image) | Medium | [C++](problems/arrays-and-strings/0048-Rotate-Image/solution.cpp) |
| 49 | [Group Anagrams](problems/arrays-and-strings/0049-Group-Anagrams) | Medium | [C++](problems/arrays-and-strings/0049-Group-Anagrams/solution.cpp) |
| 50 | [Powx n](problems/math-and-bits/0050-Powx-n) | Medium | [C++](problems/math-and-bits/0050-Powx-n/solution.cpp) |
| 51 | [N Queens](problems/dp-and-backtracking/0051-N-Queens) | Hard | [C++](problems/dp-and-backtracking/0051-N-Queens/solution.cpp) |
| 52 | [N Queens II](problems/dp-and-backtracking/0052-N-Queens-II) | Hard | [C++](problems/dp-and-backtracking/0052-N-Queens-II/solution.cpp) |
| 53 | [Maximum Subarray](problems/dp-and-backtracking/0053-Maximum-Subarray) | Medium | [C++](problems/dp-and-backtracking/0053-Maximum-Subarray/solution.cpp) |
| 54 | [Spiral Matrix](problems/arrays-and-strings/0054-Spiral-Matrix) | Medium | [C++](problems/arrays-and-strings/0054-Spiral-Matrix/solution.cpp) |
| 55 | [Jump Game](problems/greedy-and-sorting/0055-Jump-Game) | Medium | [C++](problems/greedy-and-sorting/0055-Jump-Game/solution.cpp) |
| 56 | [Merge Intervals](problems/greedy-and-sorting/0056-Merge-Intervals) | Medium | [C++](problems/greedy-and-sorting/0056-Merge-Intervals/solution.cpp) |
| 57 | [Insert Interval](problems/greedy-and-sorting/0057-Insert-Interval) | Medium | [C++](problems/greedy-and-sorting/0057-Insert-Interval/solution.cpp) |
| 58 | [Length of Last Word](problems/arrays-and-strings/0058-Length-of-Last-Word) | Easy | [C++](problems/arrays-and-strings/0058-Length-of-Last-Word/solution.cpp) |
| 59 | [Spiral Matrix II](problems/arrays-and-strings/0059-Spiral-Matrix-II) | Medium | [C++](problems/arrays-and-strings/0059-Spiral-Matrix-II/solution.cpp) |
| 60 | [Permutation Sequence](problems/math-and-bits/0060-Permutation-Sequence) | Hard | [C++](problems/math-and-bits/0060-Permutation-Sequence/solution.cpp) |
| 61 | [Rotate List](problems/linked-lists/0061-Rotate-List) | Medium | [C++](problems/linked-lists/0061-Rotate-List/solution.cpp) |
| 62 | [Unique Paths](problems/dp-and-backtracking/0062-Unique-Paths) | Medium | [C++](problems/dp-and-backtracking/0062-Unique-Paths/solution.cpp) |
| 63 | [Unique Paths II](problems/dp-and-backtracking/0063-Unique-Paths-II) | Medium | [C++](problems/dp-and-backtracking/0063-Unique-Paths-II/solution.cpp) |
| 64 | [Minimum Path Sum](problems/dp-and-backtracking/0064-Minimum-Path-Sum) | Medium | [C++](problems/dp-and-backtracking/0064-Minimum-Path-Sum/solution.cpp) |
| 66 | [Plus One](problems/arrays-and-strings/0066-Plus-One) | Easy | [C++](problems/arrays-and-strings/0066-Plus-One/solution.cpp) |
| 67 | [Add Binary](problems/math-and-bits/0067-Add-Binary) | Easy | [C++](problems/math-and-bits/0067-Add-Binary/solution.cpp) |
| 68 | [Text Justification](problems/arrays-and-strings/0068-Text-Justification) | Hard | [C++](problems/arrays-and-strings/0068-Text-Justification/solution.cpp) |
| 69 | [Sqrt x](problems/binary-search/0069-Sqrt-x) | Easy | [C++](problems/binary-search/0069-Sqrt-x/solution.cpp) |
| 70 | [Climbing Stairs](problems/dp-and-backtracking/0070-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0070-Climbing-Stairs/solution.cpp) |
| 71 | [Simplify Path](problems/stacks-and-queues/0071-Simplify-Path) | Medium | [C++](problems/stacks-and-queues/0071-Simplify-Path/solution.cpp) |
| 72 | [Edit Distance](problems/dp-and-backtracking/0072-Edit-Distance) | Medium | [C++](problems/dp-and-backtracking/0072-Edit-Distance/solution.cpp) |
| 73 | [Set Matrix Zeroes](problems/arrays-and-strings/0073-Set-Matrix-Zeroes) | Medium | [C++](problems/arrays-and-strings/0073-Set-Matrix-Zeroes/solution.cpp) |
| 74 | [Search a 2D Matrix](problems/binary-search/0074-Search-a-2D-Matrix) | Medium | [C++](problems/binary-search/0074-Search-a-2D-Matrix/solution.cpp) |
| 75 | [Sort Colors](problems/two-pointers-and-sliding-window/0075-Sort-Colors) | Medium | [C++](problems/two-pointers-and-sliding-window/0075-Sort-Colors/solution.cpp) |
| 76 | [Minimum Window Substring](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring) | Hard | [C++](problems/two-pointers-and-sliding-window/0076-Minimum-Window-Substring/solution.cpp) |
| 77 | [Combinations](problems/dp-and-backtracking/0077-Combinations) | Medium | [C++](problems/dp-and-backtracking/0077-Combinations/solution.cpp) |
| 78 | [Subsets](problems/dp-and-backtracking/0078-Subsets) | Medium | [C++](problems/dp-and-backtracking/0078-Subsets/solution.cpp) |
| 79 | [Word Search](problems/dp-and-backtracking/0079-Word-Search) | Medium | [C++](problems/dp-and-backtracking/0079-Word-Search/solution.cpp) |
| 80 | [Remove Duplicates from Sorted Array II](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II) | Medium | [C++](problems/two-pointers-and-sliding-window/0080-Remove-Duplicates-from-Sorted-Array-II/solution.cpp) |
| 81 | [Search in Rotated Sorted Array II](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II) | Medium | [C++](problems/binary-search/0081-Search-in-Rotated-Sorted-Array-II/solution.cpp) |
| 82 | [Remove Duplicates from Sorted List II](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II) | Medium | [C++](problems/linked-lists/0082-Remove-Duplicates-from-Sorted-List-II/solution.cpp) |
| 83 | [Remove Duplicates from Sorted List](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List) | Easy | [C++](problems/linked-lists/0083-Remove-Duplicates-from-Sorted-List/solution.cpp) |
| 84 | [Largest Rectangle in Histogram](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram) | Hard | [C++](problems/stacks-and-queues/0084-Largest-Rectangle-in-Histogram/solution.cpp) |
| 85 | [Maximal Rectangle](problems/dp-and-backtracking/0085-Maximal-Rectangle) | Hard | [C++](problems/dp-and-backtracking/0085-Maximal-Rectangle/solution.cpp) |
| 86 | [Partition List](problems/linked-lists/0086-Partition-List) | Medium | [C++](problems/linked-lists/0086-Partition-List/solution.cpp) |
| 88 | [Merge Sorted Array](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array) | Easy | [C++](problems/two-pointers-and-sliding-window/0088-Merge-Sorted-Array/solution.cpp) |
| 89 | [Gray Code](problems/math-and-bits/0089-Gray-Code) | Medium | [C++](problems/math-and-bits/0089-Gray-Code/solution.cpp) |
| 90 | [Subsets II](problems/dp-and-backtracking/0090-Subsets-II) | Medium | [C++](problems/dp-and-backtracking/0090-Subsets-II/solution.cpp) |
| 91 | [Decode Ways](problems/dp-and-backtracking/0091-Decode-Ways) | Medium | [C++](problems/dp-and-backtracking/0091-Decode-Ways/solution.cpp) |
| 92 | [Reverse Linked List II](problems/linked-lists/0092-Reverse-Linked-List-II) | Medium | [C++](problems/linked-lists/0092-Reverse-Linked-List-II/solution.cpp) |
| 94 | [Binary Tree Inorder Traversal](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal) | Easy | [C++](problems/binary-trees/0094-Binary-Tree-Inorder-Traversal/solution.cpp) |
| 95 | [Unique Binary Search Trees II](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II) | Medium | [C++](problems/dp-and-backtracking/0095-Unique-Binary-Search-Trees-II/solution.cpp) |
| 96 | [Unique Binary Search Trees](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees) | Medium | [C++](problems/dp-and-backtracking/0096-Unique-Binary-Search-Trees/solution.cpp) |
| 97 | [Interleaving String](problems/dp-and-backtracking/0097-Interleaving-String) | Medium | [C++](problems/dp-and-backtracking/0097-Interleaving-String/solution.cpp) |
| 98 | [Validate Binary Search Tree](problems/binary-trees/0098-Validate-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0098-Validate-Binary-Search-Tree/solution.cpp) |
| 99 | [Recover Binary Search Tree](problems/binary-trees/0099-Recover-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0099-Recover-Binary-Search-Tree/solution.cpp) |
| 100 | [Same Tree](problems/binary-trees/0100-Same-Tree) | Easy | [C++](problems/binary-trees/0100-Same-Tree/solution.cpp) |
| 101 | [Symmetric Tree](problems/binary-trees/0101-Symmetric-Tree) | Easy | [C++](problems/binary-trees/0101-Symmetric-Tree/solution.cpp) |
| 102 | [Binary Tree Level Order Traversal](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal) | Medium | [C++](problems/binary-trees/0102-Binary-Tree-Level-Order-Traversal/solution.cpp) |
| 103 | [Binary Tree Zigzag Level Order Traversal](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal) | Medium | [C++](problems/binary-trees/0103-Binary-Tree-Zigzag-Level-Order-Traversal/solution.cpp) |
| 104 | [Maximum Depth of Binary Tree](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0104-Maximum-Depth-of-Binary-Tree/solution.cpp) |
| 105 | [Construct Binary Tree from Preorder and Inorder Traversal](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal) | Medium | [C++](problems/binary-trees/0105-Construct-Binary-Tree-from-Preorder-and-Inorder-Traversal/solution.cpp) |
| 106 | [Construct Binary Tree from Inorder and Postorder Traversal](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal) | Medium | [C++](problems/binary-trees/0106-Construct-Binary-Tree-from-Inorder-and-Postorder-Traversal/solution.cpp) |
| 108 | [Convert Sorted Array to Binary Search Tree](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree) | Easy | [C++](problems/binary-trees/0108-Convert-Sorted-Array-to-Binary-Search-Tree/solution.cpp) |
| 110 | [Balanced Binary Tree](problems/binary-trees/0110-Balanced-Binary-Tree) | Easy | [C++](problems/binary-trees/0110-Balanced-Binary-Tree/solution.cpp) |
| 111 | [Minimum Depth of Binary Tree](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0111-Minimum-Depth-of-Binary-Tree/solution.cpp) |
| 112 | [Path Sum](problems/binary-trees/0112-Path-Sum) | Easy | [C++](problems/binary-trees/0112-Path-Sum/solution.cpp) |
| 113 | [Path Sum II](problems/binary-trees/0113-Path-Sum-II) | Medium | [C++](problems/binary-trees/0113-Path-Sum-II/solution.cpp) |
| 114 | [Flatten Binary Tree to Linked List](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List) | Medium | [C++](problems/binary-trees/0114-Flatten-Binary-Tree-to-Linked-List/solution.cpp) |
| 115 | [Distinct Subsequences](problems/dp-and-backtracking/0115-Distinct-Subsequences) | Hard | [C++](problems/dp-and-backtracking/0115-Distinct-Subsequences/solution.cpp) |
| 116 | [Populating Next Right Pointers in Each Node](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node) | Medium | [C++](problems/binary-trees/0116-Populating-Next-Right-Pointers-in-Each-Node/solution.cpp) |
| 118 | [Pascals Triangle](problems/arrays-and-strings/0118-Pascals-Triangle) | Easy | [C++](problems/arrays-and-strings/0118-Pascals-Triangle/solution.cpp) |
| 119 | [Pascals Triangle II](problems/arrays-and-strings/0119-Pascals-Triangle-II) | Easy | [C++](problems/arrays-and-strings/0119-Pascals-Triangle-II/solution.cpp) |
| 120 | [Triangle](problems/dp-and-backtracking/0120-Triangle) | Medium | [C++](problems/dp-and-backtracking/0120-Triangle/solution.cpp) |
| 121 | [Best Time to Buy and Sell Stock](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock) | Easy | [C++](problems/two-pointers-and-sliding-window/0121-Best-Time-to-Buy-and-Sell-Stock/solution.cpp) |
| 122 | [Best Time to Buy and Sell Stock II](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II) | Medium | [C++](problems/greedy-and-sorting/0122-Best-Time-to-Buy-and-Sell-Stock-II/solution.cpp) |
| 123 | [Best Time to Buy and Sell Stock III](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III) | Hard | [C++](problems/dp-and-backtracking/0123-Best-Time-to-Buy-and-Sell-Stock-III/solution.cpp) |
| 124 | [Binary Tree Maximum Path Sum](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum) | Hard | [C++](problems/binary-trees/0124-Binary-Tree-Maximum-Path-Sum/solution.cpp) |
| 125 | [Valid Palindrome](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome) | Easy | [C++](problems/two-pointers-and-sliding-window/0125-Valid-Palindrome/solution.cpp) |
| 127 | [Word Ladder](problems/graphs/0127-Word-Ladder) | Hard | [C++](problems/graphs/0127-Word-Ladder/solution.cpp) |
| 128 | [Longest Consecutive Sequence](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence) | Medium | [C++](problems/arrays-and-strings/0128-Longest-Consecutive-Sequence/solution.cpp) |
| 129 | [Sum Root to Leaf Numbers](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers) | Medium | [C++](problems/binary-trees/0129-Sum-Root-to-Leaf-Numbers/solution.cpp) |
| 130 | [Surrounded Regions](problems/graphs/0130-Surrounded-Regions) | Medium | [C++](problems/graphs/0130-Surrounded-Regions/solution.cpp) |
| 131 | [Palindrome Partitioning](problems/dp-and-backtracking/0131-Palindrome-Partitioning) | Medium | [C++](problems/dp-and-backtracking/0131-Palindrome-Partitioning/solution.cpp) |
| 132 | [Palindrome Partitioning II](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II) | Hard | [C++](problems/dp-and-backtracking/0132-Palindrome-Partitioning-II/solution.cpp) |
| 133 | [Clone Graph](problems/graphs/0133-Clone-Graph) | Medium | [C++](problems/graphs/0133-Clone-Graph/solution.cpp) |
| 134 | [Gas Station](problems/greedy-and-sorting/0134-Gas-Station) | Medium | [C++](problems/greedy-and-sorting/0134-Gas-Station/solution.cpp) |
| 135 | [Candy](problems/arrays-and-strings/0135-Candy) | Hard | [C++](problems/arrays-and-strings/0135-Candy/solution.cpp) |
| 136 | [Single Number](problems/math-and-bits/0136-Single-Number) | Easy | [C++](problems/math-and-bits/0136-Single-Number/solution.cpp) |
| 137 | [Single Number II](problems/math-and-bits/0137-Single-Number-II) | Medium | [C++](problems/math-and-bits/0137-Single-Number-II/solution.cpp) |
| 138 | [Copy List with Random Pointer](problems/linked-lists/0138-Copy-List-with-Random-Pointer) | Medium | [C++](problems/linked-lists/0138-Copy-List-with-Random-Pointer/solution.cpp) |
| 139 | [Word Break](problems/dp-and-backtracking/0139-Word-Break) | Medium | [C++](problems/dp-and-backtracking/0139-Word-Break/solution.cpp) |
| 140 | [Word Break II](problems/dp-and-backtracking/0140-Word-Break-II) | Hard | [C++](problems/dp-and-backtracking/0140-Word-Break-II/solution.cpp) |
| 141 | [Linked List Cycle](problems/linked-lists/0141-Linked-List-Cycle) | Easy | [C++](problems/linked-lists/0141-Linked-List-Cycle/solution.cpp) |
| 142 | [Linked List Cycle II](problems/linked-lists/0142-Linked-List-Cycle-II) | Medium | [C++](problems/linked-lists/0142-Linked-List-Cycle-II/solution.cpp) |
| 143 | [Reorder List](problems/linked-lists/0143-Reorder-List) | Medium | [C++](problems/linked-lists/0143-Reorder-List/solution.cpp) |
| 144 | [Binary Tree Preorder Traversal](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal) | Easy | [C++](problems/binary-trees/0144-Binary-Tree-Preorder-Traversal/solution.cpp) |
| 145 | [Binary Tree Postorder Traversal](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal) | Easy | [C++](problems/binary-trees/0145-Binary-Tree-Postorder-Traversal/solution.cpp) |
| 146 | [LRU Cache](problems/design/0146-LRU-Cache) | Medium | [C++](problems/design/0146-LRU-Cache/solution.cpp) |
| 147 | [Insertion Sort List](problems/linked-lists/0147-Insertion-Sort-List) | Medium | [C++](problems/linked-lists/0147-Insertion-Sort-List/solution.cpp) |
| 148 | [Sort List](problems/linked-lists/0148-Sort-List) | Medium | [C++](problems/linked-lists/0148-Sort-List/solution.cpp) |
| 149 | [Max Points on a Line](problems/math-and-bits/0149-Max-Points-on-a-Line) | Hard | [C++](problems/math-and-bits/0149-Max-Points-on-a-Line/solution.cpp) |
| 150 | [Evaluate Reverse Polish Notation](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation) | Medium | [C++](problems/stacks-and-queues/0150-Evaluate-Reverse-Polish-Notation/solution.cpp) |
| 151 | [Reverse Words in a String](problems/arrays-and-strings/0151-Reverse-Words-in-a-String) | Medium | [C++](problems/arrays-and-strings/0151-Reverse-Words-in-a-String/solution.cpp) |
| 152 | [Maximum Product Subarray](problems/dp-and-backtracking/0152-Maximum-Product-Subarray) | Medium | [C++](problems/dp-and-backtracking/0152-Maximum-Product-Subarray/solution.cpp) |
| 153 | [Find Minimum in Rotated Sorted Array](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array) | Medium | [C++](problems/binary-search/0153-Find-Minimum-in-Rotated-Sorted-Array/solution.cpp) |
| 154 | [Find Minimum in Rotated Sorted Array II](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II) | Medium | [C++](problems/binary-search/0154-Find-Minimum-in-Rotated-Sorted-Array-II/solution.cpp) |
| 155 | [Min Stack](problems/stacks-and-queues/0155-Min-Stack) | Medium | [C++](problems/stacks-and-queues/0155-Min-Stack/solution.cpp) |
| 159 | [Longest Substring with At Most Two Distinct Characters](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0159-Longest-Substring-with-At-Most-Two-Distinct-Characters/solution.cpp) |
| 160 | [Intersection of Two Linked Lists](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists) | Easy | [C++](problems/linked-lists/0160-Intersection-of-Two-Linked-Lists/solution.cpp) |
| 162 | [Find Peak Element](problems/binary-search/0162-Find-Peak-Element) | Medium | [C++](problems/binary-search/0162-Find-Peak-Element/solution.cpp) |
| 165 | [Compare Version Numbers](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers) | Medium | [C++](problems/two-pointers-and-sliding-window/0165-Compare-Version-Numbers/solution.cpp) |
| 167 | [Two Sum II Input Array Is Sorted](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted) | Medium | [C++](problems/two-pointers-and-sliding-window/0167-Two-Sum-II-Input-Array-Is-Sorted/solution.cpp) |
| 168 | [Excel Sheet Column Title](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title) | Easy | [C++](problems/arrays-and-strings/0168-Excel-Sheet-Column-Title/solution.cpp) |
| 169 | [Majority Element](problems/arrays-and-strings/0169-Majority-Element) | Easy | [C++](problems/arrays-and-strings/0169-Majority-Element/solution.cpp) |
| 171 | [Excel Sheet Column Number](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number) | Easy | [C++](problems/arrays-and-strings/0171-Excel-Sheet-Column-Number/solution.cpp) |
| 172 | [Factorial Trailing Zeroes](problems/math-and-bits/0172-Factorial-Trailing-Zeroes) | Medium | [C++](problems/math-and-bits/0172-Factorial-Trailing-Zeroes/solution.cpp) |
| 173 | [Binary Search Tree Iterator](problems/binary-trees/0173-Binary-Search-Tree-Iterator) | Medium | [C++](problems/binary-trees/0173-Binary-Search-Tree-Iterator/solution.cpp) |
| 174 | [Dungeon Game](problems/dp-and-backtracking/0174-Dungeon-Game) | Hard | [C++](problems/dp-and-backtracking/0174-Dungeon-Game/solution.cpp) |
| 175 | [Combine Two Tables](problems/sql/0175-Combine-Two-Tables) | Easy | [SQL](problems/sql/0175-Combine-Two-Tables/solution.sql) |
| 176 | [Second Highest Salary](problems/sql/0176-Second-Highest-Salary) | Medium | [SQL](problems/sql/0176-Second-Highest-Salary/solution.sql) |
| 177 | [Nth Highest Salary](problems/sql/0177-Nth-Highest-Salary) | Medium | [SQL](problems/sql/0177-Nth-Highest-Salary/solution.sql) |
| 178 | [Rank Scores](problems/sql/0178-Rank-Scores) | Medium | [SQL](problems/sql/0178-Rank-Scores/solution.sql) |
| 179 | [Largest Number](problems/arrays-and-strings/0179-Largest-Number) | Medium | [C++](problems/arrays-and-strings/0179-Largest-Number/solution.cpp) |
| 180 | [Consecutive Numbers](problems/sql/0180-Consecutive-Numbers) | Medium | [SQL](problems/sql/0180-Consecutive-Numbers/solution.sql) |
| 181 | [Employees Earning More Than Their Managers](problems/sql/0181-Employees-Earning-More-Than-Their-Managers) | Easy | [SQL](problems/sql/0181-Employees-Earning-More-Than-Their-Managers/solution.sql) |
| 182 | [Duplicate Emails](problems/sql/0182-Duplicate-Emails) | Easy | [SQL](problems/sql/0182-Duplicate-Emails/solution.sql) |
| 187 | [Repeated DNA Sequences](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences) | Medium | [C++](problems/two-pointers-and-sliding-window/0187-Repeated-DNA-Sequences/solution.cpp) |
| 188 | [Best Time to Buy and Sell Stock IV](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV) | Hard | [C++](problems/dp-and-backtracking/0188-Best-Time-to-Buy-and-Sell-Stock-IV/solution.cpp) |
| 189 | [Rotate Array](problems/arrays-and-strings/0189-Rotate-Array) | Medium | [C++](problems/arrays-and-strings/0189-Rotate-Array/solution.cpp) |
| 190 | [Reverse Bits](problems/math-and-bits/0190-Reverse-Bits) | Easy | [C++](problems/math-and-bits/0190-Reverse-Bits/solution.cpp) |
| 191 | [Number of 1 Bits](problems/math-and-bits/0191-Number-of-1-Bits) | Easy | [C++](problems/math-and-bits/0191-Number-of-1-Bits/solution.cpp) |
| 198 | [House Robber](problems/dp-and-backtracking/0198-House-Robber) | Medium | [C++](problems/dp-and-backtracking/0198-House-Robber/solution.cpp) |
| 199 | [Binary Tree Right Side View](problems/binary-trees/0199-Binary-Tree-Right-Side-View) | Medium | [C++](problems/binary-trees/0199-Binary-Tree-Right-Side-View/solution.cpp), [Notes](problems/binary-trees/0199-Binary-Tree-Right-Side-View/readme.md) |
| 200 | [Number of Islands](problems/graphs/0200-Number-of-Islands) | Medium | [C++](problems/graphs/0200-Number-of-Islands/solution.cpp) |
| 201 | [Bitwise AND of Numbers Range](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range) | Medium | [C++](problems/math-and-bits/0201-Bitwise-AND-of-Numbers-Range/solution.cpp) |
| 202 | [Happy Number](problems/math-and-bits/0202-Happy-Number) | Easy | [C++](problems/math-and-bits/0202-Happy-Number/solution.cpp) |
| 203 | [Remove Linked List Elements](problems/linked-lists/0203-Remove-Linked-List-Elements) | Easy | [C++](problems/linked-lists/0203-Remove-Linked-List-Elements/solution.cpp) |
| 204 | [Count Primes](problems/math-and-bits/0204-Count-Primes) | Medium | [C++ (2)](problems/math-and-bits/0204-Count-Primes), [Python](problems/math-and-bits/0204-Count-Primes/python-sol-with-sympy-library.py), [Visual](problems/math-and-bits/0204-Count-Primes/sieve-visual-explanation.html) |
| 205 | [Isomorphic Strings](problems/arrays-and-strings/0205-Isomorphic-Strings) | Easy | [C++](problems/arrays-and-strings/0205-Isomorphic-Strings/solution.cpp) |
| 206 | [Reverse Linked List](problems/linked-lists/0206-Reverse-Linked-List) | Easy | [C++](problems/linked-lists/0206-Reverse-Linked-List/solution.cpp) |
| 207 | [Course Schedule](problems/graphs/0207-Course-Schedule) | Medium | [C++](problems/graphs/0207-Course-Schedule/solution.cpp) |
| 208 | [Implement Trie Prefix Tree](problems/design/0208-Implement-Trie-Prefix-Tree) | Medium | [C++](problems/design/0208-Implement-Trie-Prefix-Tree/solution.cpp) |
| 209 | [Minimum Size Subarray Sum](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0209-Minimum-Size-Subarray-Sum/solution.cpp) |
| 210 | [Course Schedule II](problems/graphs/0210-Course-Schedule-II) | Medium | [C++](problems/graphs/0210-Course-Schedule-II/solution.cpp) |
| 211 | [Design Add and Search Words Data Structure](problems/design/0211-Design-Add-and-Search-Words-Data-Structure) | Medium | [C++](problems/design/0211-Design-Add-and-Search-Words-Data-Structure/solution.cpp) |
| 212 | [Word Search II](problems/dp-and-backtracking/0212-Word-Search-II) | Hard | [C++](problems/dp-and-backtracking/0212-Word-Search-II/solution.cpp) |
| 213 | [House Robber II](problems/dp-and-backtracking/0213-House-Robber-II) | Medium | [C++](problems/dp-and-backtracking/0213-House-Robber-II/solution.cpp) |
| 215 | [Kth Largest Element in an Array](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array) | Medium | [C++](problems/stacks-and-queues/0215-Kth-Largest-Element-in-an-Array/solution.cpp) |
| 216 | [Combination Sum III](problems/dp-and-backtracking/0216-Combination-Sum-III) | Medium | [C++](problems/dp-and-backtracking/0216-Combination-Sum-III/solution.cpp) |
| 217 | [Contains Duplicate](problems/arrays-and-strings/0217-Contains-Duplicate) | Easy | [C++](problems/arrays-and-strings/0217-Contains-Duplicate/solution.cpp) |
| 219 | [Contains Duplicate II](problems/arrays-and-strings/0219-Contains-Duplicate-II) | Easy | [C++](problems/arrays-and-strings/0219-Contains-Duplicate-II/solution.cpp) |
| 221 | [Maximal Square](problems/dp-and-backtracking/0221-Maximal-Square) | Medium | [C++](problems/dp-and-backtracking/0221-Maximal-Square/solution.cpp) |
| 222 | [Count Complete Tree Nodes](problems/binary-trees/0222-Count-Complete-Tree-Nodes) | Easy | [C++](problems/binary-trees/0222-Count-Complete-Tree-Nodes/solution.cpp) |
| 223 | [Rectangle Area](problems/math-and-bits/0223-Rectangle-Area) | Medium | [C++](problems/math-and-bits/0223-Rectangle-Area/solution.cpp) |
| 224 | [Basic Calculator](problems/stacks-and-queues/0224-Basic-Calculator) | Hard | [C++](problems/stacks-and-queues/0224-Basic-Calculator/solution.cpp) |
| 225 | [Implement Stack using Queues](problems/stacks-and-queues/0225-Implement-Stack-using-Queues) | Easy | [C++](problems/stacks-and-queues/0225-Implement-Stack-using-Queues/solution.cpp) |
| 226 | [Invert Binary Tree](problems/binary-trees/0226-Invert-Binary-Tree) | Easy | [C++](problems/binary-trees/0226-Invert-Binary-Tree/solution.cpp) |
| 227 | [Basic Calculator II](problems/stacks-and-queues/0227-Basic-Calculator-II) | Medium | [C++](problems/stacks-and-queues/0227-Basic-Calculator-II/solution.cpp) |
| 228 | [Summary Ranges](problems/arrays-and-strings/0228-Summary-Ranges) | Easy | [C++](problems/arrays-and-strings/0228-Summary-Ranges/solution.cpp) |
| 229 | [Majority Element II](problems/arrays-and-strings/0229-Majority-Element-II) | Medium | [C++](problems/arrays-and-strings/0229-Majority-Element-II/solution.cpp) |
| 230 | [Kth Smallest Element in a BST](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST) | Medium | [C++](problems/binary-trees/0230-Kth-Smallest-Element-in-a-BST/solution.cpp) |
| 231 | [Power of Two](problems/math-and-bits/0231-Power-of-Two) | Easy | [C++](problems/math-and-bits/0231-Power-of-Two/solution.cpp) |
| 232 | [Implement Queue using Stacks](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks) | Easy | [C++](problems/stacks-and-queues/0232-Implement-Queue-using-Stacks/solution.cpp) |
| 234 | [Palindrome Linked List](problems/linked-lists/0234-Palindrome-Linked-List) | Easy | [C++](problems/linked-lists/0234-Palindrome-Linked-List/solution.cpp) |
| 235 | [Lowest Common Ancestor of a Binary Search Tree](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree) | Medium | [C++](problems/binary-trees/0235-Lowest-Common-Ancestor-of-a-Binary-Search-Tree/solution.cpp) |
| 236 | [Lowest Common Ancestor of a Binary Tree](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree) | Medium | [C++](problems/binary-trees/0236-Lowest-Common-Ancestor-of-a-Binary-Tree/solution.cpp) |
| 237 | [Delete Node in a Linked List](problems/linked-lists/0237-Delete-Node-in-a-Linked-List) | Easy | [C++](problems/linked-lists/0237-Delete-Node-in-a-Linked-List/solution.cpp) |
| 238 | [Product of Array Except Self](problems/arrays-and-strings/0238-Product-of-Array-Except-Self) | Medium | [C++](problems/arrays-and-strings/0238-Product-of-Array-Except-Self/solution.cpp) |
| 239 | [Sliding Window Maximum](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum) | Hard | [C++](problems/two-pointers-and-sliding-window/0239-Sliding-Window-Maximum/solution.cpp) |
| 240 | [Search a 2D Matrix II](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II) | Medium | [C++](problems/arrays-and-strings/0240-Search-a-2D-Matrix-II/solution.cpp) |
| 242 | [Valid Anagram](problems/arrays-and-strings/0242-Valid-Anagram) | Easy | [C++](problems/arrays-and-strings/0242-Valid-Anagram/solution.cpp) |
| 252 | [Meeting Rooms](problems/greedy-and-sorting/0252-Meeting-Rooms) | Easy | [C++](problems/greedy-and-sorting/0252-Meeting-Rooms/solution.cpp) |
| 253 | [Meeting Rooms II](problems/greedy-and-sorting/0253-Meeting-Rooms-II) | Medium | [C++](problems/greedy-and-sorting/0253-Meeting-Rooms-II/solution.cpp) |
| 257 | [Binary Tree Paths](problems/binary-trees/0257-Binary-Tree-Paths) | Easy | [C++](problems/binary-trees/0257-Binary-Tree-Paths/solution.cpp) |
| 258 | [Add Digits](problems/math-and-bits/0258-Add-Digits) | Easy | [C++ (2)](problems/math-and-bits/0258-Add-Digits) |
| 260 | [Single Number III](problems/math-and-bits/0260-Single-Number-III) | Medium | [C++](problems/math-and-bits/0260-Single-Number-III/solution.cpp) |
| 261 | [Graph Valid Tree](problems/graphs/0261-Graph-Valid-Tree) | Medium | [C++](problems/graphs/0261-Graph-Valid-Tree/solution.cpp) |
| 263 | [Ugly Number](problems/math-and-bits/0263-Ugly-Number) | Easy | [C++](problems/math-and-bits/0263-Ugly-Number/solution.cpp) |
| 264 | [Ugly Number II](problems/math-and-bits/0264-Ugly-Number-II) | Medium | [C++](problems/math-and-bits/0264-Ugly-Number-II/solution.cpp) |
| 268 | [Missing Number](problems/math-and-bits/0268-Missing-Number) | Easy | [C++](problems/math-and-bits/0268-Missing-Number/solution.cpp) |
| 269 | [Alien Dictionary](problems/graphs/0269-Alien-Dictionary) | Hard | [C++](problems/graphs/0269-Alien-Dictionary/solution.cpp) |
| 271 | [Encode and Decode Strings](problems/arrays-and-strings/0271-Encode-and-Decode-Strings) | Medium | [C++](problems/arrays-and-strings/0271-Encode-and-Decode-Strings/solution.cpp) |
| 274 | [H Index](problems/arrays-and-strings/0274-H-Index) | Medium | [C++](problems/arrays-and-strings/0274-H-Index/solution.cpp) |
| 275 | [H Index II](problems/binary-search/0275-H-Index-II) | Medium | [C++](problems/binary-search/0275-H-Index-II/solution.cpp) |
| 278 | [First Bad Version](problems/binary-search/0278-First-Bad-Version) | Easy | [C++](problems/binary-search/0278-First-Bad-Version/solution.cpp) |
| 279 | [Perfect Squares](problems/dp-and-backtracking/0279-Perfect-Squares) | Medium | [C++](problems/dp-and-backtracking/0279-Perfect-Squares/solution.cpp) |
| 283 | [Move Zeroes](problems/two-pointers-and-sliding-window/0283-Move-Zeroes) | Easy | [C++](problems/two-pointers-and-sliding-window/0283-Move-Zeroes/solution.cpp) |
| 286 | [Walls and Gates](problems/graphs/0286-Walls-and-Gates) | Medium | [C++](problems/graphs/0286-Walls-and-Gates/solution.cpp) |
| 289 | [Game of Life](problems/arrays-and-strings/0289-Game-of-Life) | Medium | [C++](problems/arrays-and-strings/0289-Game-of-Life/solution.cpp) |
| 290 | [Word Pattern](problems/arrays-and-strings/0290-Word-Pattern) | Easy | [C++](problems/arrays-and-strings/0290-Word-Pattern/solution.cpp) |
| 295 | [Find Median from Data Stream](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream) | Hard | [C++](problems/stacks-and-queues/0295-Find-Median-from-Data-Stream/solution.cpp) |
| 297 | [Serialize and Deserialize Binary Tree](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree) | Hard | [C++](problems/binary-trees/0297-Serialize-and-Deserialize-Binary-Tree/solution.cpp) |
| 300 | [Longest Increasing Subsequence](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0300-Longest-Increasing-Subsequence/solution.cpp) |
| 303 | [Range Sum Query Immutable](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable) | Easy | [C++](problems/arrays-and-strings/0303-Range-Sum-Query-Immutable/solution.cpp) |
| 304 | [Range Sum Query 2D Immutable](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable) | Medium | [C++](problems/arrays-and-strings/0304-Range-Sum-Query-2D-Immutable/solution.cpp) |
| 309 | [Best Time to Buy and Sell Stock with Cooldown](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown) | Medium | [C++](problems/dp-and-backtracking/0309-Best-Time-to-Buy-and-Sell-Stock-with-Cooldown/solution.cpp) |
| 310 | [Minimum Height Trees](problems/graphs/0310-Minimum-Height-Trees) | Medium | [C++](problems/graphs/0310-Minimum-Height-Trees/solution.cpp) |
| 312 | [Burst Balloons](problems/dp-and-backtracking/0312-Burst-Balloons) | Hard | [C++](problems/dp-and-backtracking/0312-Burst-Balloons/solution.cpp) |
| 316 | [Remove Duplicate Letters](problems/stacks-and-queues/0316-Remove-Duplicate-Letters) | Medium | [C++](problems/stacks-and-queues/0316-Remove-Duplicate-Letters/solution.cpp) |
| 322 | [Coin Change](problems/dp-and-backtracking/0322-Coin-Change) | Medium | [C++](problems/dp-and-backtracking/0322-Coin-Change/solution.cpp) |
| 323 | [Number of Connected Components in an Undirected Graph](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph) | Medium | [C++](problems/graphs/0323-Number-of-Connected-Components-in-an-Undirected-Graph/solution.cpp) |
| 326 | [Power of Three](problems/math-and-bits/0326-Power-of-Three) | Easy | [C++](problems/math-and-bits/0326-Power-of-Three/solution.cpp) |
| 328 | [Odd Even Linked List](problems/linked-lists/0328-Odd-Even-Linked-List) | Medium | [C++](problems/linked-lists/0328-Odd-Even-Linked-List/solution.cpp) |
| 329 | [Longest Increasing Path in a Matrix](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix) | Hard | [C++](problems/graphs/0329-Longest-Increasing-Path-in-a-Matrix/solution.cpp) |
| 332 | [Reconstruct Itinerary](problems/graphs/0332-Reconstruct-Itinerary) | Hard | [C++](problems/graphs/0332-Reconstruct-Itinerary/solution.cpp) |
| 334 | [Increasing Triplet Subsequence](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence) | Medium | [C++](problems/arrays-and-strings/0334-Increasing-Triplet-Subsequence/solution.cpp) |
| 337 | [House Robber III](problems/dp-and-backtracking/0337-House-Robber-III) | Medium | [C++](problems/dp-and-backtracking/0337-House-Robber-III/solution.cpp) |
| 338 | [Counting Bits](problems/math-and-bits/0338-Counting-Bits) | Easy | [C++](problems/math-and-bits/0338-Counting-Bits/solution.cpp) |
| 340 | [Longest Substring with At Most K Distinct Characters](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters) | Medium | [C++](problems/two-pointers-and-sliding-window/0340-Longest-Substring-with-At-Most-K-Distinct-Characters/solution.cpp) |
| 341 | [Flatten Nested List Iterator](problems/design/0341-Flatten-Nested-List-Iterator) | Medium | [C++](problems/design/0341-Flatten-Nested-List-Iterator/solution.cpp) |
| 342 | [Power of Four](problems/math-and-bits/0342-Power-of-Four) | Easy | [C++](problems/math-and-bits/0342-Power-of-Four/solution.cpp) |
| 344 | [Reverse String](problems/two-pointers-and-sliding-window/0344-Reverse-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0344-Reverse-String/solution.cpp) |
| 345 | [Reverse Vowels of a String](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String) | Easy | [C++](problems/two-pointers-and-sliding-window/0345-Reverse-Vowels-of-a-String/solution.cpp) |
| 347 | [Top K Frequent Elements](problems/arrays-and-strings/0347-Top-K-Frequent-Elements) | Medium | [C++](problems/arrays-and-strings/0347-Top-K-Frequent-Elements/solution.cpp) |
| 352 | [Data Stream as Disjoint Intervals](problems/design/0352-Data-Stream-as-Disjoint-Intervals) | Hard | [C++](problems/design/0352-Data-Stream-as-Disjoint-Intervals/solution.cpp) |
| 354 | [Russian Doll Envelopes](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes) | Hard | [C++](problems/dp-and-backtracking/0354-Russian-Doll-Envelopes/solution.cpp) |
| 355 | [Design Twitter](problems/design/0355-Design-Twitter) | Medium | [C++](problems/design/0355-Design-Twitter/solution.cpp) |
| 362 | [Design Hit Counter](problems/design/0362-Design-Hit-Counter) | Medium | [C++](problems/design/0362-Design-Hit-Counter/solution.cpp) |
| 367 | [Valid Perfect Square](problems/binary-search/0367-Valid-Perfect-Square) | Easy | [C++](problems/binary-search/0367-Valid-Perfect-Square/solution.cpp) |
| 368 | [Largest Divisible Subset](problems/dp-and-backtracking/0368-Largest-Divisible-Subset) | Medium | [C++](problems/dp-and-backtracking/0368-Largest-Divisible-Subset/solution.cpp) |
| 371 | [Sum of Two Integers](problems/math-and-bits/0371-Sum-of-Two-Integers) | Easy | [C++](problems/math-and-bits/0371-Sum-of-Two-Integers/solution.cpp) |
| 374 | [Guess Number Higher or Lower](problems/binary-search/0374-Guess-Number-Higher-or-Lower) | Easy | [C++](problems/binary-search/0374-Guess-Number-Higher-or-Lower/solution.cpp) |
| 377 | [Combination Sum IV](problems/dp-and-backtracking/0377-Combination-Sum-IV) | Medium | [C++](problems/dp-and-backtracking/0377-Combination-Sum-IV/solution.cpp) |
| 378 | [Kth Smallest Element in a Sorted Matrix](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix) | Medium | [C++](problems/stacks-and-queues/0378-Kth-Smallest-Element-in-a-Sorted-Matrix/solution.cpp) |
| 380 | [Insert Delete GetRandom O1](problems/design/0380-Insert-Delete-GetRandom-O1) | Medium | [C++](problems/design/0380-Insert-Delete-GetRandom-O1/solution.cpp) |
| 381 | [Insert Delete GetRandom O1 Duplicates allowed](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed) | Hard | [C++](problems/design/0381-Insert-Delete-GetRandom-O1-Duplicates-allowed/solution.cpp) |
| 383 | [Ransom Note](problems/arrays-and-strings/0383-Ransom-Note) | Easy | [C++](problems/arrays-and-strings/0383-Ransom-Note/solution.cpp) |
| 392 | [Is Subsequence](problems/two-pointers-and-sliding-window/0392-Is-Subsequence) | Easy | [C++](problems/two-pointers-and-sliding-window/0392-Is-Subsequence/solution.cpp) |
| 394 | [Decode String](problems/stacks-and-queues/0394-Decode-String) | Medium | [C++](problems/stacks-and-queues/0394-Decode-String/solution.cpp) |
| 399 | [Evaluate Division](problems/graphs/0399-Evaluate-Division) | Medium | [C++](problems/graphs/0399-Evaluate-Division/solution.cpp) |
| 402 | [Remove K Digits](problems/stacks-and-queues/0402-Remove-K-Digits) | Medium | [C++](problems/stacks-and-queues/0402-Remove-K-Digits/solution.cpp) |
| 403 | [Frog Jump](problems/dp-and-backtracking/0403-Frog-Jump) | Hard | [C++](problems/dp-and-backtracking/0403-Frog-Jump/solution.cpp) |
| 406 | [Queue Reconstruction by Height](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height) | Medium | [C++](problems/greedy-and-sorting/0406-Queue-Reconstruction-by-Height/solution.cpp) |
| 409 | [Longest Palindrome](problems/arrays-and-strings/0409-Longest-Palindrome) | Easy | [C++](problems/arrays-and-strings/0409-Longest-Palindrome/solution.cpp) |
| 410 | [Split Array Largest Sum](problems/binary-search/0410-Split-Array-Largest-Sum) | Hard | [C++](problems/binary-search/0410-Split-Array-Largest-Sum/solution.cpp) |
| 412 | [Fizz Buzz](problems/math-and-bits/0412-Fizz-Buzz) | Easy | [C++](problems/math-and-bits/0412-Fizz-Buzz/solution.cpp) |
| 416 | [Partition Equal Subset Sum](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum) | Medium | [C++](problems/dp-and-backtracking/0416-Partition-Equal-Subset-Sum/solution.cpp) |
| 417 | [Pacific Atlantic Water Flow](problems/graphs/0417-Pacific-Atlantic-Water-Flow) | Medium | [C++](problems/graphs/0417-Pacific-Atlantic-Water-Flow/solution.cpp) |
| 424 | [Longest Repeating Character Replacement](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement) | Medium | [C++](problems/two-pointers-and-sliding-window/0424-Longest-Repeating-Character-Replacement/solution.cpp) |
| 430 | [Flatten a Multilevel Doubly Linked List](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List) | Medium | [C++](problems/linked-lists/0430-Flatten-a-Multilevel-Doubly-Linked-List/solution.cpp) |
| 433 | [Minimum Genetic Mutation](problems/graphs/0433-Minimum-Genetic-Mutation) | Medium | [C++](problems/graphs/0433-Minimum-Genetic-Mutation/solution.cpp) |
| 435 | [Non overlapping Intervals](problems/greedy-and-sorting/0435-Non-overlapping-Intervals) | Medium | [C++](problems/greedy-and-sorting/0435-Non-overlapping-Intervals/solution.cpp) |
| 436 | [Find Right Interval](problems/binary-search/0436-Find-Right-Interval) | Medium | [C++](problems/binary-search/0436-Find-Right-Interval/solution.cpp) |
| 437 | [Path Sum III](problems/binary-trees/0437-Path-Sum-III) | Medium | [C++](problems/binary-trees/0437-Path-Sum-III/solution.cpp), [Notes](problems/binary-trees/0437-Path-Sum-III/readme.md) |
| 438 | [Find All Anagrams in a String](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String) | Medium | [C++](problems/two-pointers-and-sliding-window/0438-Find-All-Anagrams-in-a-String/solution.cpp) |
| 441 | [Arranging Coins](problems/binary-search/0441-Arranging-Coins) | Easy | [C++](problems/binary-search/0441-Arranging-Coins/solution.cpp) |
| 442 | [Find All Duplicates in an Array](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array) | Medium | [C++](problems/arrays-and-strings/0442-Find-All-Duplicates-in-an-Array/solution.cpp) |
| 443 | [String Compression](problems/two-pointers-and-sliding-window/0443-String-Compression) | Medium | [C++](problems/two-pointers-and-sliding-window/0443-String-Compression/solution.cpp) |
| 445 | [Add Two Numbers II](problems/linked-lists/0445-Add-Two-Numbers-II) | Medium | [C++](problems/linked-lists/0445-Add-Two-Numbers-II/solution.cpp) |
| 448 | [Find All Numbers Disappeared in an Array](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array) | Easy | [C++](problems/arrays-and-strings/0448-Find-All-Numbers-Disappeared-in-an-Array/solution.cpp) |
| 450 | [Delete Node in a BST](problems/binary-trees/0450-Delete-Node-in-a-BST) | Medium | [C++](problems/binary-trees/0450-Delete-Node-in-a-BST/solution.cpp) |
| 452 | [Minimum Number of Arrows to Burst Balloons](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons) | Medium | [C++](problems/greedy-and-sorting/0452-Minimum-Number-of-Arrows-to-Burst-Balloons/solution.cpp) |
| 455 | [Assign Cookies](problems/greedy-and-sorting/0455-Assign-Cookies) | Easy | [C++](problems/greedy-and-sorting/0455-Assign-Cookies/solution.cpp) |
| 456 | [132 Pattern](problems/stacks-and-queues/0456-132-Pattern) | Medium | [C++](problems/stacks-and-queues/0456-132-Pattern/solution.cpp) |
| 460 | [LFU Cache](problems/design/0460-LFU-Cache) | Hard | [C++](problems/design/0460-LFU-Cache/solution.cpp) |
| 474 | [Ones and Zeroes](problems/dp-and-backtracking/0474-Ones-and-Zeroes) | Medium | [C++](problems/dp-and-backtracking/0474-Ones-and-Zeroes/solution.cpp) |
| 475 | [Heaters](problems/binary-search/0475-Heaters) | Medium | [C++](problems/binary-search/0475-Heaters/solution.cpp) |
| 486 | [Predict the Winner](problems/dp-and-backtracking/0486-Predict-the-Winner) | Medium | [C++](problems/dp-and-backtracking/0486-Predict-the-Winner/solution.cpp) |
| 494 | [Target Sum](problems/dp-and-backtracking/0494-Target-Sum) | Medium | [C++](problems/dp-and-backtracking/0494-Target-Sum/solution.cpp) |
| 496 | [Next Greater Element I](problems/stacks-and-queues/0496-Next-Greater-Element-I) | Medium | [C++](problems/stacks-and-queues/0496-Next-Greater-Element-I/solution.cpp) |
| 503 | [Next Greater Element II](problems/stacks-and-queues/0503-Next-Greater-Element-II) | Medium | [C++](problems/stacks-and-queues/0503-Next-Greater-Element-II/solution.cpp) |
| 509 | [Fibonacci Number](problems/dp-and-backtracking/0509-Fibonacci-Number) | Easy | [C++](problems/dp-and-backtracking/0509-Fibonacci-Number/solution.cpp) |
| 516 | [Longest Palindromic Subsequence](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0516-Longest-Palindromic-Subsequence/solution.cpp) |
| 518 | [Coin Change II](problems/dp-and-backtracking/0518-Coin-Change-II) | Medium | [C++](problems/dp-and-backtracking/0518-Coin-Change-II/solution.cpp) |
| 525 | [Contiguous Array](problems/arrays-and-strings/0525-Contiguous-Array) | Medium | [C++](problems/arrays-and-strings/0525-Contiguous-Array/solution.cpp) |
| 528 | [Random Pick with Weight](problems/binary-search/0528-Random-Pick-with-Weight) | Medium | [C++](problems/binary-search/0528-Random-Pick-with-Weight/solution.cpp) |
| 530 | [Minimum Absolute Difference in BST](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST) | Easy | [C++](problems/binary-trees/0530-Minimum-Absolute-Difference-in-BST/solution.cpp) |
| 540 | [Single Element in a Sorted Array](problems/binary-search/0540-Single-Element-in-a-Sorted-Array) | Medium | [C++](problems/binary-search/0540-Single-Element-in-a-Sorted-Array/solution.cpp) |
| 543 | [Diameter of Binary Tree](problems/binary-trees/0543-Diameter-of-Binary-Tree) | Easy | [C++](problems/binary-trees/0543-Diameter-of-Binary-Tree/solution.cpp) |
| 547 | [Number of Provinces](problems/graphs/0547-Number-of-Provinces) | Medium | [C++](problems/graphs/0547-Number-of-Provinces/solution.cpp) |
| 550 | [Game Play Analysis IV](problems/sql/0550-Game-Play-Analysis-IV) | Medium | [SQL](problems/sql/0550-Game-Play-Analysis-IV/solution.sql), [Visual](problems/sql/0550-Game-Play-Analysis-IV/index.html) |
| 560 | [Subarray Sum Equals K](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K) | Medium | [C++](problems/arrays-and-strings/0560-Subarray-Sum-Equals-K/solution.cpp) |
| 567 | [Permutation in String](problems/two-pointers-and-sliding-window/0567-Permutation-in-String) | Medium | [C++](problems/two-pointers-and-sliding-window/0567-Permutation-in-String/solution.cpp) |
| 572 | [Subtree of Another Tree](problems/binary-trees/0572-Subtree-of-Another-Tree) | Easy | [C++](problems/binary-trees/0572-Subtree-of-Another-Tree/solution.cpp) |
| 583 | [Delete Operation for Two Strings](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings) | Medium | [C++](problems/dp-and-backtracking/0583-Delete-Operation-for-Two-Strings/solution.cpp) |
| 605 | [Can Place Flowers](problems/greedy-and-sorting/0605-Can-Place-Flowers) | Easy | [C++](problems/greedy-and-sorting/0605-Can-Place-Flowers/solution.cpp) |
| 611 | [Valid Triangle Number](problems/greedy-and-sorting/0611-Valid-Triangle-Number) | Medium | [C++ (2)](problems/greedy-and-sorting/0611-Valid-Triangle-Number) |
| 617 | [Merge Two Binary Trees](problems/binary-trees/0617-Merge-Two-Binary-Trees) | Easy | [C++](problems/binary-trees/0617-Merge-Two-Binary-Trees/solution.cpp) |
| 621 | [Task Scheduler](problems/stacks-and-queues/0621-Task-Scheduler) | Medium | [C++](problems/stacks-and-queues/0621-Task-Scheduler/solution.cpp) |
| 622 | [Design Circular Queue](problems/stacks-and-queues/0622-Design-Circular-Queue) | Medium | [C++](problems/stacks-and-queues/0622-Design-Circular-Queue/solution.cpp) |
| 641 | [Design Circular Deque](problems/design/0641-Design-Circular-Deque) | Medium | [C++](problems/design/0641-Design-Circular-Deque/solution.cpp) |
| 643 | [Maximum Average Subarray I](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I) | Easy | [C++](problems/two-pointers-and-sliding-window/0643-Maximum-Average-Subarray-I/solution.cpp) |
| 647 | [Palindromic Substrings](problems/dp-and-backtracking/0647-Palindromic-Substrings) | Medium | [C++](problems/dp-and-backtracking/0647-Palindromic-Substrings/solution.cpp) |
| 649 | [Dota2 Senate](problems/stacks-and-queues/0649-Dota2-Senate) | Medium | [C++](problems/stacks-and-queues/0649-Dota2-Senate/solution.cpp) |
| 658 | [Find K Closest Elements](problems/binary-search/0658-Find-K-Closest-Elements) | Medium | [C++](problems/binary-search/0658-Find-K-Closest-Elements/solution.cpp) |
| 673 | [Number of Longest Increasing Subsequence](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence) | Medium | [C++](problems/dp-and-backtracking/0673-Number-of-Longest-Increasing-Subsequence/solution.cpp) |
| 678 | [Valid Parenthesis String](problems/greedy-and-sorting/0678-Valid-Parenthesis-String) | Medium | [C++](problems/greedy-and-sorting/0678-Valid-Parenthesis-String/solution.cpp) |
| 682 | [Baseball Game](problems/stacks-and-queues/0682-Baseball-Game) | Easy | [C++](problems/stacks-and-queues/0682-Baseball-Game/solution.cpp) |
| 684 | [Redundant Connection](problems/graphs/0684-Redundant-Connection) | Medium | [C++](problems/graphs/0684-Redundant-Connection/solution.cpp) |
| 695 | [Max Area of Island](problems/graphs/0695-Max-Area-of-Island) | Medium | [C++](problems/graphs/0695-Max-Area-of-Island/solution.cpp) |
| 700 | [Search in a Binary Search Tree](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree) | Easy | [C++](problems/binary-trees/0700-Search-in-a-Binary-Search-Tree/solution.cpp) |
| 703 | [Kth Largest Element in a Stream](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream) | Easy | [C++](problems/stacks-and-queues/0703-Kth-Largest-Element-in-a-Stream/solution.cpp) |
| 704 | [Binary Search](problems/binary-search/0704-Binary-Search) | Easy | [C++](problems/binary-search/0704-Binary-Search/solution.cpp) |
| 706 | [Design HashMap](problems/stacks-and-queues/0706-Design-HashMap) | Easy | [C++](problems/stacks-and-queues/0706-Design-HashMap/solution.cpp) |
| 707 | [Design Linked List](problems/linked-lists/0707-Design-Linked-List) | Medium | [C++](problems/linked-lists/0707-Design-Linked-List/solution.cpp) |
| 713 | [Subarray Product Less Than K](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K) | Medium | [C++](problems/two-pointers-and-sliding-window/0713-Subarray-Product-Less-Than-K/solution.cpp) |
| 714 | [Best Time to Buy and Sell Stock with Transaction Fee](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee) | Medium | [C++](problems/dp-and-backtracking/0714-Best-Time-to-Buy-and-Sell-Stock-with-Transaction-Fee/solution.cpp) |
| 718 | [Maximum Length of Repeated Subarray](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray) | Medium | [C++](problems/dp-and-backtracking/0718-Maximum-Length-of-Repeated-Subarray/solution.cpp) |
| 721 | [Accounts Merge](problems/graphs/0721-Accounts-Merge) | Medium | [C++](problems/graphs/0721-Accounts-Merge/solution.cpp) |
| 724 | [Find Pivot Index](problems/arrays-and-strings/0724-Find-Pivot-Index) | Easy | [C++](problems/arrays-and-strings/0724-Find-Pivot-Index/solution.cpp) |
| 725 | [Split Linked List in Parts](problems/linked-lists/0725-Split-Linked-List-in-Parts) | Medium | [C++](problems/linked-lists/0725-Split-Linked-List-in-Parts/solution.cpp) |
| 733 | [Flood Fill](problems/graphs/0733-Flood-Fill) | Easy | [C++](problems/graphs/0733-Flood-Fill/solution.cpp) |
| 735 | [Asteroid Collision](problems/stacks-and-queues/0735-Asteroid-Collision) | Medium | [C++](problems/stacks-and-queues/0735-Asteroid-Collision/solution.cpp) |
| 739 | [Daily Temperatures](problems/stacks-and-queues/0739-Daily-Temperatures) | Medium | [C++](problems/stacks-and-queues/0739-Daily-Temperatures/solution.cpp) |
| 743 | [Network Delay Time](problems/graphs/0743-Network-Delay-Time) | Medium | [C++](problems/graphs/0743-Network-Delay-Time/solution.cpp) |
| 744 | [Find Smallest Letter Greater Than Target](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target) | Easy | [C++](problems/binary-search/0744-Find-Smallest-Letter-Greater-Than-Target/solution.cpp) |
| 746 | [Min Cost Climbing Stairs](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs) | Easy | [C++](problems/dp-and-backtracking/0746-Min-Cost-Climbing-Stairs/solution.cpp) |
| 752 | [Open the Lock](problems/graphs/0752-Open-the-Lock) | Medium | [C++](problems/graphs/0752-Open-the-Lock/solution.cpp) |
| 763 | [Partition Labels](problems/greedy-and-sorting/0763-Partition-Labels) | Medium | [C++](problems/greedy-and-sorting/0763-Partition-Labels/solution.cpp) |
| 778 | [Swim in Rising Water](problems/graphs/0778-Swim-in-Rising-Water) | Hard | [C++](problems/graphs/0778-Swim-in-Rising-Water/solution.cpp) |
| 785 | [Is Graph Bipartite](problems/graphs/0785-Is-Graph-Bipartite) | Medium | [C++](problems/graphs/0785-Is-Graph-Bipartite/solution.cpp) |
| 787 | [Cheapest Flights Within K Stops](problems/graphs/0787-Cheapest-Flights-Within-K-Stops) | Medium | [C++](problems/graphs/0787-Cheapest-Flights-Within-K-Stops/solution.cpp) |
| 802 | [Find Eventual Safe States](problems/graphs/0802-Find-Eventual-Safe-States) | Medium | [C++](problems/graphs/0802-Find-Eventual-Safe-States/solution.cpp) |
| 841 | [Keys and Rooms](problems/graphs/0841-Keys-and-Rooms) | Medium | [C++](problems/graphs/0841-Keys-and-Rooms/solution.cpp) |
| 846 | [Hand of Straights](problems/greedy-and-sorting/0846-Hand-of-Straights) | Medium | [C++](problems/greedy-and-sorting/0846-Hand-of-Straights/solution.cpp) |
| 852 | [Peak Index in a Mountain Array](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array) | Medium | [C++](problems/binary-search/0852-Peak-Index-in-a-Mountain-Array/solution.cpp) |
| 853 | [Car Fleet](problems/stacks-and-queues/0853-Car-Fleet) | Medium | [C++](problems/stacks-and-queues/0853-Car-Fleet/solution.cpp) |
| 860 | [Lemonade Change](problems/greedy-and-sorting/0860-Lemonade-Change) | Easy | [C++](problems/greedy-and-sorting/0860-Lemonade-Change/solution.cpp) |
| 872 | [Leaf Similar Trees](problems/binary-trees/0872-Leaf-Similar-Trees) | Easy | [C++](problems/binary-trees/0872-Leaf-Similar-Trees/solution.cpp) |
| 875 | [Koko Eating Bananas](problems/binary-search/0875-Koko-Eating-Bananas) | Medium | [C++](problems/binary-search/0875-Koko-Eating-Bananas/solution.cpp) |
| 876 | [Middle of the Linked List](problems/linked-lists/0876-Middle-of-the-Linked-List) | Easy | [C++](problems/linked-lists/0876-Middle-of-the-Linked-List/solution.cpp) |
| 877 | [Stone Game](problems/dp-and-backtracking/0877-Stone-Game) | Medium | [C++](problems/dp-and-backtracking/0877-Stone-Game/solution.cpp) |
| 881 | [Boats to Save People](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People) | Medium | [C++](problems/two-pointers-and-sliding-window/0881-Boats-to-Save-People/solution.cpp) |
| 886 | [Possible Bipartition](problems/graphs/0886-Possible-Bipartition) | Medium | [C++](problems/graphs/0886-Possible-Bipartition/solution.cpp) |
| 901 | [Online Stock Span](problems/stacks-and-queues/0901-Online-Stock-Span) | Medium | [C++](problems/stacks-and-queues/0901-Online-Stock-Span/solution.cpp) |
| 904 | [Fruit Into Baskets](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets) | Medium | [C++](problems/two-pointers-and-sliding-window/0904-Fruit-Into-Baskets/solution.cpp) |
| 907 | [Sum of Subarray Minimums](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums) | Medium | [C++](problems/stacks-and-queues/0907-Sum-of-Subarray-Minimums/solution.cpp) |
| 930 | [Binary Subarrays With Sum](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum) | Medium | [C++](problems/two-pointers-and-sliding-window/0930-Binary-Subarrays-With-Sum/solution.cpp) |
| 931 | [Minimum Falling Path Sum](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum) | Medium | [C++](problems/dp-and-backtracking/0931-Minimum-Falling-Path-Sum/solution.cpp) |
| 933 | [Number of Recent Calls](problems/stacks-and-queues/0933-Number-of-Recent-Calls) | Easy | [C++](problems/stacks-and-queues/0933-Number-of-Recent-Calls/solution.cpp) |
| 934 | [Shortest Bridge](problems/graphs/0934-Shortest-Bridge) | Medium | [C++](problems/graphs/0934-Shortest-Bridge/solution.cpp) |
| 948 | [Bag of Tokens](problems/greedy-and-sorting/0948-Bag-of-Tokens) | Medium | [C++](problems/greedy-and-sorting/0948-Bag-of-Tokens/solution.cpp) |
| 966 | [Vowel Spellchecker](problems/arrays-and-strings/0966-Vowel-Spellchecker) | Medium | [C++](problems/arrays-and-strings/0966-Vowel-Spellchecker/solution.cpp), [Notes](problems/arrays-and-strings/0966-Vowel-Spellchecker/readme.md) |
| 973 | [K Closest Points to Origin](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin) | Medium | [C++](problems/stacks-and-queues/0973-K-Closest-Points-to-Origin/solution.cpp) |
| 974 | [Subarray Sums Divisible by K](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K) | Medium | [C++](problems/arrays-and-strings/0974-Subarray-Sums-Divisible-by-K/solution.cpp) |
| 977 | [Squares of a Sorted Array](problems/binary-search/0977-Squares-of-a-Sorted-Array) | Easy | [C++](problems/binary-search/0977-Squares-of-a-Sorted-Array/solution.cpp) |
| 981 | [Time Based Key Value Store](problems/binary-search/0981-Time-Based-Key-Value-Store) | Medium | [C++](problems/binary-search/0981-Time-Based-Key-Value-Store/solution.cpp) |
| 983 | [Minimum Cost For Tickets](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets) | Medium | [C++](problems/dp-and-backtracking/0983-Minimum-Cost-For-Tickets/solution.cpp) |
| 992 | [Subarrays with K Different Integers](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers) | Hard | [C++](problems/two-pointers-and-sliding-window/0992-Subarrays-with-K-Different-Integers/solution.cpp) |
| 994 | [Rotting Oranges](problems/graphs/0994-Rotting-Oranges) | Medium | [C++](problems/graphs/0994-Rotting-Oranges/solution.cpp) |
| 997 | [Find the Town Judge](problems/graphs/0997-Find-the-Town-Judge) | Easy | [C++](problems/graphs/0997-Find-the-Town-Judge/solution.cpp) |
| 1004 | [Max Consecutive Ones III](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III) | Medium | [C++](problems/two-pointers-and-sliding-window/1004-Max-Consecutive-Ones-III/solution.cpp) |
| 1011 | [Capacity To Ship Packages Within D Days](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days) | Medium | [C++](problems/binary-search/1011-Capacity-To-Ship-Packages-Within-D-Days/solution.cpp) |
| 1019 | [Next Greater Node In Linked List](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List) | Medium | [C++](problems/linked-lists/1019-Next-Greater-Node-In-Linked-List/solution.cpp) |
| 1029 | [Two City Scheduling](problems/greedy-and-sorting/1029-Two-City-Scheduling) | Medium | [C++](problems/greedy-and-sorting/1029-Two-City-Scheduling/solution.cpp) |
| 1035 | [Uncrossed Lines](problems/dp-and-backtracking/1035-Uncrossed-Lines) | Medium | [C++](problems/dp-and-backtracking/1035-Uncrossed-Lines/solution.cpp) |
| 1046 | [Last Stone Weight](problems/stacks-and-queues/1046-Last-Stone-Weight) | Easy | [C++](problems/stacks-and-queues/1046-Last-Stone-Weight/solution.cpp) |
| 1049 | [Last Stone Weight II](problems/dp-and-backtracking/1049-Last-Stone-Weight-II) | Medium | [C++](problems/dp-and-backtracking/1049-Last-Stone-Weight-II/solution.cpp) |
| 1091 | [Shortest Path in Binary Matrix](problems/graphs/1091-Shortest-Path-in-Binary-Matrix) | Medium | [C++](problems/graphs/1091-Shortest-Path-in-Binary-Matrix/solution.cpp) |
| 1095 | [Find in Mountain Array](problems/binary-search/1095-Find-in-Mountain-Array) | Hard | [C++](problems/binary-search/1095-Find-in-Mountain-Array/solution.cpp) |
| 1129 | [Shortest Path with Alternating Colors](problems/graphs/1129-Shortest-Path-with-Alternating-Colors) | Medium | [C++](problems/graphs/1129-Shortest-Path-with-Alternating-Colors/solution.cpp) |
| 1137 | [N th Tribonacci Number](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number) | Easy | [C++](problems/dp-and-backtracking/1137-N-th-Tribonacci-Number/solution.cpp) |
| 1141 | [User Activity for the Past 30 Days I](problems/sql/1141-User-Activity-for-the-Past-30-Days-I) | Easy | [SQL](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/solution.sql), [Notes](problems/sql/1141-User-Activity-for-the-Past-30-Days-I/readme.md) |
| 1143 | [Longest Common Subsequence](problems/dp-and-backtracking/1143-Longest-Common-Subsequence) | Medium | [C++](problems/dp-and-backtracking/1143-Longest-Common-Subsequence/solution.cpp) |
| 1146 | [Snapshot Array](problems/binary-search/1146-Snapshot-Array) | Medium | [C++](problems/binary-search/1146-Snapshot-Array/solution.cpp) |
| 1171 | [Remove Zero Sum Consecutive Nodes from Linked List](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List) | Medium | [C++](problems/linked-lists/1171-Remove-Zero-Sum-Consecutive-Nodes-from-Linked-List/solution.cpp) |
| 1207 | [Unique Number of Occurrences](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences) | Easy | [C++](problems/arrays-and-strings/1207-Unique-Number-of-Occurrences/solution.cpp) |
| 1249 | [Minimum Remove to Make Valid Parentheses](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses) | Medium | [C++](problems/stacks-and-queues/1249-Minimum-Remove-to-Make-Valid-Parentheses/solution.cpp) |
| 1288 | [Remove Covered Intervals](problems/greedy-and-sorting/1288-Remove-Covered-Intervals) | Medium | [C++](problems/greedy-and-sorting/1288-Remove-Covered-Intervals/solution.cpp) |
| 1295 | [Find Numbers with Even Number of Digits](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits) | Easy | [C++](problems/arrays-and-strings/1295-Find-Numbers-with-Even-Number-of-Digits/solution.cpp) |
| 1319 | [Number of Operations to Make Network Connected](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected) | Medium | [C++](problems/graphs/1319-Number-of-Operations-to-Make-Network-Connected/solution.cpp) |
| 1323 | [Maximum 69 Number](problems/greedy-and-sorting/1323-Maximum-69-Number) | Easy | [C++](problems/greedy-and-sorting/1323-Maximum-69-Number/solution.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero) | Easy | [C++](problems/math-and-bits/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero/solution.cpp) |
| 1353 | [Maximum Number of Events That Can Be Attended](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended) | Medium | [C++](problems/greedy-and-sorting/1353-Maximum-Number-of-Events-That-Can-Be-Attended/solution.cpp) |
| 1372 | [Longest ZigZag Path in a Binary Tree](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree) | Medium | [C++](problems/binary-trees/1372-Longest-ZigZag-Path-in-a-Binary-Tree/solution.cpp) |
| 1405 | [Longest Happy String](problems/greedy-and-sorting/1405-Longest-Happy-String) | Medium | [C++](problems/greedy-and-sorting/1405-Longest-Happy-String/solution.cpp) |
| 1448 | [Count Good Nodes in Binary Tree](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree) | Medium | [C++](problems/binary-trees/1448-Count-Good-Nodes-in-Binary-Tree/solution.cpp) |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length) | Medium | [C++](problems/two-pointers-and-sliding-window/1456-Maximum-Number-of-Vowels-in-a-Substring-of-Given-Length/solution.cpp) |
| 1466 | [Reorder Routes to Make All Paths Lead to the City Zero](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero) | Medium | [C++](problems/graphs/1466-Reorder-Routes-to-Make-All-Paths-Lead-to-the-City-Zero/solution.cpp) |
| 1472 | [Design Browser History](problems/design/1472-Design-Browser-History) | Medium | [C++](problems/design/1472-Design-Browser-History/solution.cpp) |
| 1480 | [Running Sum of 1d Array](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array) | Easy | [C++](problems/arrays-and-strings/1480-Running-Sum-of-1d-Array/solution.cpp) |
| 1482 | [Minimum Number of Days to Make m Bouquets](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets) | Medium | [C++](problems/binary-search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets/solution.cpp) |
| 1493 | [Longest Subarray of 1s After Deleting One Element](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element) | Medium | [C++](problems/two-pointers-and-sliding-window/1493-Longest-Subarray-of-1s-After-Deleting-One-Element/solution.cpp) |
| 1514 | [Path with Maximum Probability](problems/graphs/1514-Path-with-Maximum-Probability) | Medium | [C++](problems/graphs/1514-Path-with-Maximum-Probability/solution.cpp) |
| 1584 | [Min Cost to Connect All Points](problems/graphs/1584-Min-Cost-to-Connect-All-Points) | Medium | [C++](problems/graphs/1584-Min-Cost-to-Connect-All-Points/solution.cpp) |
| 1631 | [Path With Minimum Effort](problems/graphs/1631-Path-With-Minimum-Effort) | Medium | [C++](problems/graphs/1631-Path-With-Minimum-Effort/solution.cpp) |
| 1647 | [Minimum Deletions to Make Character Frequencies Unique](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique) | Medium | [C++](problems/greedy-and-sorting/1647-Minimum-Deletions-to-Make-Character-Frequencies-Unique/solution.cpp) |
| 1657 | [Determine if Two Strings Are Close](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close) | Medium | [C++](problems/arrays-and-strings/1657-Determine-if-Two-Strings-Are-Close/solution.cpp) |
| 1672 | [Richest Customer Wealth](problems/arrays-and-strings/1672-Richest-Customer-Wealth) | Easy | [C++](problems/arrays-and-strings/1672-Richest-Customer-Wealth/solution.cpp) |
| 1679 | [Max Number of K Sum Pairs](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) | Medium | [C++ (2)](problems/two-pointers-and-sliding-window/1679-Max-Number-of-K-Sum-Pairs) |
| 1721 | [Swapping Nodes in a Linked List](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List) | Medium | [C++](problems/linked-lists/1721-Swapping-Nodes-in-a-Linked-List/solution.cpp) |
| 1732 | [Find the Highest Altitude](problems/arrays-and-strings/1732-Find-the-Highest-Altitude) | Easy | [C++](problems/arrays-and-strings/1732-Find-the-Highest-Altitude/solution.cpp) |
| 1733 | [Minimum Number of People to Teach](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach) | Medium | [C++](problems/greedy-and-sorting/1733-Minimum-Number-of-People-to-Teach/solution.cpp) |
| 1757 | [Recyclable Low Fat Products](problems/sql/1757-Recyclable-Low-Fat-Products) | Easy | [SQL](problems/sql/1757-Recyclable-Low-Fat-Products/solution.sql), [Notes](problems/sql/1757-Recyclable-Low-Fat-Products/problem.md) |
| 1792 | [Maximum Average Pass Ratio](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio) | Medium | [Python](problems/stacks-and-queues/1792-Maximum-Average-Pass-Ratio/solution.py) |
| 1898 | [Maximum Number of Removable Characters](problems/binary-search/1898-Maximum-Number-of-Removable-Characters) | Medium | [C++](problems/binary-search/1898-Maximum-Number-of-Removable-Characters/solution.cpp) |
| 1899 | [Merge Triplets to Form Target Triplet](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet) | Medium | [C++](problems/greedy-and-sorting/1899-Merge-Triplets-to-Form-Target-Triplet/solution.cpp) |
| 1912 | [Design Movie Rental System](problems/design/1912-Design-Movie-Rental-System) | Hard | [C++](problems/design/1912-Design-Movie-Rental-System/solution.cpp) |
| 1922 | [Count Good Numbers](problems/math-and-bits/1922-Count-Good-Numbers) | Medium | [C++](problems/math-and-bits/1922-Count-Good-Numbers/solution.cpp) |
| 1935 | [Maximum Number of Words You Can Type](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type) | Easy | [C++ (2)](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type), [Notes](problems/arrays-and-strings/1935-Maximum-Number-of-Words-You-Can-Type/readme.md) |
| 1971 | [Find if Path Exists in Graph](problems/graphs/1971-Find-if-Path-Exists-in-Graph) | Easy | [C++](problems/graphs/1971-Find-if-Path-Exists-in-Graph/solution.cpp) |
| 2034 | [Stock Price Fluctuation](problems/design/2034-Stock-Price-Fluctuation) | Medium | [C++](problems/design/2034-Stock-Price-Fluctuation/solution.cpp) |
| 2095 | [Delete the Middle Node of a Linked List](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2095-Delete-the-Middle-Node-of-a-Linked-List/solution.cpp) |
| 2130 | [Maximum Twin Sum of a Linked List](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List) | Medium | [C++](problems/linked-lists/2130-Maximum-Twin-Sum-of-a-Linked-List/solution.cpp) |
| 2181 | [Merge Nodes in Between Zeros](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros) | Medium | [C++](problems/linked-lists/2181-Merge-Nodes-in-Between-Zeros/solution.cpp) |
| 2197 | [Replace Non Coprime Numbers in Array](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) | Hard | [C++ (2)](problems/math-and-bits/2197-Replace-Non-Coprime-Numbers-in-Array) |
| 2215 | [Find the Difference of Two Arrays](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays) | Easy | [C++](problems/arrays-and-strings/2215-Find-the-Difference-of-Two-Arrays/solution.cpp) |
| 2264 | [Largest 3 Same Digit Number in String](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String) | Easy | [C++](problems/arrays-and-strings/2264-Largest-3-Same-Digit-Number-in-String/solution.cpp) |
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
├── problems/      # 455 LeetCode problems grouped by topic
├── templates/     # Copy-paste C++ templates & data structures
├── cheatsheets/   # Pattern guides, STL hacks, bit manipulation
├── extras/        # Standalone C++ practice snippets
└── README.md
```
