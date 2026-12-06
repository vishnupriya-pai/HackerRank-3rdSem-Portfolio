#include <cmath>
#include <vector>

using namespace std;

/*
 * Problem: Diagonal Difference
 * Complexity: Time O(N), Space O(1) — single pass over the N diagonal pairs
 */
int diagonalDifference(const vector<vector<int>>& arr) {
    int n = static_cast<int>(arr.size());
    int primarySum = 0;
    int secondarySum = 0;

    for (int i = 0; i < n; ++i) {
        primarySum += arr[i][i];
        secondarySum += arr[i][n - 1 - i];
    }

    return abs(primarySum - secondarySum);
}

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    vector<vector<int>> m1 = {
        {11, 2, 4},
        {4, 5, 6},
        {10, 8, -12}
    };
    assert(diagonalDifference(m1) == 15);

    vector<vector<int>> m2 = {
        {1, 2, 3},
        {4, 5, 6},
        {9, 8, 9}
    };
    assert(diagonalDifference(m2) == 2);

    cout << "All Diagonal Difference tests passed!" << endl;
    return 0;
}
#endif
