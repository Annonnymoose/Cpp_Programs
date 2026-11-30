#include<iostream>
#include<vector>
using namespace std;

void Sub(string arr, string out, int in, vector<string> &ans)
{
    if(in >= arr.length())
        {
            if(out.length() > 0)
                {
                    ans.push_back(out);
                }
                return;
        }
    Sub(arr, out, in+1, ans);
    out.push_back(arr[in]);
    Sub(arr, out, in+1, ans);
}

int main()
{
    string arr = "abc";
    vector<string> ans;
    string out = "";
    int in = 0;
    Sub(arr, out, in, ans);

    for(int i=0; i<ans.size(); i++)
    {
        cout << ans[i] << "\t";
    }
    cout << endl;

    return 0;
}