// sum and average of array elements

#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cout << "enter number of elements:" << endl;
    cin >> n;
    float num = n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cout << "enter element at index number " << i << endl;
        cin >> arr[i];
    }
    for (int j = 0; j < n; j++)
    {
        sum += arr[j];
    }
    float s = sum;
    cout << endl
         << "sum of all elements of array is " << sum << endl
         << "average of all elements of array is " << s / num;
}