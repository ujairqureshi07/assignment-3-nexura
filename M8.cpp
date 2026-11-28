// program to check whether a string is palindrome


#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    int n = str.length();
    int flag = 0;

    for (int i = 0; i < n / 2; i++)
    {
        if (str[i] != str[n - 1 - i])
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        cout << "Palindrome";
    else
        cout << "Not a palindrome";

    return 0;
}
