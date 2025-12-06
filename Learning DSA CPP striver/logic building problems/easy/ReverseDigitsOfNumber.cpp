#include <iostream>
#include <string>

int reverseDigits(int n) ;
void reverseDigits2(int n, int &revNum, int &basePos);
int reverseDigits3(int n);

int main() {
    int n = 4562;
    std::cout << reverseDigits(n);
    
    return 0;
}

int reverseDigits(int n) {
    int revNum = 0;
    while (n > 0) {
        revNum = revNum * 10 + n % 10;
        n = n / 10;
    }
    return revNum;
}

void reverseDigits2(int n, int &revNum, int &basePos) {
    if (n > 0) {
        reverseDigits2(n / 10, revNum, basePos);  
        revNum += (n % 10) * basePos;             
        basePos *= 10;
    }
}

int reverseDigits3(int n) {
    std::string s = std::to_string(n);
    std::reverse(s.begin(), s.end());
    // converting string to integer
    n = std::stoi(s);
    return n;
}