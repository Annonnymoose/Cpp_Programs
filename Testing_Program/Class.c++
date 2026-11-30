#include<iostream>
using namespace std;

class Hello
{
private:
    struct str
    {
        int id;
        string name;
        string Pnumber;
        char grade = ' ';
    }str;

public:
    void getdata();
    void showdata();
};

void Hello::getdata()
{
    cout << "Enter your id           : ";
    cin >> str.id;
    cout << "Enter your name         : ";
    cin >> str.name;
    cout << "Enter your Phone number : ";
    cin >> str.Pnumber;
    cout << "Enter your grade        : ";
    cin >> str.grade;
}

void Hello::showdata()
{
    cout << "Your details are :" << endl;
    cout << "ID           : " << str.id << endl;
    cout << "Name         : " << str.name << endl;
    cout << "Phone number : " << str.Pnumber << endl;
    cout << "Grade        : " << str.grade << endl;
}

int main()
{
    Hello hi;
    hi.getdata();
    hi.showdata();
    return 0;
}