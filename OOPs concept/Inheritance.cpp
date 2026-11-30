#include <bits/stdc++.h>
using namespace std;

class Student
{
protected:
    int roll;
    string name;

public:
    Student(int r, string n)
    {
        roll = r;
        name = n;
    }
    virtual void displayStudent()
    {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
    }
};

class Academic : virtual public Student
{
protected:
    double academicMarks;

public:
    Academic(double acad, int r, string n) : Student(r, n), academicMarks(acad) {};
};

class Sports : virtual public Student
{
protected:
    double sportsScore;

public:
    Sports(double s, int r, string n) : Student(r, n), sportsScore(s) {};
};

class Result : public Academic, public Sports
{
private:
    double totalScore;

public:
    Result(double ss, double am, int r, string n) : Student(r, n), Academic(am, r, n), Sports(ss, r, n) {};
    void displayStudent()
    {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Sports Marks: " << sportsScore << endl;
        cout << "Academic Marks: " << academicMarks << endl;
        totalScore = sportsScore + academicMarks;
        cout << "Total Score: " << totalScore << endl;
    }
};

int main()
{
    Result r(13.34, 23.34, 1, "Karan");
    r.displayStudent();
    return 0;
}
