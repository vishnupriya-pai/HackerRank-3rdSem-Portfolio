#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

/*
 * Problem: Sparse Arrays
 * Complexity: Time O(N + Q), Space O(N) — hash-map frequency lookup
 */
vector<int> matchingStrings(const vector<string>& stringList, const vector<string>& queries) {
    unordered_map<string, int> freq;
    freq.reserve(stringList.size());

    for (const auto& s : stringList) {
        ++freq[s];
    }

    vector<int> counts;
    counts.reserve(queries.size());

    for (const auto& q : queries) {
        auto it = freq.find(q);
        counts.push_back(it != freq.end() ? it->second : 0);
    }

    return counts;
}

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    vector<string> strings1 = {"aba", "baba", "aba", "xzxb"};
    vector<string> queries1 = {"aba", "xzxb", "ab"};
    assert(matchingStrings(strings1, queries1) == vector<int>({2, 1, 0}));

    vector<string> strings2 = {"def", "de", "fgh"};
    vector<string> queries2 = {"de", "lmn", "fgh"};
    assert(matchingStrings(strings2, queries2) == vector<int>({1, 0, 1}));

    cout << "All Sparse Arrays tests passed!" << endl;
    return 0;
}
#endif
