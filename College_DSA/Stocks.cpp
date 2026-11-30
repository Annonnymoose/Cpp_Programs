#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v[i] = a;
    }
    //  Logic starts

    cin >> n;
    if (n < 2) { 
        cout << "Total Profit is : 0" << endl;
        return 0;
    }
    
    int profit = 0;
    int mini = v[0];
    for(int i = 1; i < n; i++)
    {
        int a = v[i] - mini;
        profit = max(profit, a);
        mini = min(mini, v[i]);
    }
    cout << "Total Profit is : " << profit << endl;
    return 0;
}