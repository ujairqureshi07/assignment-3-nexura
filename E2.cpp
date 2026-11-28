// max. and min. in array

#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "enter number of terms in array ";
    cin >> num;
    int arr[num];
    for (int i = 0; i < num; i++)
    {
        cout << "enter element at index number " << i << endl;
        cin >> arr[i];
    }
    int max = arr[0];
    for (int j = 0; j < num; j++)
    {
        if (arr[j] > max)
        {
            max = arr[j];
        }
    }
    cout << endl
         << "maximum in array is " << max << endl
         << endl;
    int min = arr[0];
    for (int j = 0; j < num; j++)
    {
        if (arr[j] < min)
        {
            min = arr[j];
        }
    }
    cout << "minimum in array is " << min << endl;
}