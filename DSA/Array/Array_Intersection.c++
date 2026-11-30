#include<iostream>
#include<vector>
using namespace std;

void Intersect(int arr[], int len, int *arr1, int len1)
{
    int k=0;
    int num[5] = {0};
    for(int i=0; i<len; i++)
    {
        for(int j=0; j<len1; j++)
        {
            if (arr[i] == arr1[j])
            {
                num[k] = arr[i];
                k += 1;
            }
        }
    }
    for (int i = 0; i < 5; ++i) {
        cout << num[i] << "\t";
    }
}

vector<int> Intersect2(int *arr, int n, int *arr1, int m)
{
    int i = 0, j = 0;
    vector<int> ans;
    while (i<n && j<m)          // Two pointer approach
    {
        if (arr[i] == arr1[j])
        {
            ans.push_back(arr[i]);
            i++; j++;
        }
        else if(arr[i] < arr1[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    return ans;
}

int main()
{
    int arr[] = {1,4,5};
    int len = sizeof(arr)/sizeof(arr[0]);

    int arr1[] = {3,4,5};
    int len1 = sizeof(arr1)/sizeof(arr1[0]);

    vector<int> ans = Intersect2(arr, len, arr1, len1);
    for(int i =0; i<ans.size(); i++)
    {
        cout << ans[i] << "\t";
    }
    return 0;
}