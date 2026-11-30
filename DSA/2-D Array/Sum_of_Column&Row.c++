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

int Largest(int *arr, int n)
{
    int max = arr[0];
    for(int i = 0; i<n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i]; // Largest Value at index
            //max = i; // Largest Value's index
        }
    }
    return max;
}

int main()
{
    int row = 3, col = 3;
    int arr[row][col];

    // Row wise data input
    cout << "Row wise taking input" << endl;
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cin >> arr[i][j];
        }
    }

    // Printing The array:
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            cout << arr[i][j] << " \t";
        }
        cout << endl;
    }


    //Column wise sum
    int sum1[3] = {0};
    for(int i = 0; i<col; i++)
    {
        int sum = 0;
        for(int j = 0; j<row; j++)
        {
            sum += arr[j][i];
        }
        sum1[i] = sum;
        cout << sum << "\t";
    }
//    cout  << "Sum Column wise: " << sum << endl;
    cout << endl << "Largest Col sum: " << Largest(sum1, 3) << endl;


    cout << endl;

    //Row wise sum

    for(int i = 0; i<row; i++)
    {
        sum1[i] = 0;
        int sum = 0;
        for(int j = 0; j<col; j++)
        {
            sum += arr[i][j];
        }
        sum1[i] = sum;
        cout << sum << "\t";
    }
//    cout << endl << "Sum Row wise: " << sum << endl;



    cout << endl << "Largest Row sum: " << Largest(sum1, 3) << endl;

    return 0;
}