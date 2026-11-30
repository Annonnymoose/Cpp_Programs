#include<bits/stdc++.h>
#include<string>
using namespace std;
#define max 3
class Student
{
    string name;
    int roll_no;
    int cgp;
    string course[max];
public:
    void Enter_Details()
    {
        cout << "Enter your name:";
        cin >> name;

        cout << "Enter your roll number:";
        cin >> roll_no;

        cout << "Enter the CGPA:";
        cin >> cgp;

        cout << "Enter the courses you're registered:" << endl;
        for(int i = 0; i<max; i++)
        {
            cin >> course[i];
        }
        cout << endl;
    }
    void Show()
    {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll_no << endl;
        cout << "CGPA: " << cgp << endl;
        cout << "Courses Enrolled in: " << endl;
        for(int i = 0; i<max; i++)
        {
            cout << course[i] << "\t";
        }
        cout << endl;
    }
    void Update()
    {
        cout << "What do you want to update: " << endl;
        cout << "0. Everything." << endl;
        cout << "1. Name" << endl;
        cout << "2. Roll Number" << endl;
        cout << "3. CGPA" << endl;
        cout << "4. Courses" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose the number in front of the options:";
        int n;
        cin >> n;
        switch(n)
        {
            case 0:
                cout << "Enter your name:";
                getline(cin, name);

                cout << "Enter your roll number:";
                cin >> roll_no;

                cout << "Enter the CGPA:";
                cin >> cgp;

                cout << "Enter the courses you're registered:" << endl;
                for(int i = 0; i<max; i++)
                {
                    cin >> course[i];
                }
                cout << endl;
                break;
            case 1:
                cout << "Enter your name:";
                getline(cin, name);
                break;
            case 2:
                cout << "Enter your roll number:";
                cin >> roll_no;
                break;
            case 3:
                cout << "Enter the CGPA:";
                cin >> cgp;
                break;
            case 4:
                cout << "Enter the courses you're registered:" << endl;
                for(int i = 0; i<max; i++)
                {
                    cin >> course[i];
                }
                cout << endl;
                break;
            default:
                cout << "Exiting...." << endl;
                break;
        }
    }// end of Update of function.
};

int main() {
    Student st[max];
    cout << "Enter student details: " << endl;
    int op = 0;
    int cnt = 0;
    while(op != -1)
    {
        cout << "Enter your options:" << endl;
        cout << "1. Create Entry" << endl;
        cout << "2. Show Entry" << endl;
        cout << "3. Update Entry" << endl;
        cout << "-1 for exit." << endl;
        cout << "Enter your choice :" << endl;
        cin >> op;
        switch (op)
        {
            case 1:
                if(cnt>max)
                {
                    exit(0);
                }
                else
                {
                    st[cnt].Enter_Details();
                    cnt++;
                }
                break;
            case 2:
                int k;
                cout << "Enter the student no. you want to see the details or -1 for all" << endl;
                cin >> k;
                if(k == -1)
                {
                    for (int i = 0; i < cnt; i++)
                    {
                        st[i].Show();
                        cout << endl;
                    }
                }
                else
                {
                    st[--k].Show();
                }
                break;
            case 3:
                cout << "Enter the number you want to update : ";
                int num;
                cin >> num;
                st[--num].Update();
                break;
            case 4:
                cout << "Enter a number you want to delete:";
                int a;
                cin >> a;
                for(int i = 0; i<=a; i++)
                {
                    for(int j=i; j<max; j++)
                    {
                        st[j] = st[j+1];
                    }
                    break;
                }
            default:
                cout << "Exiting...." << endl;
                op = -1;
                break;
        }
    }
    return 0;
}