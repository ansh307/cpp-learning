#include <iostream>

using namespace std;

int main()
{

    int arr[6] = {2, 7, 4, 11, 5, 8};

    for (int i = 5; i > 0; i--)
    {
        for (int j = i - 1; j >= 0; j--)
        {
            if (arr[j] > arr[i])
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
}