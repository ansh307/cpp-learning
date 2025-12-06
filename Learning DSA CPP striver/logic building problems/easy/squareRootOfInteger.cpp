#include <iostream>
#include <cmath>

int floorSqrt(int n) {
    int res = 1;
    while(res*res <= n){
        res++;
    }
    return res - 1;
    /*
        Time Complexity – O(sqrt(n))
        Auxiliary Space – O(1)  
    */
}

int floorSqrt2(int n) {
    int low = 1, high = n;
    int res = 1;
    
    while(low <= high) {
        int mid = low + (high - low)/2;

        if(mid*mid <= n) {
            res = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return res;

    /*
        Time Complexity – O(logn)
        Auxiliary Space – O(1)
    */
}


int floorSqrt3(int n) {    
    int res = sqrt(n);
    return res;

    /*
        Time Complexity – O(logn)
        Auxiliary Space – O(1)
    */
}

/*

Let’s say square root of n is x:
x = √n
Squaring both the sides:
x2 = n
Taking log on both the sides:
=>  ln(x2) = ln(n) 
=> 2*ln(x) = ln(n)
=> ln(x) = 1/2 * ln(n)
To isolate x, exponentiate both sides with base e:
=> x =  e1/2 * ln(n)
x is the square root of n:
√n = e1/2 * ln(n)


Time Complexity – O(1) Time
Auxiliary Space – O(1)
*/
int floorSqrt4(int n) {
  int res = exp(0.5 * log(n));
  if ((res + 1) * (res + 1) <= n) {
      res++;
  }
  return res;
}

int main() {
  int n = 11;
  std::cout << floorSqrt(n);
  return 0;
}