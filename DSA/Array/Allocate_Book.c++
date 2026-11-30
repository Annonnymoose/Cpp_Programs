// Striver's Solution
#include<iostream>
using namespace std;

int max(int *arr, int n)
{
    int min = INT_MIN;
    for(int i=0; i<n; i++)
    {
        if(min < arr[i]) min = arr[i];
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

int CountStudents(int *arr, int n, int page)
{
    int st = 1;
    long long int pageStu = 0;
    for(int i=0; i<n; i++)
    {
        if(pageStu + arr[i] <= page)
        {
            pageStu += arr[i];
        }
        else
        {
            st += 1;
            pageStu += arr[i];
        }
    }
    return st;
}

int Pages(int *arr, int n, int m)
{
    if(m > n) return -1; // Students exceeds no. of pages

    int low = max(arr, n), high = sum(arr, n) , mid = low + (high-low)/2;
    while(low <= high)
    {
        mid = low + (high - low) / 2;
        int stu = CountStudents(arr, n, mid);
        if(stu > m)
        {
            low = mid+1;
        }
        else
        {
            high = mid-1;
        }
    }
    return low;
}



int main()
{
    int arr[] = {10,20,30,40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int m = 2;
    int page = Pages(arr, n, m);
    cout << "The pages would be : " << page << endl;

    return 0;
}