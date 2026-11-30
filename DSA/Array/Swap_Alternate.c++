#include<iostream>
using namespace std;

void Swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

void SwapAlt(int arr[], int n)
{
    for(int i=0; i<n-1; i+=2)
    {
        Swap(&arr[i], &arr[i+1]);
    }
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int len = sizeof(arr)/sizeof(arr[0]);
    SwapAlt(arr, len);
    for(int i=0; i<len; i++)
    {
        cout << arr[i] << "\t";
    }
    return 0;
}