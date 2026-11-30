#include<iostream>
using namespace std;


int main()
{
    int arr[] = {1,23,4,11,35,13};
    int n = sizeof(arr) / sizeof(arr[0]);
    int m = 0;
    int i = m+1;
    int j = n-1;

    while(i < j)
    {
        swap(arr[i], arr[j]);
        i++;j--;
    }
    for(i = 0; i<n; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;
    return 0;
}