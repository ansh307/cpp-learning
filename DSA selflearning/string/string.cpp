#include <iostream>
#include <string>
#include <algorithm> // for sort and reverse
using namespace std;

int main()
{
    string s1 = "Hello";
    string s2("World");
    string s3(s1); // copy constructor

    string s;
    // cin >> s;        // single word
    getline(cin, s); // whole line

    for (int i = 0; i < s.length(); i++)
        cout << s[i] << " ";

    cout << endl;
    for (char c : s)
        cout << c << " ";

    cout << endl;

    s.insert(2, "xyz");     // Insert at index 2
    s.erase(3, 2);          // Erase 2 chars from index 3
    s.replace(0, 3, "new"); // Replace 3 chars from index 0

    s.find("abc");  // returns index or string::npos
    s.rfind("abc"); // reverse find
    s.substr(2, 4); // substring from index 2, length 4

    s = "1234";
    int num = stoi(s);  // string -> int
    s = to_string(num); // int -> string

    sort(s.begin(), s.end()); // sort alphabetically
    // reverse(s.begin(), s.end()); // reverse string

    int start = 0, end = s.length() - 1;
    while (start < end)
    {
        swap(s[start], s[end]);
        start++;
        end--;
    }
    cout << "Reversed: " << s << endl;

    int size = 0;
    while (s[size] != '\0')
    {
        size++;
    }
    cout << "Size: " << size << endl;
    cout << "Length: " << s.length() << endl;

    string c = "AbCDe";
    // Convert to lowercase
    for (char &ch : c)
    {
        ch = tolower(ch);
    }
    cout << "Lowercase: " << c << endl;

    // Convert to uppercase
    for (char &ch : c)
    {
        ch = toupper(ch);
    }
    cout << "Uppercase: " << c << endl;

    // palindrome check
    string str = "madam";
    int i = 0, j = str.length() - 1;

    while (i < j)
    {
        if (str[i] != str[j])
        {
            cout << "Not a palindrome" << endl;
            break;
        }
        i++;
        j--;
    }
    if (i >= j)
    {
        cout << "Palindrome" << endl;
    }

    return 0;
}

/*

!!!Operation	                 Code                              Description
size() / length()               s.size()                           Get length
empty()                       	s.empty()	                       Check if string is empty
clear()                       	s.clear()	                       Clears contents
push_back()                     s.push_back('a')                   Append character
pop_back()                      s.pop_back()                       Remove last character
append()                       	s.append("abc")	                   Append another string
+                       	    s1 + s2	                           Concatenation
s[i]                       	    Access ith character
compare()                       s1.compare(s2)                     Lexicographic comparison

*/

/*

Palindrome Check

Anagram Detection

Longest Prefix/Suffix

KMP Algorithm (for pattern matching)

Z-Algorithm

Rabin-Karp Hashing

*/