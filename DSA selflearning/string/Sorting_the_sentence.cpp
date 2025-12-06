#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s = "is2 sentence4 This1 a3";

    vector<string> ans(10); // Assume max 9 words
    string temp = "";
    int index = 0, count = 0;

    string answer = "";

    while (index < s.size()) {
        if (s[index] == ' ') {
            int pos = temp[temp.size() - 1] - '0'; // last char to number
            temp.pop_back(); // remove the digit
            ans[pos - 1] = temp;
            temp.clear();
            count++;
        } else {
            temp += s[index];
        }
        index++;
    }

    // Handle the last word (no space after it)
    int pos = temp[temp.size() - 1] - '0';
    temp.pop_back();
    ans[pos - 1] = temp;

    // Print result
    for (int i = 0; i <= count; i++) {
        answer += ans[i] + " ";
    }
    answer.pop_back(); // Remove trailing space
    cout << answer << endl;

    return 0;
}
