#include<iostream>
#include<array>
using namespace std;

int main()
{
    int row = 4, col = 3;
    int arr[4][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};

    // Printing array:
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cout << arr[i][j] << " \t";
        }
        cout << endl;
    }

    int rw = size(arr);
    int cl = size(arr[0]);

    cout << "Row:" << rw << endl << "Col: " << cl << endl;


    // Applying binary search on 2-D array

    int s = 0, e = rw * cl -1, mid = s + (e-s) /2;
    int k = 8;
    int found = 0;
    while(s<=e)
    {
        int element = arr[mid / col] [mid % col];
        if(element == k)
        {
            found = 1;
            break;
        }
        else if (element > k)
        {
            e = mid -1;
        }
        else
        {
            s = mid +1;
        }
        mid = s + (e-s) / 2;
    }
    if(found)
    {
        cout << "Element found" << endl;
    }
    else
    {
        cout << "Element not found" << endl;
    }
    return 0;
}