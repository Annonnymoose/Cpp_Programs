#include<iostream>
using namespace std;

void swp(int *a ,int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int mini(int *arr, int size, int st)
{
    int min = st;
    for(int i = st+1; i<size; i++)
    {
        if(arr[i] < arr[min])
        {
            min = i;
        }
    }
    return min;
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
    int arr[] = {64, 25, 12, 22, 11};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    print(arr, size);

    int min;
    for(int i = 0; i<size-1; i++)
    {
        min = mini(arr,size, i);
        cout << "Minimum is : " << arr[min] << endl;
        if(arr[i] > arr[min])
        {
            swp(&arr[i], &arr[min]);
        }
    }
    cout << "After all the changes are made " << endl;
    print(arr, size);
    return 0;
}