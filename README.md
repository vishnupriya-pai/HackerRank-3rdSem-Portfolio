# HackerRank 3rd-Semester Portfolio (`B25CS0311`)

- **Student:** Vishnupriya Pai  
- **Roll Number:** R25EI057  
- **Program:** 3rd Semester B.Tech (Computer Science & Engineering)  
- **Activity:** Activity 8 — HackerRank Algorithmic Problem-Solving & Portfolio Integration  
- **HackerRank Profile:** [https://www.hackerrank.com/profile/vishnupriyagpai1](https://www.hackerrank.com/profile/vishnupriyagpai1)

---

## Mandatory Problem Set & Complexity Analysis

| # | Problem Name | Topic / Category | Key Concept Evaluated | Time Complexity | Space Complexity | Solution |
| --- | --- | --- | --- | --- | --- | --- |
| 1 | [Diagonal Difference](01-diagonal-difference/) | 2D Arrays / Matrices | Matrix traversal, primary/secondary diagonal sum | `O(N)` | `O(1)` | [solution.cpp](01-diagonal-difference/solution.cpp) |
| 2 | [Dynamic Array](02-dynamic-array/) | Data Structures / Vectors | 2D nested sequence manipulation, bitwise XOR | `O(N + Q)` | `O(N)` | [solution.cpp](02-dynamic-array/solution.cpp) |
| 3 | [Time Conversion](03-time-conversion/) | Strings & Logic | 12-hour AM/PM to 24-hour military time formatting | `O(1)` | `O(1)` | [solution.cpp](03-time-conversion/solution.cpp) |
| 4 | [Compare the Triplets](04-compare-the-triplets/) | Basic Implementation | Element-wise comparison & score tracking | `O(1)` | `O(1)` | [solution.cpp](04-compare-the-triplets/solution.cpp) |
| 5 | [Sparse Arrays](05-sparse-arrays/) | Hash Maps / Strings | Frequency mapping, string matching efficiency | `O(N + Q)` | `O(N)` | [solution.cpp](05-sparse-arrays/solution.cpp) |

---

## Verified HackerRank Submissions & Badges

### Earned 3-Star Badge (Problem Solving — Silver Badge, 200 Points)
![HackerRank 3-Star Problem Solving Badge](screenshots/hackerrank-3star-badge.png)

### Accepted Problem Submissions (All 5 Mandatory Challenges)
1. **Diagonal Difference** — `Accepted` (11/11 test cases, `C++20`)
2. **Dynamic Array** — `Accepted` (11/11 test cases, `C++20`)
3. **Time Conversion** — `Accepted` (10/10 test cases, `C++20`)
4. **Compare the Triplets** — `Accepted` (8/8 test cases, `C++20`)
5. **Sparse Arrays** — `Accepted` (13/13 test cases, `C++20`)

![Accepted HackerRank Submissions](screenshots/accepted-submissions.png)

---

## Running Local Tests

Each problem folder contains a standalone C++17 `solution.cpp` with HackerRank's target function signature and a `#ifdef LOCAL_TEST` assertion harness:

```bash
g++ -std=c++17 -DLOCAL_TEST 01-diagonal-difference/solution.cpp -o diagonal_difference
./diagonal_difference
```
