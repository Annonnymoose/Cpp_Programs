#include<iostream>

using namespace std;

int main()
{
    int row = 3, col = 3;
    int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

    // Printing the array :
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cout << arr[i][j] << " \t";
        }
        cout << endl;
    }

    // Rotated but don't know how and what it is
    /*int arr2[3][3];
    for (int i = 0; i <row; i++)
    {
        for (int j = 0; j <col; j++)
        {
            arr2[col-1-j][row-1-i] = arr[i][j];
        }
    }*/

    // flip the array
    /*int arr2[3][3];
    for (int i = 0; i <row; i++)
    {
        for (int j = 0; j <col; j++)
        {
            arr2[col-1-i][j] = arr[i][j];
        }
    }*/


    // Converting row into columns and vice versa
    /*int arr2[3][3];
    for (int i = 0; i <row; i++)
    {
        for (int j = col-1; j>=0; j--)
        {
            arr2[j][i] = arr[i][j];
        }
    }*/


    // Rotate the array 90 degree // Finally 
    int arr2[3][3];
    for (int i = 0; i <row; i++)
    {
        for (int j = 0; j <col; j++)
        {
            arr2[j][col-1-i] = arr[i][j];
        }
    }
    
    cout << endl;


    // Printing the array :
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cout << arr2[i][j] << " \t";
        }
        cout << endl;
    }
    return 0;
}