#include<bits/stdc++.h>
using namespace std;

struct Map
{
    int val;
    int freq = 0;
};

void Frequency(int *arr, int n)
{
    Map *mp;
    for(int i = 0; i < n; i++)
    {
        mp[arr[i]].val = arr[i];
        mp[arr[i]].freq ++;
    }
    int s = sizeof(mp) / sizeof(mp[0].val);
    cout << s << endl;
    for(int i = 0; i < s; i++)
    {
        if(mp[i].freq > 1)
        {
            cout << mp[i].val << "\t";
        }
    }
    delete [] mp;
}
vector<int> Freq(int *arr, int n)
{
    vector<int> ans;
    for(int i = 0; i<n;)
    {
        for(int j=i+1; j<n; j++)
        {
            if(arr[i] == arr[j])
            {
                i = j;
            }
        }
        ans.push_back(arr[i]);
    }
    return ans;
}
int main()
{
    int n;
    cout << "Enter a length" << endl;
    cin >> n;
    int *arr = new int[n];
    cout << "Enter the elements of the array:" << endl;
    for(int i = 0; i<n; i++)
    {
        cin >> arr[i];
    }
//    Frequency(arr, n);
    vector<int> ans = Freq(arr, n);
    for(int i = 0; i<size(ans); i++)
    {
        cout << ans[i] << "\t";
    }
    cout << endl;
    delete [] arr;
    return 0;
}