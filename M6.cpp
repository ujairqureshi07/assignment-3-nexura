// second largest element

#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "enter number of entries :";
    cin >> num;
    int arr[num];
    for (int i = 0; i < num; i++)
    {
        cout << "enter entry number " << i + 1 << " :";
        cin >> arr[i];
    };
    int n = 0;
    for (int j = 0; j < num; j++)
    {
        if (arr[j] > n)
        {
            n = arr[j];
        }
    }
    int s = 0;
    for (int m = 0; m < num; m++)
    {
        if (arr[m] >= s && arr[m] < n)
        {
            s = arr[m];
        }
    }
    cout << "second largest number is " << s;
}