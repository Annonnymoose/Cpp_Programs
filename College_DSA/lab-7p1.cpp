// #include <iostream>
// using namespace std;

// class Device {
//  public:
//   Device() { cout << "Device Constructor" << endl; }
//   ~Device() { cout << "Device Destructor" << endl; }
// };

// class Computer : public Device {
//  public:
//   Computer() { cout << "Computer Constructor" << endl; }
//   ~Computer() { cout << "Computer Destructor" << endl; }
// };

// class Laptop : public Computer {
//  public:
//   Laptop(int id) {
//     cout << "Laptop Constructor" << endl;
//     cout << "Device ID: " << id << endl;
//   }
//   ~Laptop() { cout << "Laptop Destructor" << endl; }
// };

// int main() {
//   string name;
//   cin >> name;
//   int id;
//   cin >> id;
//   Laptop laptop(id);

//   return 0;
// }

// #include <iostream>
// #include <iomanip>
// using namespace std;

// class Account
// {
// private:
//   int accountNumber;

// protected:
//   double balance;

// public:
//   int getAccountNumber()
//   {
//     return accountNumber;
//   }
//   void setAccountNumber(int ac_number)
//   {
//     accountNumber = ac_number;
//   }
// };



// class Savings : public Account
// {
// public:
//   Savings(int ini_balance, int ac_number)
//   {
//     balance = ini_balance;
//     setAccountNumber(ac_number);
//     cout << "Account Number: " << getAccountNumber() << endl;
//     cout << "Account Type: Saving" << endl;
//     finalBalance();
//   }
//   void finalBalance()
//   {
//     double interest = balance * 0.05;
//     balance += interest;
//     cout << fixed << setprecision(2);
//     cout << "Final Balance: " << balance << endl;
//   }
// };


// class Current : public Account
// {
// public:
//   Current(int ini_balance, int ac_number)
//   {
//     balance = ini_balance;
//     setAccountNumber(ac_number);
//     cout << "Account Number: " << getAccountNumber() << endl;
//     cout << "Account Type: Current" << endl;
//     currentBalance();
//   }
//   void currentBalance()
//   {
//     balance -= 500;
//     cout << fixed << setprecision(2);
//     cout << "Final Balance: " << balance << endl;
//   }
// };



// int main()
// {
//   int accountNumber;
//   cin >> accountNumber;

//   int initialBalance;
//   cin >> initialBalance;

//   short accountType;
//   cin >> accountType;

//   if (accountType == 1)
//   {
//     Savings savingsAccount(initialBalance, accountNumber);
//   }
//   else if (accountType == 2)
//   {
//     Current currentAccount(initialBalance, accountNumber);
//   }
//   else
//   {
//     cout << "Not valid account type..!!";
//   }
//   return 0;
// }



#include <iostream>
#include <iomanip>
using namespace std;

class Employee
{
  int id;
protected:
  string name;


  public:

  void setName(string name)
  {
    this -> name = name;
  }
  void getName()
  {
    cout << "Name: " << name << endl;
  }
  void setId(int a)
  {
    id = a;
  }
  int getID()
  {
    return id;
  }

};

class PermamentEmployee : public Employee
{
  protected:
    double basicsalary;
    public: 
    void setBaseSalary(long int sal)
    {
      basicsalary = sal;
    }
};

class Payroll : public PermamentEmployee
{
  public:
  void finalSalary()
  {
    double HRA = basicsalary * 0.2;
    double DA = basicsalary * 0.1;
    double finalSalary = HRA + DA + basicsalary;
    cout << fixed << setprecision(2);
    cout << "Name: " << name << endl;
    cout << "Id: " << getID() << endl;
    cout << "Basic Salary: " << basicsalary << endl;
    cout << "Final Salary: " << finalSalary << endl;
  }
};

int main()
{
  string name;
  int id;
  long int baseSalary;

  cin >> name;
  cin >> id;
  cin >> baseSalary;


  Payroll pr;

  pr.setBaseSalary(baseSalary);
  pr.setId(id);
  pr.finalSalary();
  return 0;
}