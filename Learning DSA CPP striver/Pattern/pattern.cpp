#include <iostream>


void pattern1(int n){
    for (int i = 0; i < n ; i++){
        for (int j = 0; j < n ; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}
/*
*****
*****
*****
*****
*****
*/

void pattern2(int n){
    for (int i = 1; i < n + 1 ; i++){
        for (int j = 1; j < i + 1; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}
/*
*
**
***
****
*****
*/

void pattern3(int n){
    for (int i = 1; i < n + 1 ; i++){
        for (int j = 1; j < i +1 ; j++){
            std::cout << j;
        }
        std::cout << std::endl;
    }
}

/*
1
12
123
1234
12345
*/

void pattern4(int n){
    for (int i = 1; i < n + 1 ; i++){
        for (int j = 1; j < i +1 ; j++){
            std::cout << i;
        }
        std::cout << std::endl;
    }
}
/*
1
22
333
4444
55555
*/

void pattern5(int n){
    for (int i = 1; i < n + 1; i++){
        for (int j = n; j > i -1 ; j--){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}
/*
*****
****
***
**
*
*/

void pattern6(int n){
    for (int i = 1; i < n + 1; i++){
        for (int j = n; j > i -1 ; j--){
            std::cout << n - j + 1;
        }
        std::cout << std::endl;
    }
}

/*
12345
1234
123
12
1
*/

void pattern7(int n){
    for (int i = 1; i < n + 1; i++){
        for (int j = n; j > i -1 ; j--){
            std::cout <<  " ";
        }
        for (int k = 0; k < 2*i-1 ; k++){
            std::cout <<  "*";
        }
        
        std::cout << std::endl;
    }
}

/*
     *
    ***
   *****
  *******
 *********
*/

void pattern8(int n){
    for(int i = 0; i < n; i++){
        for (int j = 0; j < i ; j++){
            std::cout << " ";
        }
        for (int k = 0; k < 2*(n- i) - 1 ; k++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }

}

/*
*********
 *******
  *****
   ***
    *
*/

void pattern9(int n){
    for(int i = 0; i < n; i++){
        for (int j = n ; j > i ; j--){
            std::cout << " ";
        }
        for (int k = 0 ; k < 2*i +1 ; k++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
    for(int i = 0; i < n; i++){
        for (int j = 0; j < i + 1 ; j++){
            std::cout << " ";
        }
        for(int k = 0 ; k < 2*(n-i) - 1 ; k++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}
/*
     *
    ***
   *****
  *******
 *********
 *********
  *******
   *****
    ***
     *
*/


void pattern10(int n){
    for(int i = 0; i < n - 1; i++){
        for (int j = 0; j < i + 1; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }

    for(int i = 0; i < n; i++){
        for (int j = n - 1 ; j > i - 1 ; j--){
            std::cout << "*";
        } 
        std::cout << std::endl;
    }
}
/*
*
**
***
****
*****
****
***
**
*
*/

void pattern11(int n){
    for(int i = 1; i < n + 1; i++){
        for ( int j = 1; j < i + 1; j++){
            if((i + j) % 2 ==0){
                std::cout << "1";
            } else{
                std::cout << "0";
            }
        }
        std::cout << std::endl;
    }
}
/*
1
01
101
0101
10101
*/

void pattern12(int n){
    for(int i = 1; i < n; i++){
        for (int j = 1; j < i + 1; j++){
            std::cout << j;
        }
        for (int p = 1; p < 2*(n-i) - 1; p++){
            std::cout << " ";
        }
        for(int q = i; q > 0; q--){
            std::cout << q;
        }
        std::cout << std::endl;
    }
}
/*
1      1
12    21
123  321
12344321
*/

void pattern13(int n){
    int count = 1;
    for(int i = 1; i < n + 1; i++){
        for (int j = 1; j < i + 1; j++){
            std::cout << count++ << " ";
        }
        std::cout << std::endl;
    }
}
/*
1 
2 3
4 5 6
7 8 9 10
11 12 13 14 15
*/

void pattern14(int n){
    std::string str = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i = 0; i < n; i++){
        for (int j = 0; j < i + 1; j++){
            std::cout << str[j] << " ";
        }
        std::cout << std::endl;
    }
}
/*
A
A B
A B C
A B C D
A B C D E
*/

void pattern15(int n){
    std::string str = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i = 0; i < n; i++){
        for (int j = n; j > i; j--){
            std::cout << str[n - j] << " ";
        }
        std::cout << std::endl;
    }
}
/*
A B C D E 
A B C D
A B C
A B
A
*/

void pattern16(int n){
    std::string str = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i = 0; i < n; i++){
        for (int j = 0; j < i + 1; j++){
            std::cout << str[i] << " ";
        }
        std::cout << std::endl;
    }
}
/*
A 
B B
C C C
D D D D
E E E E E
*/


void pattern17(int n){
    std::string str = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i = 0; i < n; i++){
        for (int j = n; j > i; j--){
            std::cout <<  " ";
        }
        for (int k = 0; k < i + 1; k++){
            std::cout << str[k];
        }
        for (int l = i; l > 0; l--){
            std::cout << str[l -1];
        }
        std::cout << std::endl;
    }
}

/*
     A
    ABA
   ABCBA
  ABCDCBA
 ABCDEDCBA
*/

void pattern18(int n){
    std::string str = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i = 0; i < n; i++){
        for (int j = n - i - 1; j < n; j++){
            std::cout << str[j] << " ";
        }
        std::cout << std::endl;
    }
}
/*
E 
D E
C D E
B C D E
A B C D E
*/

void pattern19(int n){
    for(int i = 0; i < n; i++){
        for (int j = n; j > i; j--){
            std::cout <<  "*";
        }
        for (int k = 0; k < 2*i + 1; k++){
            std::cout << " ";
        }
        for (int l = n; l > i; l--){
            std::cout <<  "*";
        }
        std::cout << std::endl;
    }
    for(int i = 0; i < n; i++){
        for (int j = 0; j < i + 1; j++){
            std::cout <<  "*";
        }
        for (int k = 2*(n-i) - 1; k > 0 ; k--){
            std::cout << " ";
        }
        for (int l = 0; l < i + 1; l++){
            std::cout <<  "*";
        }
        std::cout << std::endl;
    }
}
/*
***** *****
****   ****
***     ***
**       **
*         *
*         *
**       **
***     ***
****   ****
***** *****
*/

void pattern20(int n){
 
    for(int i = 0; i < n; i++){
        for (int j = 0; j < i + 1; j++){
            std::cout <<  "*";
        }
        for (int k = 2*(n-i) - 1; k > 0 ; k--){
            std::cout << " ";
        }
        for (int l = 0; l < i + 1; l++){
            std::cout <<  "*";
        }
        std::cout << std::endl;
    }
    for(int i = 1; i < n; i++){
        for (int j = n; j > i; j--){
            std::cout <<  "*";
        }
        for (int k = 0; k < 2*i + 1; k++){
            std::cout << " ";
        }
        for (int l = n; l > i; l--){
            std::cout <<  "*";
        }
        std::cout << std::endl;
    }
}
/*
*         *
**       **
***     ***
****   ****
***** *****
****   ****
***     ***
**       **
*         *
*/

void pattern21(int n) {
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i==0 || j==0 || i==n-1 || j==n-1){
                std::cout << "*";
            } else{
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
}
/*
*****
*   *
*   *
*   *
*****
*/

void pattern22(int n){
    for (int i = 0; i < 2*n - 1 ; i++){
        for (int j = 0; j < 2*n - 1 ; j++){
            std::cout << n - std::min(std::min(i, j ) , std::min(2*n - i - 2 , 2*n - j -2));
        }
        std::cout << std::endl;
    }
}
/*
4444444
4333334
4322234
4321234
4322234
4333334
4444444
*/
int main () {
   pattern22(4);
    return 0;
}