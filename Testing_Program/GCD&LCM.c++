#include<iostream>
using namespace std;

int min (int a, int b)
{
    if (a > b)
        return b;
    else
        return a;
}
int gcd(int a, int b)
{
    int res =0;
    for(int i=1; i<= min(a,b); i++)
    {
        if (a % i == 0 && b%i == 0)
        {
            res = i;
        }
    }
    return res;
}
int lcm(int a, int b)
{
    return ((a*b) / gcd(a,b));
}
int main(){
    int a = 10, b =12;
    cout << gcd(a,b) << endl;
    cout << lcm(a,b) << endl;
    return 0;
}