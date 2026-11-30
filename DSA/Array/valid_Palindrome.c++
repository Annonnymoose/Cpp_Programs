#include<iostream>
using namespace std;

bool Valid(char ch)
{
    if(ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z' || ch >= '0' && ch <= '9')
    {
        return 1;
    }
    return 0;
}

string NEWString(string s)
{
    string temp = "";
    for (int j = 0; j < s.length(); ++j) {
        if(Valid(s[j]))
        {
            temp.push_back(s[j]);
        }
    }
    for(int i = 0; i<temp.length(); i++)
    {
        temp[i] = tolower(temp[i]);
    }
    return temp;
}

bool Palin(string string1) {
    string st = NEWString(string1);
    int s = 0;
    int e = st.length() - 1;
    cout << s << endl << e << endl;

    while (s < e)
    {
        char a = tolower(st[s]);
        char b = tolower(st[e]);
        if (a != b)
        {
            return false;
        }
        s++; e--;
    }
    return true;
}

int main()
{
    string s = "race a car";
    if(Palin(s))
    {
        cout << "the string is palindrome" << endl;
    }
    else
    {
        cout << "Not palindrome" << endl;
    }
    return 0;
}