#include <iostream>
#include <string>
#include <vector> // for vector
using namespace std;

string add (string num1, string num2){
    string ans = ""; // to store the result
    int carry = 0; // to store the carry
    int sum = 0; // to store the sum

    int first = num1.length() - 1; 
    int second = num2.length() - 1; 
    
    while(second >=0){
        sum = (num1[first] - '0') + (num2[second] - '0') + carry; // convert char to int and add it to the sum
        carry = sum / 10; // update the carry
        ans += (sum % 10) + '0'; // convert int to char and add it to the result
        first--;
        second--;
    }

    while(first >= 0){
        sum = (num1[first] - '0') + carry; // convert char to int and add it to the sum
        carry = sum / 10; // update the carry
        ans += (sum % 10) + '0'; // convert int to char and add it to the result
        first--;
    }

   if(carry != 0){ 
        ans += carry + '0'; // convert int to char and add it to the result
    }

    reverse(ans.begin(), ans.end()); // reverse the result to get the final answer

    return ans; 
}
string addStrings(string num1, string num2) {
    if(num1.length() < num2.length()){
        return add(num2, num1);
    } 
    else{
        return add(num1, num2);
    }
}
int main(){

    string num1 = "26583";
    string num2 = "698";

    cout << addStrings(num1, num2) << endl; // call the function and print the result
    
    // output: 27281
    return 0;
}