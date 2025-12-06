#include <iostream>
#include <string>
using namespace std;
int Num(char c) {
    switch(c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0; // invalid character
    }
}
int RomanToInteger(string s) {
    int index = 0;
    int sum = 0;

    while(index < s.length() - 1) {
        if(Num(s[index]) < Num(s[index + 1])) {
            sum -= Num(s[index ]);
        }
        else {
            sum += Num(s[index]);
        }
        index++;
    }

    sum += Num(s[index]); // add the last character
    return sum;
}

int main(){

    string s = "MCCXLVIII"; // input string
    cout << RomanToInteger(s) << endl; // call the function and print the result


    return 0;
}