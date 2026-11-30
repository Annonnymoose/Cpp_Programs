// Search a key element in sorted and rotated array
#include<iostream>
using namespace std;
int Binary(int *arr, int n, int k)
{
    int s = 0, e = n-1, mid = 0;
    while (s<=e) {
        if(arr[mid] == k)
        {
            return mid;
        }
        if (arr[mid] >= arr[s])
        {
            if(k >= arr[s] && k < arr[mid])
            {
                e = mid - 1;
            }
            else
            {
                s = mid + 1;
            }
        }
        else
        {
            if(k > arr[mid] && k <= arr[e])
            {
                s = mid+1;
            }
            else
            {
                e = mid -1 ;
            }
        }
        mid = s + (e-s)/2;
    }
    return -1;
}

int Pivot(int *arr, int n)
{
    int s = 0, e = n-1, mid = s + (e-s)/2;
    while(s<e)
    {
        if(arr[mid] >= arr[0])
        {
            s = mid +1;
        }
        else
        {
            e = mid;
        }
    }
    return s;
}

int main()
{
    int arr[] = {7,9,1,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 0;
    cout << "Enter a number to find in the array:" << endl;
    cin >> k;
    int in = Binary(arr, n ,k);
    if(in != -1)
    {
        cout << "Found at : " << in << endl;
    }
    else
    {
        cout << "Not found ." << endl;
    }
    return 0;
}
