# 05. Sparse Arrays

- **Category:** Hash Maps / Strings
- **Key Concept:** Frequency mapping, string matching efficiency
- **HackerRank Link:** https://www.hackerrank.com/challenges/sparse-arrays/problem

## Approach

Instead of scanning all `N` input strings for each of the `Q` queries in `O(N · Q)` time:
1. Build an `unordered_map<string, int>` storing the frequency of each string in `stringList`.
2. For every query string `q`, look up `freq.find(q)` in `O(1)` average time without inserting missing keys.

## Complexity Analysis

- **Time Complexity:** `O(N + Q)` average (for `N` input strings and `Q` queries).
- **Space Complexity:** `O(N)` — stores up to `N` unique strings in the hash map.

## Local Test

```bash
g++ -std=c++17 -DLOCAL_TEST solution.cpp -o sparse_arrays
./sparse_arrays
```
