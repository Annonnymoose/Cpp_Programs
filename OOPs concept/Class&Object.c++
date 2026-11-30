#include<iostream>
using namespace std;

class Hero
{
private:
    int hi;
    int jl;


public:
    Hero()
    {
        cout << "Constructor Called" << endl;
        hi = 0;
        jl = 0;
    }
    void Input(int hi, int jl)
    {
        this->hi = hi;
        this->jl = jl;
    }
    void Display()
    {
        cout << hi << endl;
        cout << jl << endl;
    }
};

int main()
{
    // Static allocation
    Hero h;
    h.Input(10,20);
    h.Display();



/*    // Dynamica Allocation
    Hero *k = new Hero;
    int *i = new int;
    *i = 50;
    cout << *i << endl;
    k->Input(200,33);
    k->Display();*/


    return 0;
}