#include<bits/stdc++.h>
using namespace std;

int main()
{
    map<int, string> m1 = {
            {2, "karan"}, {3, "Vatsal"},
    };
    for (const auto& pair : m1) {
        cout << pair.first << " : " << pair.second << endl;
    }

    cout << endl;
    m1.insert({1, "Priyesh"});

    for(auto x: m1)
    {
        cout << x.first << " : " << x.second << endl;
    }
    cout << "accessing elements" << endl;
    cout << m1[1] << endl << m1.at(2) << endl;

    return 0;
}