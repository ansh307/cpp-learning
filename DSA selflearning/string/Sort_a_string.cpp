#include <iostream>
#include <string>
#include <vector>   // for vector
using namespace std;

int main(){
    string str = "eabcabd";

    vector <int> alphabet(26, 0); // Initialize a vector of size 26 with all elements as 0
    for (int i = 0; i < str.size(); i++) {  
        alphabet[str[i] - 'a']++;   
    }

    string ans = ""; // Initialize an empty string to store the result

    for (int i = 0; i < 26; i++) {
        char c = 'a' + i; // Convert index to corresponding character
        
        if (alphabet[i] > 0) { // Check if the character is present in the string
            
            //ans.append(alphabet[i], (char)(i + 'a')); //// Append the character to the result string 'alpha[i]' times

            while(alphabet[i]){
                ans += c; // Append the character to the result string
                alphabet[i]--; // Decrease the count of the character
            }
        }
    }

    cout << "Sorted string: " << ans << endl; // Print the sorted string

}