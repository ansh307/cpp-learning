#include <iostream>
#include <string>
#include <vector>
using namespace std;

int longestPalindrome(string s)
{
    vector<int> lower(26, 0); // for 'a' to 'z'
    vector<int> upper(26, 0); // for 'A' to 'Z'

    // Count frequency of each character
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'a')
            lower[s[i] - 'a']++;
        else if (s[i] >= 'A')
            upper[s[i] - 'A']++;
    }

    int count = 0;
    bool odd = false;

    for (int i = 0; i < 26; i++)
    {
        if (lower[i] % 2 == 0)
            count += lower[i];
        else
        {
            count += lower[i] - 1;
            odd = true;
        }

        if (upper[i] % 2 == 0)
            count += upper[i];
        else
        {
            count += upper[i] - 1;
            odd = true;
        }
    }

    if (odd)
        count += 1; // Add 1 odd character in the middle

    return count;
}

int main()
{
    string s;
    cout << "Enter the string: ";
    cin >> s;

    int result = longestPalindrome(s);
    cout << "Longest Palindrome Length: " << result << endl;

    return 0;
}
