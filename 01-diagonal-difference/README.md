# 01. Diagonal Difference

- **Category:** 2D Arrays / Matrices
- **Key Concept:** Matrix traversal, primary and secondary diagonal sums
- **HackerRank Link:** https://www.hackerrank.com/challenges/diagonal-difference/problem

## Approach

For an `N × N` square matrix `arr`:
- The **primary diagonal** consists of elements `arr[i][i]` for `0 <= i < N`.
- The **secondary diagonal** consists of elements `arr[i][N - 1 - i]` for `0 <= i < N`.

Instead of scanning all `N²` cells with nested loops, a single `O(N)` loop accumulates both diagonal sums simultaneously and returns `|primarySum - secondarySum|`.

## Complexity Analysis

- **Time Complexity:** `O(N)` — visits exactly `N` pairs of diagonal elements.
- **Space Complexity:** `O(1)` — uses only constant scalar accumulators.

## Local Test

```bash
g++ -std=c++17 -DLOCAL_TEST solution.cpp -o diagonal_difference
./diagonal_difference
```
