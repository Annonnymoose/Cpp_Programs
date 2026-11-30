#include <iostream>
using namespace std;

// Base class
class Payment {
public:
    // Virtual function representing polymorphism
    virtual void processPayment() = 0; 
    virtual ~Payment() {}
};

// Derived classes implementing specific payment methods
class UPIPayment : public Payment {
public:
    void processPayment() override {
        cout << "Processing payment via UPI...\n";
    }
};

class CreditCardPayment : public Payment {
public:
    void processPayment() override {
        cout << "Processing payment via Credit Card...\n";
    }
};

class NetBankingPayment : public Payment {
public:
    void processPayment() override {
        cout << "Processing payment via Net Banking...\n";
    }
};

int main() {
    // Array of base class pointers
    Payment* payments[3];
    
    payments[0] = new UPIPayment();
    payments[1] = new CreditCardPayment();
    payments[2] = new NetBankingPayment();
    
    // Executing overridden methods polymorphically
    for(int i = 0; i < 3; i++) {
        payments[i]->processPayment();
        delete payments[i];
    }
    
    return 0;
}