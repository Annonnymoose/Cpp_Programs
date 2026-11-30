#include <iostream>
#include <string>
using namespace std;

// Base class
class Employee {
protected:
    string name;
    int id;

public:
    Employee(string n, int i) : name(n), id(i) {}
};

// Derived class 1
class Manager : public Employee {
private:
    int teamSize;

public:
    Manager(string n, int i, int t) : Employee(n, i), teamSize(t) {}

    void display_Manager() {
        cout << "Manager Details:" << endl;
        cout << "Name: " << name << "\nID: " << id << "\nTeam Size: " << teamSize << "\n\n";
    }
};

// Derived class 2
class Developer : public Employee {
private:
    string programmingLanguage;

public:
    Developer(string n, int i, string lang) : Employee(n, i), programmingLanguage(lang) {}

    void display_Developer() {
        cout << "Developer Details:" << endl;
        cout << "Name: " << name << "\nID: " << id << "\nLanguage: " << programmingLanguage << "\n\n";
    }
};

int main() {
    Manager mgr("Alice", 101, 5);
    Developer dev("Bob", 102, "C++");

    mgr.display_Manager();
    dev.display_Developer();

    return 0;
}