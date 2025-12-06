#include <iostream>
#include <string>
using namespace std;

string IntegerToRoman(int num){
    string ans = "";

    string roman[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    int value[]    = {1000,900,500,400,100, 90,  50, 40, 10,  9,   5,   4,   1};
    
    for(int i = 0; i < 13; i++) {
        while(num >= value[i]) {
            ans += roman[i];
            num -= value[i];
        }
    }
    
    return ans;
}

int main(){

    int num = 1248; // input number
    
    cout << IntegerToRoman(num) << endl; // call the function and print the result

    return 0;
}