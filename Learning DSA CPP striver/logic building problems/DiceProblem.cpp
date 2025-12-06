#include <iostream>

int oppositeFaceOfDice(int n);
int oppositeFaceOfDice2(int n);

int main(){
    int n = 2;
    int result = oppositeFaceOfDice(n);
    std::cout<<"Opposite face is : "<<result<<std::endl;
    return 0;
}

int oppositeFaceOfDice(int n){
    if(n==1){
        return 6;
    } else if (n ==2){
        return 5;
    }  else if (n ==3){
        return 4;
    }   else if (n ==4){
        return 3;
    }   else if (n ==5){
        return 2;
    }   else if (n ==6){
        return 1;
    }else {
        return 0;
    }
}

int oppositeFaceOfDice2(int n){
    return 7 - n;
}

/*

Time Complexity: O(1)
Auxiliary Space: O(1)

*/