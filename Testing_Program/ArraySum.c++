#include<iostream>
using namespace std;

int Sum(int arr[], int len)
{
    int sum = 0;
    for(int i =0 ;i < len; i++)
    {
        sum += arr[i];
    }
    return sum;
}

int Linear(int arr[], int len, int num)
{
    int pos = -1;
    for(int i=0; i<len; i++)
    {
        if(arr[i] == num)
        {
            pos = i;
        }
    }
    return pos;
}
void swap(int arr[], int len)
{
    int temp = 0, end = len-1;
    for(int i=0; i<len; i++)
    {
        temp = arr[i];
        arr[i] = arr[end-i];
        arr[end-i] = temp;
    }
}
void reverse(int arr[], int len)
{
//    int st = 0, end = len-1;
//    while(st <= end)
//    {
//        swap(arr[st], arr[end]);
//        st++;
//        end--;
//    }

}

void bin(int arr[], int n, int k)
{
    int st = 0, end = n-1;
    while(st<=end)
    {
        int mid = st + (end - st)/2;
        if (arr[mid] == k)
        {
            cout << "Number found in array at " << mid+1 << " position" << endl;
            return;
        }
        else if(arr[mid] < k)
        {
            st = mid+1;
        }
        else
        {
            end = mid-1;
        }
    }
    cout << "Number not found in the array. " << endl;
}

int main()
{
    int arr[5] = {1,2,3,4,5};
    int arry[5] = {1,2,3,4,5};
//    cout << "The sum of the array is : " << Sum(arr, 5) << endl;
//    if (Linear(arr, 5, 2) != -1)
//    {
//        cout << "The element found at : " << Linear(arr, 5, 2) << " pos" << endl;
//    }
//    else
//    {
//        cout << "Element not found " << endl;
//    }
//    reverse(arry, 5);
//    for(int i=0; i<5; i++)
//    {
//        cout << arry[i] << "\t" ;
//    }
//    cout << endl;

    int arr1[] = {1,23,4,56,77,55,43,46,66,664,45};
    int n = sizeof(arr1) / sizeof(arr1[0]);
    int k = 664;

    bin(arr1, n, k);


    return 0;
}