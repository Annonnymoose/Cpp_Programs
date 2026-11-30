#include<iostream>
using namespace std;

bool palin(string& st, int s, int e)
{
    if(s>e)
        return true;
    if(st[s] != st[e])
        return false;
    return palin(st, s + 1, e - 1);
}

int main()
{
    string st = "Madam";
    int s = 0, e = st.length() -1;
    if(palin(st, s, e))
    {
        cout << "Palindrome" << endl;
    }
    else
    {
        cout << "Not palindrome" << endl;
    }
    return 0;
}