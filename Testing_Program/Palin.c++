#include<iostream>
using namespace std;

bool isPalindrome(int x) {
    int rem, ans, num = x;
    while (x != 0)
    {
        rem = x%10;
        ans = ans * 10 + rem;
        x/=10;
    }
    if(num == ans)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int a = 121;
    if(isPalindrome(a))
    {
        cout << "yes";
    }
    else
    {
        cout << "No";
    }
    return 0;
}