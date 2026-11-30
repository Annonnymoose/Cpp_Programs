#include<bits/stdc++.h>
using namespace std;

int main()
{
    int sp = 6;
    for(int i = 1; i<=4; i++)
    {
        for(int j = 1; j<=i; j++)
        {
            cout << j;
        }
        for(int k = 1; k<=sp; k++)
        {
            cout << " ";
        }
        sp -=2;
        for(int j = i; j>=1; j--)
        {
            cout << j;
        }
        cout << endl;
    }
    return 0;
}