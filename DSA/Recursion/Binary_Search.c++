#include<iostream>
using namespace std;

bool Bin(int *arr, int st, int end, int mid , int k)
{
    if(arr[mid] == k)
        return true;
    if(st > end)
    {
        return false;
    }
    if (arr[mid] > k)
    {
        return Bin(arr, st, end - 1, st+ (end - st) / 2, k);
    }
    else
        return Bin(arr, st+1, end, st+ (end - st) / 2, k);
}

int main()
{
    int arr[] = {1,2,3,5,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int st = 0, end = n-1, mid = st+ (end - st) / 2;
    int k = 5;
    if(Bin(arr, st, end, mid, k))
    {
        cout << "Present " << endl;
    }
    else
    {
        cout << "Not present " << endl;
    }
    return 0;
}