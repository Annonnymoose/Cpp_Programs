#include<iostream>
using namespace std;

bool Sorted(int *arr, int size)
{
    if(size == 0 || size == 1)
        return true;
    if(arr[0] > arr[1])
        return false;
    else
        return Sorted(arr+1, size-1);
}

int main()
{
    int arr[] = {1,2,3,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    if(Sorted(arr, n))
    {
        cout << "Sorted." << endl;
    }
    else
        cout << "Not Sorted" << endl;
    return 0;
}