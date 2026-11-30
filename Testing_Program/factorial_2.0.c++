#include<iostream>
using namespace std;

int main()
{
    long long int fact = 1;
    int num = 212;
    for (int i = 1; i <= num ; i++)
    {
        fact *= i;
    }
    cout << fact << endl;
    return 0;
}