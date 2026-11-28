#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter number of entries: ";
    cin >> num;

    int arr[num];

    for (int i = 0; i < num; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    for (int j = 0; j < num; j++)
    {
        for (int m = j + 1; m < num; m++)
        {
            if (arr[j] == arr[m])
            {
                for (int k = m; k < num - 1; k++)
                {
                    arr[k] = arr[k + 1];
                }

                num--;
                m--;
            }
        }
    }

    cout << "Array after removing duplicates: ";

    for (int i = 0; i < num; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}