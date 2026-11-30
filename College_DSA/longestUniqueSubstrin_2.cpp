#include <bits/stdc++.h>
using namespace std;

int main()
{
    // string s = "abcabcbb";
    // string s = "bbbbb";
    string s = "pwwkew";
    // string s = "1r17t";
    int i = 0, j = 1, cnt = 1;
    int maxm = 0;
    int n = s.length();
    while (i < n && j < n)
    {
        if (s[i] == s[j])
        {
            maxm = max(maxm, cnt);
            i++;
            cnt = 1;
            cout << "same element " << s[i] << endl;
        }
        else if(s[i] != s[j])
        {
            cnt++;
            j++;
            cout << "Diff Element " << s[i] << endl;
        }
        
    }
    cout << j-i << endl;
    return 0;

    // return j-i+1
}