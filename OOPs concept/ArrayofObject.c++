#include<iostream>
using namespace std;
class Accounts
{
public:
    string name;
    int acc, bal;
    void putData(string n, int ac, int bl)
    {
        this -> name = n;
        this -> acc = ac;
        this -> bal = bl;
    }
    void show()
    {
        cout << name << endl << acc << endl << bal << endl;
    }
};
int main()
{
    Accounts acc[2];
    for(int i=0; i<2; i++)
    {
        acc[i].putData("K",33, 4438);
    }
    for(int i=0; i<2; i++)
    {
        acc[i].show();
    }

}