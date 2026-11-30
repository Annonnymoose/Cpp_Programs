#include<iostream>
using namespace std;

void swp(int *a ,int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

void Bubble_Sort(int *arr, int n)
{
    for(int i = 0; i < n-1; i++)
    {
        bool swapped = false;
        for(int j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swp(&arr[j], &arr[j+1]);
                swapped = true;
            }
        }
        if(!swapped)
        {
            break;
        }
    }
}

void print(int *arr, int size)
{
    for(int i=0; i<size; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;
}

int main()
{
    int arr[] = {10, 1, 7, 6, 14, 9};
    int n = sizeof(arr)/sizeof(arr[0]);
    print(arr, n);
    Bubble_Sort(arr, n);
    print(arr, n);
    return 0;
}