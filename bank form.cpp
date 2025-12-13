#include <iostream>
#include <string>
using namespace std;

class BankAccount {
protected:
    string accountHolder;
    double balance;

public:
    BankAccount(string name, double bal = 0.0)
        : accountHolder(name), balance(bal) {}

    
    virtual void deposit(double amount) {
        balance += amount;
    }

    virtual void withdraw(double amount) {
        if (amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient balance!" << endl;
    }

   
    BankAccount& operator+=(double amount) {
        deposit(amount);
        return *this;
    }

    BankAccount& operator-=(double amount) {
        withdraw(amount);
        return *this;
    }

    virtual void display() const {
        cout << "Account Holder: " << accountHolder
             << ", Balance: " << balance << endl;
    }

    virtual ~BankAccount() {}
};


class SavingsAccount : public BankAccount {
    double interestRate; 

public:
    SavingsAccount(string name, double bal, double rate)
        : BankAccount(name, bal), interestRate(rate) {}

    void deposit(double amount) override {
        double interest = amount * interestRate / 100;
        balance += amount + interest;
    }

    void display() const override {
        cout << "[Savings] ";
        BankAccount::display();
    }
};


class CurrentAccount : public BankAccount {
    double overdraftLimit;

public:
    CurrentAccount(string name, double bal, double limit)
        : BankAccount(name, bal), overdraftLimit(limit) {}

    void withdraw(double amount) override {
        if (amount <= balance + overdraftLimit)
            balance -= amount;
        else
            cout << "Overdraft limit exceeded!" << endl;
    }

    void display() const override {
        cout << "[Current] ";
        BankAccount::display();
    }
};


int main() {
    SavingsAccount sa("Alice", 1000.0, 5.0);  
    CurrentAccount ca("Bob", 500.0, 200.0);    

    sa += 1000;     

    ca += 200;      
    ca -= 800;      

    sa.display();
    ca.display();

    return 0;
}

