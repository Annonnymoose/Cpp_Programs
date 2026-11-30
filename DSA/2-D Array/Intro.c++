#include<iostream>
using namespace std;

int main()
{
    int row = 2, col = 2;
    int arr[row][col];

    // Row wise data input
    cout << "Row wise taking input" << endl;
    for(int i = 0; i<2; i++)
    {
        for(int j = 0; j<2; j++)
        {
            cin >> arr[i][j];
        }
    }


    /*// Column wise data input
    cout << "Column Wise taking input" << endl;
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cin >> arr[j][i];
        }
    }*/

    for(int i = 0; i<2; i++)
    {
        for(int j = 0; j<2; j++)
        {
            cout << arr[i][j] << " \t";
        }
        cout << endl;
    }

    return 0;
}