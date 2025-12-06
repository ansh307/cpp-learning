#include <iostream>

using namespace std;

int main(){
	/*
    
	int n = 10;
	int a = 0;
	int b = 1;
	int c = 0;
	cout<<a << " ";
	if (n > 1) cout << b << " ";
	for(int i = 3 ; i <= n ; i++){
		c = b + a;
		a = b;
		b = c;
		cout<<c<< " ";
	}

    */

    int fib[10];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i < 10; i++){
        fib[i] = fib[i-1] + fib[i-2];
    }

    for (int i = 0; i < 10; i++){
        cout << fib[i] << " ";
    }

    int target_index = 8;
    cout << "\nThe " << target_index << "th Fibonacci number is: " << fib[target_index-1] << endl;

	return 0;
}