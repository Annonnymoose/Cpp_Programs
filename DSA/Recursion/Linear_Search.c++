#include<iostream>
using namespace std;

bool Lin(int *arr, int n, int k)
{
    if(n == 0)
        return false;

    if(arr[0] == k)
        return true;

    else {
        return Lin(arr+1, n-1, k);
    }
}

int main()
{
    int arr[] = {1,2,3,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;
    if(Lin(arr, n, k))
    {
        cout << "Present " << endl;
    }
    else
    {
        cout << "Not found" << endl;
    }
    return 0;
}