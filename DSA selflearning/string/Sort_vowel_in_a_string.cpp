#include <iostream>
#include <string>
#include <vector> // for vector
#include <algorithm> // for sort
#include <functional> // for greater
using namespace std;

int main()
{

    string str = "lEetcOde";
    // output: lEOtcede
 
    vector<int> lower(26, 0); // for lower case letters
    vector<int> upper(26, 0); // for upper case letters

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
        {
            lower[str[i] - 'a']++;
            str[i] = '#'; // replace the vowel with # to remove it from the string
        }
        else if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            upper[str[i] - 'A']++;
            str[i] = '#'; // replace the vowel with # to remove it from the string
        }
    }

    // sort the vowels in the string in ascending order
    string vowel;

    //upper case vowels
    for(int i = 0; i < 26; i++){
        char c = 'A' + i;
        while(upper[i]){
            vowel += c;
            upper[i]--;
        }
    }

    //lower case vowels
    for(int i = 0; i < 26; i++){
        char c = 'a' + i;
        while(lower[i]){
            vowel += c;
            lower[i]--;
        }
    }

    int first = 0, second = 0;

    //placing it in right position in the string
    while(first < str.length() && second < vowel.length()){
        if(str[first] == '#'){
            str[first] = vowel[second];
            second++;
        }
        first++;
    }

    cout << str << endl;

    return 0;
}