#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        v[i] = a;
    }
    int i = 0, j = n-1;
    while(i<j)
    {
        if (v[i] == 0 && v[j] == 1)
        {
            swap(v[i], v[j]);
            i++; j--;
        }
        if (v[i] != 0)
        {
            i++;
        }
        if (v[j] == 0)
        {
            j--;
        }
    }
    for(auto k : v)
    {
        cout << k << "\t";
    }
    
    return 0;
}
