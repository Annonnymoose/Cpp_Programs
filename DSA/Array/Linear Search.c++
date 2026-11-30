#include<bits/stdc++.h>
using namespace std;

int linear(int *arr, int n, int k)
{
    for(int i = 0; i<n; i++)
    {
        if(arr[i] == k)
            return i;
    }
    return -1;
}

int main()
{
    int arr[] = {12,5,3,5,23,76};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k;
    cout << "Enter a number" << endl;
    cin >> k;
    int ind = linear(arr, n, k);
    if(ind != -1)
    {
        cout << "Number found at " << ind + 1 << endl;
    }
    else
    {
        cout << "Number not found" << endl;
    }
    return 0;
}