#include<iostream>
using namespace std;

bool Palin(char *ch, int n)
{
    int s = 0;
    int e = n-1;

    while(s<e)
    {
        char a = tolower(ch[s]); char b = tolower(ch[e]);
        if(a != b)
        {
            return false;
        }
        else if (a == '%' || a == '^' || a == '$' || a == '#' || a == '@' || a == '!')
        s++;e--;
    }
    return true;
}

int len(char *ch)
{
    int len = 0;
    while(*ch != '\0')
    {
        len++;
        ch++;
    }
    cout << "The length of the string is : " << len << endl;
    return len;
}

int main()
{
    char arr[20];
    cout << "Enter a string" << endl;
    cin >> arr;
//    print(arr);
    if(Palin(arr, len(arr)))
    {
        cout << "Palindrome" << endl;
    }
    else
    {
        cout << "Not palindrome" << endl;
    }

    return 0;
}