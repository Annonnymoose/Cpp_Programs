#include<iostream>
using namespace std;

int Sum(int *arr, int n)
{
    if(n == 0)
        return 0;
    if(n == 1)
        return arr[0];
    return arr[0] + Sum(arr + 1, n -1);
}

int main()
{
    int arr[] = {44};
    int n = sizeof(arr) / sizeof(arr[0]);
    int sum = Sum(arr, n);
    cout << "The sum is : " << sum << endl;
    return 0;
}