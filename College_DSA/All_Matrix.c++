#include<bits/stdc++.h>
using namespace std;

/*
 You have been given a non-empty grid ‘MAT’
 consisting of only 0s and 1s. Your task is to
 modify it in such a way that if a cell has value 1
 (MAT[i][j] == 1), then all the cells of the i-th row and j-th column should be changed to 1.
 */

void print(int arr[3][4])
{
    int r = 3, c = 4;
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
int main()
{
    int arr[3][4] = {{1,0,0,1},{0,0,1,0},{0,0,0,0}};
    cout << "Original matrix: " << endl;
    int r = 3, c = 4;
    print(arr);
    int i = 0, j = 0;
    while(i<r)
    {
        while(j<c) {
            if (arr[i][j] == 1) {

                for (int k = 0; k < r; k++) {
                    arr[k][j] = 1;
                }
                for (int l = 0; l < c; l++) {
                    arr[i][l] = 1;
                }
                i++; j = 0;
            }
        }
    }
    cout << "Altered Matrix" << endl;
    print(arr);
    return 0;
}