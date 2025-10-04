#include <bits/stdc++.h>
using namespace std;

class Person
{
protected:
    string name;

public:
    void introduce()
    {
        cout << "Hello my name is " << name << endl;
    }
};

// Employee inherits from Person
class Employee : public Person
{
protected:
    int salary;

public:
    void monthlySalary()
    {
        cout << "My monthly salary is " << salary << endl;
    }
};

// Manager inherits from Employee
class Manager : public Employee
{
protected:
    string department;

public:
    Manager(string name, int salary, string department)
    {
        this->name = name;
        this->salary = salary;
        this->department = department;
    }

    void work()
    {
        cout << "I manage the " << department << " department." << endl;
    }
};

// This is the example of Multi-level Inheritance
int main()
{
    Manager m("Alice", 5000, "HR");
    m.introduce();
    m.monthlySalary();
    m.work();
    return 0;
}