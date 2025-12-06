#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {2, 4, 1, 3};
    int n = arr.size();
    vector<int> prefix(n);
    
    prefix[0] = arr[0];
    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    cout << "Prefix Sum: ";
    for (int val : prefix) cout << val << " ";
    cout << endl;
}


#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {2, 4, 1, 3};
    int n = arr.size();
    vector<int> suffix(n);

    suffix[n - 1] = arr[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        suffix[i] = suffix[i + 1] + arr[i];
    }

    cout << "Suffix Sum: ";
    for (int val : suffix) cout << val << " ";
    cout << endl;
}
