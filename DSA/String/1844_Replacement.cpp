#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s = "a1c1e1";

    for (int i = 0; i < s.length(); ++i)
    {
        s[i] = s[i - 1] + (s[i] - '0');
    }
    cout << s << endl;
    return 0;
}