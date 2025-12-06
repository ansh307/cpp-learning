#include <iostream>

using namespace std;

int main()
{

    int arr[6] = {2, 7, 4, 11, 5, 8};
    int n = 6;

    for (int i = n - 2; i >= 0; i--) {
        bool swapped = false;

        for (int j = 0; j <= i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = true;
            }
        }     
        if (!swapped) {
            break;
        }
    }

    cout << "Array after bubble sort: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

}

/*

    int arr[6] = {2, 7, 4, 11, 5, 8};

    for (int i = 0; i < 6; i++)
    {
        for (int j = i + 1; j < 6; j++)
        {
            if (arr[j] < arr[i])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        
    }

    cout << "Array after sorting: ";
    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;

*/