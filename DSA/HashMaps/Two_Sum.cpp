#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main()
{
    unordered_map<int, int> mp;
    vector<int> arr = {2, 1, 3, 5, 7, 22};
    int target = 29;
    vector<int> ans;
    for(int i = 0; i < arr.size(); i++)
    {
        mp[arr[i]] = i;
    }
    for(auto it: mp)
    {
        cout << it.first << " " << it.second << endl;
    }
    for (int i = 0; i < arr.size(); ++i)
    {
        int a = target - arr[i];
        if(mp.find(a) != mp.end() && mp[a] != i)
        {
            ans.push_back(i);
            ans.push_back(mp[a]);
            break;
        }
    }
    cout << "answer is : " << endl;
    for(auto it : ans)
    {
        cout << it << " ";
    }
    cout << endl;
    return 0;
}