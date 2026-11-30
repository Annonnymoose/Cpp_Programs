#include<iostream>
#include<vector>
using namespace std;

vector<int> Pair_sum(int *arr, int n, int k)
{
    vector<int> ans;
    for(int i=0; i<n; i++)
    {
        for(int j = i+1; j<n; j++)
        {
            if(arr[i] + arr[j] == k)
            {
                ans.push_back(arr[i]);
                ans.push_back(arr[j]);
            }
        }
    }
    return ans;
}

vector<int> Triple_sum(int *arr, int n, int k)
{
    vector<int> ans;
    for(int i=0; i<n; i++)
    {
        for(int j = i+1; j<n; j++)
        {
            for(int l = j+1; l<n; l++)
            {
                if(arr[i] + arr[j] + arr[l] == k)
                {
                    ans.push_back(arr[i]);
                    ans.push_back(arr[j]);
                    ans.push_back(arr[l]);
                }
            }
        }
    }
    return ans;
}

int main()
{
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 5;
    vector<int> ans = Pair_sum(arr, n , k);
    for(int i = 0; i<ans.size(); i++)
    {
        cout << ans[i] << "\t";
    }
    cout << endl;
    int a = 12;
    vector<int> ans1 = Triple_sum(arr, n , a);
    for(int i = 0; i<ans1.size(); i++)
    {
        cout << ans1[i] << "\t";
    }
    return 0;
}