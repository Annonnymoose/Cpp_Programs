#include<iostream>
using namespace std;

int Peak_Elements_Index(int *arr ,int n)
{
    int s = 0, e = n-1, mid;
    while (s<e)
    {
        mid = s + (e-s) /2;
//        cout <<"Before operation"<< endl;
//        cout << arr[mid] << endl;
//        cout << arr[s]<< endl;
//        cout << arr[e]<< endl;
        if (arr[mid] < arr[mid+1])
        {
            s = mid+1;
        }
        else
        {
            e = mid;
        }
//        cout <<"After operation"<< endl;
//        cout << arr[mid]<< endl;
//        cout << arr[s]<< endl;
//        cout << arr[e]<< endl;
    }
    return s;
}

int main()
{
    int arr[] = {0,10,5,2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int index = Peak_Elements_Index(arr, n);
    cout << index << endl;
    return 0;
}