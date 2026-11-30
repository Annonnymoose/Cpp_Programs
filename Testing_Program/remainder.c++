#include<iostream>
#include<cmath>
using namespace std;

long long int sumOrProduct(long long int n, long long int q)
{
    long long int sum=0;
    long long int product=1;
    if(q == 1)
    {
        for(int i = 1; i<=n; i++)
        {
            sum += i;
        }
    }
    else if(q == 2)
    {
        for(int i = 1; i<=n; i++)
        {
            product *= i;
        }
    }
    if(q == 1)
    {
        return sum;
    }
    else
    {
        return product % 10^9+7;
    }


}

int main()
{
    long long int a = sumOrProduct(23 , 2);
    cout << a << endl;
    return 0;
}