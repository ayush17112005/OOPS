#include <bits/stdc++.h>
using namespace std;

// Also see that we are binding the members and the functions in the class so this is called encapsulation as well :)
class Customer
{
    string name;
    int account_number;
    int balance;

public:
    // These are the static members and they are shared among all the objects of the class(they are related to class not to the object)
    static int total_customers;
    static int total_balance;
    Customer(string name, int account_number, int balance)
    {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
        total_customers++;
        total_balance += balance;
    }

    // this is the static member function it can access only static members of the class
    static void display()
    {
        cout << "Total Customers: " << total_customers << endl;
        cout << "Total Balance: " << total_balance << endl;
    }

    // Hey see here we are hiding the implementation of the deposit and withdraw functions from the user and this is called abstraction :)
    void deposit(int amount)
    {
        if (amount > 0)
        {
            balance += amount;
            total_balance += amount;
        }
        else
        {
            cout << "Invalid deposit amount." << endl;
        }
    }
    void withdraw(int amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            total_balance -= amount;
        }
        else
        {
            cout << "Invalid withdraw amount." << endl;
        }
    }
};

// Initializing the static members;
int Customer::total_customers = 0;
int Customer::total_balance = 0;

int main()
{
    Customer c1("Alice", 1, 500);
    Customer c2("Bob", 2, 1000);

    // Also look here we are depositing the money and we don't care how the deposit function is implemented and this is called abstraction :)
    // Example of Abstraction
    c1.deposit(200);
    c2.withdraw(300);
    Customer::display();
    return 0;
}