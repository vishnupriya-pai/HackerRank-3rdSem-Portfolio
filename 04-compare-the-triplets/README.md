# 04. Compare the Triplets

- **Category:** Basic Implementation
- **Key Concept:** Element-wise comparison & score tracking
- **HackerRank Link:** https://www.hackerrank.com/challenges/compare-the-triplets/problem

## Approach

Iterate through the three rating categories (`i = 0, 1, 2`):
- Increment Alice's score if `a[i] > b[i]`.
- Increment Bob's score if `a[i] < b[i]`.
- Award no points on ties (`a[i] == b[i]`).

## Complexity Analysis

- **Time Complexity:** `O(1)` — always performs exactly 3 comparisons.
- **Space Complexity:** `O(1)` — uses two integer counters and a 2-element return vector.

## Local Test

```bash
g++ -std=c++17 -DLOCAL_TEST solution.cpp -o compare_triplets
./compare_triplets
```
