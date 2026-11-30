#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s = "abcabcbb";
    // string s = "bbbbb";
    // string s = "1r17t";
    
    int i = 0, j = 1, cnt = 1;
    int maxm = 0;
    int n = s.length();
    while(i < n && j < n)
    {
        if(s[i] == s[j])
        {
            maxm = max(maxm, cnt);
            i++;
            cnt = 1;
            cout << "same element " << s[i] << " " << i << endl;
        }
        if (s[i] != s[j])
        {
            cnt++;
            j++; 
            cout << "Diff Element " << s[i] << " " << j << endl;
        }
    }
    if(j-i < 0)
    {
        cout << 1 << endl;
    }
    else{
        cout << j-i << endl;
    } 
    
    return 0;

    // return j-i+1
}