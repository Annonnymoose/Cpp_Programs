#include<iostream>
using namespace std;

void merge(int *arr1, int n, int *arr2, int m, int *arr3)
{
    int i = 0, j = 0;
    int k  = 0;
    while(i<n && j <m)
    {
        if(arr1[i] < arr2[j])
        {
            arr3[k++] = arr1[i++];
        }
        else
        {
            arr3[k++] = arr2[j++];
        }
    }
    while(i<n)
    {
        arr3[k] = arr1[i];
        k++; i++;
    }
    while(j<m)
    {
        arr3[k] = arr2[j];
        k++; j++;
    }
}

void print(int *arr, int n)
{
    for(int i = 0; i<n; i++)
    {
        cout << arr[i] << "\t";
    }cout << endl;

}

int main()
{
    int arr1[] = {1,3,5,7,9};
    int a = sizeof(arr1)/sizeof(arr1[0]);
    int arr2[] = {2,4,6};
    int b = sizeof(arr2)/sizeof(arr2[0]);
    int c = a+b;
    int arr3[c];

    cout << a << endl << b << endl;

    merge(arr1, a, arr2, b, arr3);
    print(arr3, c);
    return 0;

}