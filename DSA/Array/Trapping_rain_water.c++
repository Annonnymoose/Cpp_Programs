#include <bits/stdc++.h>
#define push_back push_back
using namespace std;
vector<int> LMA(vector<int> arr)
{
    vector<int> ans;
    int mx = arr[0];
    for (int i = 0; i < arr.size(); i++)
    {
        if (mx >= arr[i])
        {
            ans.push_back(mx);
        }
        else
        {
            mx = arr[i];
            ans.push_back(mx);
        }
    }
    return ans;
}
vector<int> RMA(vector<int> arr)
{
    vector<int> ans;
    int mx = arr[arr.size() - 1];
    for (int i = arr.size() - 1; i >= 0; i--)
    {
        if (mx >= arr[i])
        {
            ans.push_back(mx);
        }
        else
        {
            mx = arr[i];
            ans.push_back(mx);
        }
    }
    return ans;
}
void reverse(vector<int> &arr)
{
    int i = 0, j = arr.size() - 1;
    while (i < j)
    {
        int t = arr[i];
        arr[i] = arr[j];
        arr[j] = t;
        i++;
        j--;
    }
}
int trap(vector<int> arr)
{
    int cnt = 0;
    vector<int> lf = LMA(arr);
    vector<int> rg = RMA(arr);
    reverse(rg);
    for (int i = 0; i < arr.size(); i++)
    {
        int min = lf[i] < rg[i] ? lf[i] : rg[i];
        cnt += min - arr[i];
    }
    return cnt;
}
int main()
{
    vector<int> arr = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    vector<int> lf = LMA(arr);
    vector<int> rg = RMA(arr);
    for (const auto &a : lf)
    {
        cout << a << "\t";
    }
    cout << endl;
    for (const auto &a : rg)
    {
        cout << a << "\t";
    }
    cout << endl;
    cout << trap(arr) << endl;
    return 0;
}