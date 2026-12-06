# 02. Dynamic Array

- **Category:** Data Structures / Vectors
- **Key Concept:** 2D nested sequence manipulation, bitwise XOR indexing
- **HackerRank Link:** https://www.hackerrank.com/challenges/dynamic-array/problem

## Approach

Maintain `N` dynamic sequences (`vector<vector<int>> seqList(n)`) and `lastAnswer = 0`.
For each query `(type, x, y)`:
1. Compute the target sequence index: `idx = (x ^ lastAnswer) % n`.
2. If `type == 1`, append `y` to `seqList[idx]`.
3. If `type == 2`, update `lastAnswer = seqList[idx][y % seqList[idx].size()]` and record `lastAnswer` in the result vector.

## Complexity Analysis

- **Time Complexity:** `O(N + Q)` — `O(N)` to initialize `N` buckets plus `O(1)` amortized per query across `Q` queries.
- **Space Complexity:** `O(N)` — `N` sequence buckets (plus appended elements stored across queries).

## Local Test

```bash
g++ -std=c++17 -DLOCAL_TEST solution.cpp -o dynamic_array
./dynamic_array
```
