#include <vector>

using namespace std;

/*
 * Problem: Compare the Triplets
 * Complexity: Time O(1), Space O(1) — fixed 3-element comparison
 */
vector<int> compareTriplets(const vector<int>& a, const vector<int>& b) {
    int aliceScore = 0;
    int bobScore = 0;

    for (int i = 0; i < 3; ++i) {
        if (a[i] > b[i]) {
            ++aliceScore;
        } else if (a[i] < b[i]) {
            ++bobScore;
        }
    }

    return {aliceScore, bobScore};
}

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    assert(compareTriplets({5, 6, 7}, {3, 6, 10}) == vector<int>({1, 1}));
    assert(compareTriplets({17, 28, 30}, {99, 16, 8}) == vector<int>({2, 1}));
    assert(compareTriplets({10, 10, 10}, {10, 10, 10}) == vector<int>({0, 0}));

    cout << "All Compare the Triplets tests passed!" << endl;
    return 0;
}
#endif
