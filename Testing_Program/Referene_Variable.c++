#include<iostream>

using namespace std;

int main()
{

    /*int b = 2;
    int *a = &b;
    cout << "Size of pointer : " << sizeof(a) << endl;
    int *c = new int[5];
    cout << "Size of pointer array: " << sizeof(c) << endl;
    delete[] c;*/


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

    // Rotate the array 90 degree // Finally
//    int arr2[3][3];
    for (int i = 0; i <row; i++)
    {
        for (int j = 0; j <col; j++)
        {
            arr[j][col-1-i] = arr[i][j];
        }
    }

    cout << endl;


    // Printing the array :
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cout << arr[i][j] << " \t";
        }
        cout << endl;
    }


    return 0;
}