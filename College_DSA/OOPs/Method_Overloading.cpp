#include<bits/stdc++.h>
using namespace std;

/*// Wrongful practice because f = v + g + h; wouldn't work properly.
class Vector2D
{
    public:
        int x, y;
        Vector2D(int x = 0, int y = 0) : x(x), y(y) {}

        // MISTAKE 1: Modifying 'this'. Addition should NOT change the original object!
        // MISTAKE 2: Returning by reference to a local variable (Dangling reference!)
        Vector2D &operator+(Vector2D other)
        {
            this->x += other.x;
            this->y += other.y;
            return *this;
        }
};

int main()
{
    Vector2D v(2, 3);
    Vector2D g(4, 5);
    Vector2D f = v + g;
    cout << f.x << endl << f.y << endl;
    return 0;
}*/

class Vector2D
{
private: // Data should be private!
    int x, y;

public:
    Vector2D(int x = 0, int y = 0) : x(x), y(y) {}

        // 1. Return by VALUE (creating a new object)
        // 2. Argument is passed by CONST REFERENCE (avoids unnecessary copying, guarantees
        // we don't modify 'other')
        // 3. The function itself is CONST (guarantees we don't modify 'this' object)
    Vector2D operator+(const Vector2D &other) const
    {
        return Vector2D(this->x + other.x, this->y + other.y);
    }

    void print() const { cout << "(" << x << ", " << y << ")\n"; }
};


/* class Stringwrapper
{
    public:
        string s;
        Stringwrapper(string s) : s(s) {};

        Stringwrapper operator+(const Stringwrapper& obj) const 
        {
            return Stringwrapper(s + " " + obj.s);
        }
}; */

int main()
{
    const Vector2D v1(2, 3);
    Vector2D v2(4, 5);
    Vector2D v3(3, 45);
    Vector2D v4 = v1 + v2 + v3; // Translated to: v1.operator+(v2);
    v1.print();
    v2.print();
    v3.print();
    v4.print();            // Output: (6, 8)
    return 0;
}


/* // stringwrapper main fun
int main()
{
    const Stringwrapper s("karan");
    Stringwrapper b("soni");
    Stringwrapper c = s + b;
    cout << c.s << endl;
    return 0;
} */

/* class ModInt {
    long long val;
    long long MOD = 1e9 + 7;
public:
    ModInt(long long v) : val(v % MOD) {};

    ModInt operator+(const ModInt& rhs) const {
        ModInt result;
        result.val = (this->val + rhs.val) % MOD;
        return result;
    }
}; */