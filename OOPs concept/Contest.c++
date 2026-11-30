#include<iostream>
#include<vector>

using namespace std;

int first(vector<int> arr, int x)
{
    int st = 0;
    int end = arr.size()-1;
    int mid = st + (end - st) / 2;
    int ans = 0;
    while(st<=end)
    {
        if(arr[mid] == x)
        {
            ans = mid;
            end = mid - 1;
        }
        else if(x > arr[mid])
        {
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }mid = st + (end - st) / 2;
    }
    return ans;
}

int last(vector<int> arr, int x)
{
    int st = 0;
    int end = arr.size()-1;
    int mid = st + (end - st) / 2;
    int ans = 0;
    while(st<=end)
    {
        if(arr[mid] == x)
        {
            ans = mid;
            st = mid + 1;
        }
        else if(x < arr[mid])
        {
            end = mid - 1;
        }
        else
        {
            st = mid + 1;
        }
        mid = st + (end - st) / 2;
    }
    return ans;
}

int countOccurrences(vector < int > arr, int x) {
    cout << first(arr,  x) << "\t" << last(arr, x) << endl;
    int total = first(arr,  x) - last(arr, x);
    cout << total << endl;
    if(total == 0) return 0;
    return total+1;
}
int main()
{
    vector<int> arr = {5, 7 ,7 ,8, 8 ,10};
    int x = 10;
    int a = countOccurrences(arr, x);
    cout << a ;
    return 0;
}