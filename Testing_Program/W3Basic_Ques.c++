#include<iostream>
using namespace std;

int close(int a, int b)
{
    return ((100-a) == (100-b) ? 0 : ((100-a) < (100-b) ? a : b));
}

int main()
{
    int a = 99, b = 70;
    int res = close(a, b);
    if (res != 0)
    {
        cout << "The closest number is : " << res << endl;
    }
    else
    {
        cout << "0" << endl;
    }
    return 0;
}