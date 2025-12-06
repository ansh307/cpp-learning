#include <iostream>

using namespace std;

int main()
{

   
    int arr[6] = {2, 7, 4, 11, 5, 8};

    for (int i = 0; i < 5; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < 6; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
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

/*



    
    int arr[6] = {2, 7, 4, 11, 5, 8};

    for (int i = 5; i > 0; i--)
    {
        int maxIndex = i;
        for (int j = i-1; j > 0; j--)
        {
            if (arr[j] > arr[maxIndex])
            {
                maxIndex = j;
            }
        }

        if (maxIndex != i) {
            int temp = arr[i];
            arr[i] = arr[maxIndex];
            arr[maxIndex] = temp;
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