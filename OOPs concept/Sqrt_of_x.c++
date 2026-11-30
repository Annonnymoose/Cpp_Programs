#include<bits/stdc++.h>

using namespace std;

bool L(int n)
{
    int low = 0, high = n, mid = (low + high) / 2;
    while(low <= high)
    {
        if(mid*mid == n)
        {
            return true;
        }
        else if(mid*mid > n)
        {
            high = mid;
        }
        +else
        {
            low = mid;
        }
        mid = (low + high) / 2;
    }
    return false;
}
int BS(int x)
{
    int lw = 0, hg = x;
    int mid = lw + (hg - lw)/2;

    while(lw < hg)
    {
        if(mid*mid == x)
        {
            return mid;
        }
        else if(mid*mid > x)
        {
            hg = mid;
        }
        else
        {
            lw = mid;
        }
        mid = lw + (hg - lw)/2;
    }
    return 0;
}
int main()
{
    cout << "Enter a number" << endl;
    int a;
    cin >> a;
    cout << L(a)<< endl;
    return 0;
}