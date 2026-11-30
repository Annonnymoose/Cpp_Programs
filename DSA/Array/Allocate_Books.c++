// LOVE BABBAR'S SOLUTION
#include<iostream>
using namespace std;

int min(int *arr, int n)
{
    int min = INT_MAX;
    for(int i=0; i<n; i++)
    {
        if(min > arr[i]) min = arr[i];
    }
    return min;
}
int sum(int *arr, int n)
{
    int max = 0;
    for(int i=0; i<n; i++)
    {
        max += arr[i];
    }
    return max;
}

bool Possible(int *arr ,int n, int m, int mid)
{
    int st = 1;
    int PageSum = 0;

    for (int i = 0; i < n; ++i)
    {
        if(PageSum + arr[i] <= mid)
        {
            PageSum += arr[i];
        }
        else
        {
            st += 1;
            if(st > m || arr[i] > mid)
            {
                return false;
            }
            PageSum += arr[i];
        }
    }

    return true;
}

int Pages(int *arr, int n, int m)
{
    int low = min(arr, n), high = sum(arr, n), mid = low + (high - low) / 2;
    int ans = 0;
    while(low <= high)
    {
        mid = low + (high - low) / 2;
        if(Possible(arr, n , m, mid))
        {
            ans = mid;
            high = mid -1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return ans;
}

int main()
{
    int arr[] = {10,20,30,40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int m = 2;


    int low = min(arr, n), high = sum(arr, n), mid = low + (high - low) / 2;
    int ans = 0;
    while(low <= high)
    {
        mid = low + (high - low) / 2;
        if(Possible(arr, n , m, mid))
        {
            ans = mid;
            high = mid -1;
        }
        else
        {
            low = mid + 1;
        }
    }
    cout << "The minimum number is : " << ans << endl;
    return 0;
}