#include<iostream>
#include<string>
#include<cstdlib> //for abs library
using namespace std;

int main()
{
    string s = "abc";
    string tmp = "";
    
    string ans = "";

    for(char i : s)
    {
        if (!tmp.empty() && (abs(i - tmp.back()) == 1 || abs(i - tmp.back()) == 25))
        {
            tmp.pop_back();
        }
        else
        {
            tmp.push_back(i);
        }
    }
    for (int i = 0; i < tmp.length(); ++i)
    {
        ans.push_back(tmp[i]);
    }
    cout << ans << endl;
    return 0;
}