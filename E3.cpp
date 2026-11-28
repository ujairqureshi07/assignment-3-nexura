// reverse an array

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter number of elements:" << endl;
    cin >> n;
    int arr[n], arr1[n];
    cout << "values in array are :" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "enter element at index number " << i << endl;
        cin >> arr[i];
    }
    cout << "values in array are :" << endl;
    for (int m = 0; m < n; m++)
    {
        cout << arr[m] << " ";
    }

    cout << endl
         << "values after reversing the array are :" << endl;
    for (int j = 0; j < n; j++)
    {
        arr1[j] = arr[n - j - 1];
    }

    for (int k = 0; k < n; k++)
    {
        cout << arr1[k] << " ";
    }
}