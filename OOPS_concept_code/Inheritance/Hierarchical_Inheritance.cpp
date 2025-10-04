#include <bits/stdc++.h>
using namespace std;

class Human
{
protected:
    string name;
    int age;

public:
    // Human()
    // {
    //     cout << "Hello Human " << endl;
    // }
    Human(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
    void work()
    {
        cout << "Hello World I'm Working" << endl;
    }

    void display()
    {
        cout << "Name of Human: " << name << endl;
        cout << "Age of Human: " << age << endl;
    }
};

// This is the single level inheritance
class Student : public Human
{
private:
    int roll_no;
    int fees;

public:
    // Student()
    // {
    //     cout << " Hello Student " << endl;
    // }
    Student(string name, int age, int roll_no, int fees) : Human(name, age)
    {
        this->roll_no = roll_no;
        this->fees = fees;
    }

    void display()
    {
        cout << "Student Details: " << endl;
        cout << "Name of Student: " << name << endl;
        cout << "Age of Student: " << age << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Fees: " << fees << endl;
    }
};

class Teacher : public Human
{
    int salary;

public:
    Teacher(int salary, string name, int age) : Human(name, age)
    {
        this->salary = salary;
    }

    void display()
    {
        cout << "Teacher Details: " << endl;
        cout << "Name of Teacher: " << name << endl;
        cout << "Age of Teacher: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

// how the base class is inherited by two derived class: this is called the hierarchical inheritance

int main()
{
    Student s1("Ankit", 21, 101, 50000);
    s1.display();
    Teacher t1(50000, "Mr. Sharma", 40);
    t1.display();
}