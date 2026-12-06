#include <vector>

using namespace std;

/*
 * Problem: Dynamic Array
 * Complexity: Time O(N + Q), Space O(N) auxiliary sequence buckets
 */
vector<int> dynamicArray(int n, const vector<vector<int>>& queries) {
    vector<vector<int>> seqList(n);
    vector<int> answers;
    int lastAnswer = 0;

    for (const auto& q : queries) {
        int type = q[0];
        int x = q[1];
        int y = q[2];
        int idx = (x ^ lastAnswer) % n;

        if (type == 1) {
            seqList[idx].push_back(y);
        } else if (type == 2) {
            int elemIdx = y % static_cast<int>(seqList[idx].size());
            lastAnswer = seqList[idx][elemIdx];
            answers.push_back(lastAnswer);
        }
    }

    return answers;
}

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    vector<vector<int>> queries = {
        {1, 0, 5},
        {1, 1, 7},
        {1, 0, 3},
        {2, 1, 0},
        {2, 1, 1}
    };
    vector<int> expected = {7, 3};
    assert(dynamicArray(2, queries) == expected);

    cout << "All Dynamic Array tests passed!" << endl;
    return 0;
}
#endif
