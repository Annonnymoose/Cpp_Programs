#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s = "I am a good boy.";
    cout << s << endl;
    string res = "";
    for(int i = 0; i < s.size(); i++)
    {
        res.push_back(s[i]);
        if(s[i] == 'a' && s[i-1] == ' ' && s[i + 1] == ' ')
        {
            res.push_back('n');
        }
    }
    cout << res << endl;
    return 0;
}