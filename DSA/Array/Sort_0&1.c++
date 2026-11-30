#include<iostream>
using namespace std;

void Zero_One(int *arr , int n)
{
    int l = 0, r = n-1;
    while(l<r)
    {
        if(arr[l] > arr[r])
        {
            swap(arr[l], arr[r]);
            l++; r--;
        }
        if(arr[l] == 0)
        {
            l++;
        }
        else if(arr[r] == 1)
        {
            r--;
        }
    }
}

// 0 1 2
void Zero_One_Two(int *arr, int n)
{
    int l = 0, r = n-1,mid;
    while(l<r)
    {
        mid = l + (r - l) / 2;
        if(arr[l] > arr[r])
        {
            swap(arr[l], arr[r]);
            l++; r--;
        }
        else if(arr[l] == 0)
        {
            l++;
        }
        else if(arr[r] == 2)
        {
            r--;
        }
    }
}

void print(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << "\t";
    }
}

int main()
{
    int arr[] = {0,2,1,2,0};
//    int arr[] = {0,1,1,0,1,0,1,1,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    Zero_One_Two(arr, n);
    print(arr, n);
    return 0;
}