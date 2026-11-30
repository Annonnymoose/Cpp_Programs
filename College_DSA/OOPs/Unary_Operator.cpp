#include<bits/stdc++.h>
using namespace std;

class Counter
{
private:
    int count;

public:
    Counter(int c = 0) : count(c) {}

    // PREFIX: ++obj
    // 1. Modifies the object.
    // 2. Returns the object by REFERENCE (so we can chain ++++obj).
    Counter &operator++()
    {
        this->count += 1;
        return *this;
    }

    // POSTFIX: obj++
    // 1. Takes a dummy 'int' so the compiler knows it's postfix.
    // 2. Must return by VALUE (because we are returning a temporary copy of the old state).
    Counter operator++(int)
    {
        Counter old_state = *this; // Save current state
        this->count += 1;          // Increment actual object
        return old_state;          // Return the saved state
    }

    // Add and assign operator with n value
    Counter &operator+=(int n) noexcept
    {
        count += n;
        return *this;
    }

    Counter &operator-=(int n) noexcept
    {
        count -= n;
        return *this;
    }

    // Explicit bool conversion: allows 'if (c)' to check if count is non-zero
    explicit operator bool() const noexcept
    {
        return count != 0;
    }

    //C++ 20 Spaceship operator: auto - generates ==, !=, <, <=, >, >= 
    auto operator<=>(const Counter &) const = default;

    int get() const { return count; }
};
    
int main ()
{
    Counter c(10);
    c+=5;
    Counter b(49);
    if(b !=                                                                                                     c)
    {
        cout << "B is greater than C" << endl;
    }
    else
    {
        cout << c.get() << endl;
    }
    
    return 0;
}