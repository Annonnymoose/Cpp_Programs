#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s = "abc";
    vector<long> shifts = {3, 5, 9};

    //In reverse O(N)
    long long n = 0;
    for (int i = s.length() - 1; i >= 0; --i)
    {
        n = (n + shifts[i]) % 26;

        s[i] = ((s[i] - 'a' + n) % 26) + 'a';
    }
    cout << s << endl;
    return 0;
}