#include<iostream>
#include<cctype>
using namespace std;

void Iterate(char *st)
{
    while(*st != '\0')
    {
        char c = *st;
        cout << c << endl;
        st++;
    }
}

void Pattern(char *st)
{
    for(*st<='\0'; st++;)
    {
        char c = *st;
        for(int j)
    }
}

int main()
{
    char name[] = "Karan";
//    Iterate(name);
    Pattern(name);
    return 0;
}