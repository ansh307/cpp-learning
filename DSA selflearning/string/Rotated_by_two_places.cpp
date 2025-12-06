/*

#include <iostream>
#include <string>
using namespace std;

bool isRotated(string str1, string str2) {
    if (str1.length() != str2.length()) return false;

    int n = str1.length();

    // Clockwise Rotation
    string clockwise = str1.substr(n - 2) + str1.substr(0, n - 2);
    
    // Anti-clockwise Rotation
    string anticlockwise = str1.substr(2) + str1.substr(0, 2);

    return (str2 == clockwise || str2 == anticlockwise);
}

int main() {
    string str1 = "amazon";
    string str2 = "azonam";

    if (isRotated(str1, str2)) {
        cout << "Rotated" << endl;
    } else {
        cout << "Not Rotated" << endl;
    }

    return 0;
}

*/


#include <iostream>
#include <string>
using namespace std;

// Function to rotate the string clockwise by 1 position
void rotateClockwise(string &s) {
    char c = s[s.size() - 1]; // last character
    int index = s.size() - 2;
    while (index >= 0) {
        s[index + 1] = s[index];
        index--;
    }
    s[0] = c;
}

// Function to rotate the string anticlockwise by 1 position
void rotateAntiClockwise(string &s) {
    char c = s[0]; // first character
    int index = 1;
    while (index < s.size()) {
        s[index - 1] = s[index];
        index++;
    }
    s[s.size() - 1] = c;
}

bool isRotatedBy2(string str1, string str2) {
    if (str1.size() != str2.size()) return false;

    string clockwise = str1;
    string anticlockwise = str1;

    // Rotate twice
    rotateClockwise(clockwise);
    rotateClockwise(clockwise);

    if (clockwise == str2) return true;

    rotateAntiClockwise(anticlockwise);
    rotateAntiClockwise(anticlockwise);

    if (anticlockwise == str2) return true;

    return false;
}

int main() {
    string str1 = "amazon";
    string str2 = "onamaz";

    if (isRotatedBy2(str1, str2)) {
        cout << "Rotated" << endl;
    } else {
        cout << "Not Rotated" << endl;
    }

    return 0;
}
