#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {12, 35, 1, 10, 34, 1};
    int lr = -1;
    int slr = -1;
    for (int i = 0; i<v.size(); i++)
    {
        cout << "Elements " << v[i] << "\t";
        if (lr > v[i])
        {
            slr = lr;
            lr = v[i];
            cout << endl << "LR: " << lr << "\t SLR: " << slr << endl;
        }
        
    }
    cout << lr << "\t" << slr << endl;
    //cin >> a;

    return 0;
}