# 03. Time Conversion

- **Category:** Strings & Logic
- **Key Concept:** 12-hour AM/PM to 24-hour military time formatting
- **HackerRank Link:** https://www.hackerrank.com/challenges/time-conversion/problem

## Approach

Parse the fixed-length input `hh:mm:ssAM` or `hh:mm:ssPM`:
- If `AM` and `hh == 12`, convert hour to `00`.
- If `PM` and `hh != 12`, add `12` to `hh`.
- Preserve `:mm:ss` (`s.substr(2, 6)`) and zero-pad the converted hour to two digits.

## Complexity Analysis

- **Time Complexity:** `O(1)` — fixed-length 10-character string operations.
- **Space Complexity:** `O(1)` — constant extra memory for the formatted 8-character string.

## Local Test

```bash
g++ -std=c++17 -DLOCAL_TEST solution.cpp -o time_conversion
./time_conversion
```
