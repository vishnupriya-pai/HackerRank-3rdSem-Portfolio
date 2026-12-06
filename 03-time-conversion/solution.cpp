#include <string>

using namespace std;

/*
 * Problem: Time Conversion
 * Complexity: Time O(1), Space O(1) — fixed 10-character timestamp parsing
 */
string timeConversion(const string& s) {
    int hour = stoi(s.substr(0, 2));
    string period = s.substr(8, 2);

    if (period == "AM") {
        if (hour == 12) {
            hour = 0;
        }
    } else { // PM
        if (hour != 12) {
            hour += 12;
        }
    }

    string hh = (hour < 10 ? "0" : "") + to_string(hour);
    return hh + s.substr(2, 6);
}

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    assert(timeConversion("07:05:45PM") == "19:05:45");
    assert(timeConversion("12:01:00PM") == "12:01:00");
    assert(timeConversion("12:01:00AM") == "00:01:00");
    assert(timeConversion("01:00:00AM") == "01:00:00");

    cout << "All Time Conversion tests passed!" << endl;
    return 0;
}
#endif
