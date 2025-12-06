#include <iostream>
#include <string>
#include <algorithm> // for sort and reverse
using namespace std;

int main(){
    string s = "1.1.1.1";
    string ans = "";

    for (int i = 0; i < s.length(); i++){
        if (s[i] == '.'){
            ans += "[.]";
        } else {
            ans += s[i];
        }
    }

    cout << ans << endl; // Output: 1[.]1[.]1[.]1

    return 0; 
}