#include<bits/stdc++.h>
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
    // Logic starts
    int cnt = 0;
    for(int i = 0; i< n; i++)
    {
        int a;
        if(((v[i]+1) / 3 )== 0 || ((v[i]-1)/3) == 0){
            cnt++;
            cout << cnt << endl;
        }
    }
    cout << cnt << endl;
    return 0;
}