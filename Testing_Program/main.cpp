#include <iostream>

using namespace std;

int fact(int n)
{
    if(n == 0)
    {
        return 1;
    }
    return (n * fact(n-1));
}

int main() {
    cout << "OUt of the loop" << endl;
    while(4<4)
    {
        cout << "printing" << endl;
    }
    cout << "OUt of the loop" << endl;
    return 0;
}
