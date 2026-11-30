#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
    char dir = 'a';
    int x = 0, y = 0;
    cout << "Press x to quit " << endl;

    while (dir != 'x')
    {
        cout << "Your location is : " << x << " ," << y << endl;
        cout << "Where you want to go (n, s, e, w): " ;
        dir = getch();
        switch(dir)
        {
            case 'n': y--; break;
            case 's': y++; break;
            case 'e': x++; break;
            case 'w': x--; break;
            default: cout << "Exiting " << endl;
        }
    }
    return 0;
}