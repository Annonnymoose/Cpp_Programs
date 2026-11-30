#include <bits/stdc++.h>
using namespace std;

// 1. CLASS WITH SHALLOW COPY CONSTRUCTOR
class ShallowBox
{
public:
    int *data;

    ShallowBox(int val)
    {
        data = new int(val);
    }

    // Shallow Copy Constructor: Copies only the pointer address
    ShallowBox(const ShallowBox &other)
    {
        data = other.data;
    }

    // Note: Destructor is omitted here ONLY so the program doesn't crash
    // immediately and can finish printing the rest of main().
};

// 2. CLASS WITH DEEP COPY CONSTRUCTOR
class DeepBox
{
public:
    int *data;

    DeepBox(int val)
    {
        data = new int(val);
    }

    // Deep Copy Constructor: Allocates new memory and copies the actual value
    DeepBox(const DeepBox &other)
    {
        data = new int(*other.data);
    }

    // Safe to delete because each object owns its own separate memory
    ~DeepBox()
    {
        delete data;
    }
};

int main()
{
    cout << "=== 1. SHALLOW COPY TEST ===" << endl;
    ShallowBox s1(10);
    ShallowBox s2 = s1; // Calls Shallow Copy Constructor

    cout << "Before change -> s1: " << *s1.data << ", s2: " << *s2.data << endl;
    cout << "Memory addresses -> s1.data: " << s1.data << " | s2.data: " << s2.data << " (SAME!)" << endl;

    *s2.data = 99; // Modifying s2 accidentally corrupts s1!
    cout << "After changing s2 to 99 -> s1: " << *s1.data << ", s2: " << *s2.data << endl;

    cout << "\n=== 2. DEEP COPY TEST ===" << endl;
    DeepBox d1(10);
    DeepBox d2 = d1; // Calls Deep Copy Constructor

    cout << "Before change -> d1: " << *d1.data << ", d2: " << *d2.data << endl;
    cout << "Memory addresses -> d1.data: " << d1.data << " | d2.data: " << d2.data << " (DIFFERENT!)" << endl;

    *d2.data = 99; // Modifying d2 leaves d1 completely safe
    cout << "After changing d2 to 99 -> d1: " << *d1.data << ", d2: " << *d2.data << endl;

    return 0;
}
