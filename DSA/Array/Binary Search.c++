#include<bits/stdc++.h>
using namespace std;

int Bin(int *arr, int n, int k)
{
    int s = 0, e = n - 1, mid = s + (e-s) / 2;
    while(s<e)
    {
        mid = s + (e-s) / 2;
        if(arr[mid] == k)
        {
            return mid;
        }
        else if(arr[mid] > k)
        {
            e = mid - 1;
        }
        else
        {
            s = mid+1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {1,2,3,4,5,6,6,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k;
    cout << "Enter a number to find " << endl;
    cin >> k;
    int ind = Bin(arr, n, k);
    if(ind != -1)
    {
        cout << "Number found" << endl;
    }
    else
    {
        cout << "Number not found" << endl;
    }
    return 0;
}