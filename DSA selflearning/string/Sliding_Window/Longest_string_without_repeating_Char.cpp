#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // for max
using namespace std;

int longestUniqueSubstring(string s) {
    vector<bool> count(256, 0); // To track characters in current window
    int first = 0, second = 0, len = 0;

    while (second < s.size()) {
        // If current character already exists in window, move 'first' forward
        while (count[s[second]]) {
            count[s[first]] = 0;
            first++;
        }

        // Mark current character as visited
        count[s[second]] = 1;

        // Update max length
        len = max(len, second - first + 1);
        second++;
    }

    return len;
}

int main() {
    string s = "abcdecbeadf";
    cout << "Longest substring without repeating characters: " << longestUniqueSubstring(s) << endl;
    return 0;
}
