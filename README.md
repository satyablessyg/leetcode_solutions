# LeetCode Solutions (C)

My solutions to [LeetCode](https://leetcode.com/) problems, written in C. This repo is where I track my problem-solving practice as I build up my DSA fundamentals.

## Structure

Solutions are organized by topic, then by problem (numbered and named to match LeetCode):

```
leetcode_solutions/
│
└── C/
    │
    ├── Arrays/
    │   ├── 0001-Two-Sum/
    │   ├── 0128-Longest-Consecutive-Sequence/
    │   ├── 0169-Majority-Element/
    │   ├── 0217-Contains-Duplicate/
    │   ├── 0238-Product-of-Array-Except-Self/
    │   └── 1464-Maximum_Product_of_Two_Elements_in_an_Array/
    │
    ├── Strings/
    │   ├── 0125-Valid-Palindrome/
    │   └── 0242-Valid-Anagram/
    │
    ├── Two_Pointers/
    │   ├── 0011-Container-With-Most-Water/
    │   ├── 0015-3Sum/
    │   ├── 0026-Remove-Duplicates-from-Sorted-Array/
    │   ├── 0042-Trapping-Rain-Water/
    │   ├── 0075-Sort-Colors/
    │   ├── 0167-Two-Sum-II/
    │   └── 0283-Move-Zeroes/
    │
    └── Stack/
        ├── 0020-Valid-Parentheses/
        └── 0155-Min-Stack/
        └── 0739-Daily-Temperatures/




```

Each problem folder contains a single `solution.c` file with a working solution, including a `main()` for a few that reads input and calls the solution function so it can be compiled and run standalone.

## Problems Solved

<!-- PROBLEMS_TABLE_START -->
| # | Problem | Topic |
|---|---------|-------|
| 1 | [Two Sum](https://leetcode.com/problems/two-sum/) | Arrays |
| 36 | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) | Arrays |
| 49 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Arrays |
| 128 | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Arrays |
| 169 | [Majority Element](https://leetcode.com/problems/majority-element/) | Arrays |
| 217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Arrays |
| 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Arrays |
| 347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | Arrays |
| 1464 | [Maximum Product of Two Elements in an Array](https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/) | Arrays |
| 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Strings |
| 242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | Strings |
| 11 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Two Pointers |
| 15 | [3Sum](https://leetcode.com/problems/3sum/) | Two Pointers |
| 26 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Two Pointers |
| 42 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | Two Pointers |
| 75 | [Sort Colors](https://leetcode.com/problems/sort-colors/) | Two Pointers |
| 167 | [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | Two Pointers |
| 283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Two Pointers |
| 20 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Stack |
| 155 | [Min Stack](https://leetcode.com/problems/min-stack/) | Stack |
| 739 | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Stack |
<!-- PROBLEMS_TABLE_END -->

## Running a Solution

Each solution is self-contained. Compile and run any file directly, e.g.:

```bash
gcc C/Arrays/0001-Two-Sum/solution.c -o two_sum
./two_sum
```

## About

I'm a second-year CSE student using this repo to build consistent DSA practice. More problems will be added as I go.
