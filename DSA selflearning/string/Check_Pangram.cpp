#include <iostream>
#include <string>
#include <vector>   // for vector
using namespace std;

int main(){
    string str = "the quick brown fox jumps over the lazy dog";

    // vector aplha(26, 0); // Initialize a vector of size 26 with all elements as 0
    //use acscii value to check if the character is present or not and place it in the correct within the vector
    //if vector is missing any value then it is not a pangram

    vector<int> alpha(26, 0); // Initialize a vector of size 26 with all elements as 0
    for (char ch : str) {
        if (isalpha(ch)) { // Check if the character is an alphabet
            alpha[tolower(ch) - 'a'] = 1; // Mark the corresponding index as 1
        }
    }

    // Check if all elements in the vector are 1
    bool isPangram = true;
    for (int i = 0; i < 26; i++) {
        if (alpha[i] == 0) {
            isPangram = false;
            break;
        }
    }

    if (isPangram) {
        cout << "The string is a pangram." << endl;
    } else {
        cout << "The string is not a pangram." << endl;
    }
}
    