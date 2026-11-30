#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void sort(vector<vector<int>> &arr)
{
    stable_sort(arr.begin(),arr.end(),[](const vector<int>&a, const vector<int>&b){
        return a.back()<b.back();
    });
}

int main()
{
    vector<vector<int>> arr;
    vector<int> output;

    output.pb(1);
    output.pb(1);
    arr.pb(output);
    vector<int> o1;
    o1.pb(8);
    o1.pb(2);
    arr.pb(o1);

    vector<int> we;
    we.pb(5);
    we.pb(3);
    arr.pb(we);

    sort(arr);

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            cout << arr[i][j] << "  ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}