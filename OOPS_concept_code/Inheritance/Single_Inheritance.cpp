#include <bits/stdc++.h>
using namespace std;

class Human
{
protected:
    string name;
    int age;

public:
    Human()
    {
        cout << "Hello Human " << endl;
    }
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
    Student()
    {
        cout << " Hello Student " << endl;
    }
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

int main()
{
    // Student s1; // By doing this the constructor of the base class(Human) will be called first
    // and then the derived class(Student) constructor will be called
    Student s2("Ravi", 21, 101, 50000);

    // Now we have display function in both the base class(Human) and derived class(Student)
    // but the display function of the derived class(Student) will be called here
    // because the object is of the derived class(Student) display function is overriding the base class(Human) display function
    // if we will remove the display function from the derived class(student)
    // then the display function of the base class(Human) will be called.
    s2.display();
    // s2.work(); // This function is inherited from the base class(Human)
}