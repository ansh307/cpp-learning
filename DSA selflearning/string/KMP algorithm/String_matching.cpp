//O(n*m) brute force string matching algorithm
// Time complexity: O(n*m) where n is the length of the haystack and m is the length of the needle 
// Space complexity: O(1) as we are not using any extra space except for the input strings

/*

#include <iostream>
#include <string>
// #include <vector>
using namespace std;

int MatchStringIndex(string haystack , string needle){
    int n = haystack.length();
    int m = needle.length();

    if (m == 0) return 0;

    for(int i = 0 ; i<=n-m ; i++ ){
        int first = i;
        int second = 0;

        while (second < m && haystack[first] == needle[second]) {
            first++;
            second++;
        }
        if(second == m ){
            return i;
        }

    }
    return -1;
}

int main(){

    string haystack = "abacdabad";
    string needle = "abad";

    cout<<MatchStringIndex(haystack,needle);

    return 0;
}

*/

// ****************************************************
// *                                                  *
// *        KMP algorithm for string matching         *
// *                                                  *
// ****************************************************
// Time complexity: O(n+m) where n is the length of the haystack and m is the length of the needle 
// Space complexity: O(m) as we are using a vector of size m to store the lps array

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int MatchStringIndex(string haystack , string needle){
    int n = haystack.length();
    int m = needle.length();

    vector<int> lps(m , 0);

    int prefix = 0;
    int suffix = 1;

    while(suffix < m){
        if(needle[prefix] == needle[suffix]){
            lps[suffix] = prefix + 1;
            prefix++;
            suffix++;
        }
        else{
            if(prefix == 0){
                lps[suffix] = 0;
                suffix++;
            }
            else{
                prefix = lps[prefix -1];
            }
        }
    }
    int first = 0;
    int second = 0;

    while(first < n && second < m){
        if(haystack[first]==needle[second]){
            first++;
            second++;
        }
        else{
            if(second == 0){
                first++;
            }
            else{
                second = lps[second - 1];
            }
        }
    }
    if(second == m){
        return first - second;
    }
    return -1;
}

int main(){

    string haystack = "ONIONIONSON";
    string needle = "ONIONS";

    cout<<MatchStringIndex(haystack,needle);

    return 0;
}