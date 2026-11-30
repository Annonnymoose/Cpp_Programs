#include<iostream>
#include<time.h>
using namespace std;

void Merge(int *arr, int s, int e) {
    int mid = s + (e - s) / 2;
    int len1 = mid - (s + 1);  // start to mid-1
    int len2 = e - mid; // mid to end

    int *arr1 = new int[len1];
    int *arr2 = new int[len2];

    int MainArrayIndex = s;

    // Copying Values from original array to arr1 and arr2
    for (int i = 0; i < len1; i++) {
        arr1[i] = arr[MainArrayIndex];
        MainArrayIndex++;
    }
    for (int i = 0; i < len2; i++) {
        arr2[i] = arr[MainArrayIndex];
        MainArrayIndex++;
    }


    int ind1 = 0, ind2 = 0; // like I and J counter variable to keep track of Index
    MainArrayIndex = s; // Reinitializing MainArrayIndex with 0 because we are copying values back to original array

    // Copying back to original array in a sorted order from arr1 and arr2

    while (ind1 < len1 && ind2 < len2)   // Loop till both the indices stay less than ind1 and ind2
    {
        if (arr1[ind1] < arr2[ind2]) {
            arr[MainArrayIndex++] = arr1[ind1++];
        } else {
            arr[MainArrayIndex++] = arr2[ind2++];
        }
    }


    // But if the arr1 is bigger than arr2 so we have to copy the contents of arr1 manually to the arr (original array)
    while (ind1 < len1) {
        arr[MainArrayIndex++] = arr1[ind1++];
    }

    // Same for the arr2. If the arr2 is bigger than arr1. Copy manually to original array
    while (ind2 < len2)
    {
        arr[MainArrayIndex++] = arr2[ind2++];
    }

    // Deleting the dynamically created arrays
    delete[] arr1;
    delete[] arr2;
}

void MergeSort(int *arr, int s, int e)
{
    // base case
    if(s >= e)
        return;

    int mid = s + (e-s) / 2;

    MergeSort(arr, s, mid);

    MergeSort(arr, mid+1, e);

    Merge(arr, s, e);
}


int main()
{
    int arr[] = {1,23,4,11,35,13};
    int n = sizeof(arr) / sizeof(arr[0]);

    clock_t t1, t2;

    t1 = clock();

    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;

    MergeSort(arr, 0, n-1);

    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;


    t2 = clock();

    cout << "Time taken : " << (t2 - t1) / (double) CLOCKS_PER_SEC << endl;

    return 0;
}