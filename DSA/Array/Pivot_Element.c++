#include<iostream>
using namespace std;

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
        mid = s + (e-s)/2;
    }
    return s;
}

int main()
{
    int arr[] = {7,9,1,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);


    int in = Pivot(arr, n);
    cout << "The pivot element is : " << arr[in] << " at " << in << " index." << endl;
    return 0;
}
