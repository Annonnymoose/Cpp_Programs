#include <iostream>
#include<math.h>
using namespace std;

int fib(int n)
{
    if (n < 2)
    {
        return n;
    }
    else
    {
        return (fib(n-1) + fib(n-2));
    }
}

int main()
{
//    int num = 0;
//    cout << "Enter a range : ";
//    cin >> num;
//    cout << "Fibonaci series is : " << endl;
//    for (int i = 0; i < num; i++)
//    {
//        cout << " " << fib(i) << endl;
//    }



    int fact = 1;
    int num = 212;
    for (int i = 1; i <= num ; i++)
    {
        fact *= i;
    }

    cout << fact % (1000000000 + 7) << endl;
    return 0;
}