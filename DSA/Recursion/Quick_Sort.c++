#include<bits/stdc++.h>
#include<time.h>

using namespace std;

int Partition(int *arr, int s, int e)
{
    int pivot = arr[s];
    int i = s;
    int j = e;

    while(i < j)
    {
        while(arr[i] <= pivot && i <=e-1)        // 7 2 5 1 3
        {                                       // 0 1 2 3 4 Index
            i++;
        }

        while(arr[j] > pivot && j >=s+1)
        {
            j--;
        }
        if(i<j) swap(arr[i], arr[j]);
    }
    swap(arr[s], arr[j]);
    return j;
}

void QuickSort(int *arr, int s, int e)
{
    if(s < e)
    {
        int part = Partition(arr, s, e);
        QuickSort(arr, s, part-1);
        QuickSort(arr, part+1, e);
    }
}

int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int *arr = new int[n];
    cout << "Enter the elements in the array:" << endl;
    for (int i = 0; i<n; i++)
    {
        cin >> arr[i];
    }
    cout << endl;

    clock_t t1, t2;

    t1 = clock();

    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;

    QuickSort(arr, 0, n-1);

    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;


    t2 = clock();
    delete[] arr;
    cout << "Time taken : " << (t2 - t1) / (double) CLOCKS_PER_SEC << endl;
    return 0;
}