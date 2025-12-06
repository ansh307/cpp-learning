#include <iostream>
#include <vector>
#include <string>
#include <climits>
using namespace std;

int smallestDistinctWindow(string str) {
    vector<int> count(256, 0);
    int first = 0, second = 0, len = str.size();

    // Step 1: Count all unique characters
    int diff = 0;
    while(first < str.size()) {
        if(count[str[first]] == 0) diff++;
        count[str[first]]++;
        first++;
    }

    // Reset for sliding window
    for(int i = 0; i < 256; i++) count[i] = 0;
    first = 0; second = 0;

    while(second < str.size()) {
        // Expand the window until all unique characters are found
        while(diff && second < str.size()) {
            if(count[str[second]] == 0) diff--;
            count[str[second]]++;
            second++;
        }

        // Shrink the window from the left
        while(diff != 1) {
            len = min(len, second - first);
            count[str[first]]--;
            if(count[str[first]] == 0) diff++;
            first++;
        }
    }

    return len;
}

int main() {
    string s = "AABBBCBBAC";
    cout << "Length of the smallest distinct window: " << smallestDistinctWindow(s) << endl;
    return 0;
}
