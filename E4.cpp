#include <iostream>
using namespace std;
int main()
{
    string str;
    cout << "enter the string :" << endl;
    getline(cin, str);
    int vowels = 0, consonants = 0;
    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            consonants++;
        }
    }
    cout << "number of vowels are " << vowels << endl;
    cout << "number of consonants are " << consonants;
}