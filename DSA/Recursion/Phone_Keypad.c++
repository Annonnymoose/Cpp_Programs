#include<bits/stdc++.h>

using namespace std;

void Phone(string digit, string output, int i, vector<string>& ans, string map[])
{
    if(i >= digit.length())
    {
        ans.push_back(output);
        return;
    }

    int num = digit[i] - '0';
    string val = map[num];

    for(int j = 0; j<val.length(); j++)
    {
        output.push_back(val[j]);
        Phone(digit, output, i+1, ans, map);
        output.pop_back();
    }
}

int main()
{
    string digit = "23";
    vector<string> ans;
    string output = " ";
    int i = 0;

    string mapping[10] = {"", "", "abc", "def", "ghi", "jkl","mno","pqrs","tuv","wxyz"};

    Phone(digit, output, i, ans, mapping);
    for(int ind = 0; ind<ans.size(); ind++)
    {
        cout << ans[i] << "\t";
    }
    cout << endl;
    return 0;
}