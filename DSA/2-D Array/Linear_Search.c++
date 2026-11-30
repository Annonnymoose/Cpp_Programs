#include<iostream>
using namespace std;

void print(int arr[2][2], int row, int col)
{
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cout << arr[i][j] << " \t";
        }
        cout << endl;
    }
}

bool Linear(int arr[2][2], int row, int col, int target)
{
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            if(arr[i][j] == target)
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{
    int row = 2, col = 2;
    int arr[2][2];

    // Row wise data input
    cout << "Row wise taking input" << endl;
    for(int i = 0; i<2; i++)
    {
        for(int j = 0; j<2; j++)
        {
            cin >> arr[i][j];
        }
    }
    print(arr, row, col);

    if(Linear(arr, row, col, 3))
    {
        cout << "Present in the array" << endl;
    }
    else
    {
        cout << "Not present in the array" << endl;
    }
    return 0;
}