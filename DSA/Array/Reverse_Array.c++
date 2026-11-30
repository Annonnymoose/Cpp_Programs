#include<iostream>
using namespace std;

void Reverse(int *arr, int n, int st)  // reverse after a M position
{
    int end = n-1;
    while(st<=end) //
    {
        swap(arr[st], arr[end]);
        st++;
        end--;
    }
}

void Reverse1(int *arr, int n)
{
    for(int i = 0; i<n/2; i++)
    {
        swap(arr[i], arr[n-i-1]);
    }
}

int main()
{
    int arr [] = {1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    Reverse(arr, n, 3);
    for(int i = 0; i<n; i++)
    {
        cout << arr[i] << "\t";
    }
    return 0;
}