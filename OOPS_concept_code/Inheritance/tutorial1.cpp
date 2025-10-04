#include <bits/stdc++.h>
using namespace std;

class Human
{
    string Religion, color;

    // So these variables are either can be accessed by the member functions of this class or by the derived classes
    // But cannot be accessed directly using the objects of this class or derived classes
protected:
    string name;
    int age;
    int wt;
};

// Students inheriting from Humans in the protected way means
class Student : protected Human
{
private:
    int roll_no;
    int fees;

public:
    Student(string name, int age, int wt, int roll_no, int fees)
    {
        this->name = name;
        this->age = age;
        this->wt = wt;
        this->roll_no = roll_no;
        this->fees = fees;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Weight: " << wt << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Fees: " << fees << endl;
    }
};

// Teacher inheriting from Humans in the protected way means
class Teacher : protected Human
{
private:
    int id;
    int salary;

public:
    Teacher(string name, int age, int wt, int id, int salary)
    {
        this->name = name;
        this->age = age;
        this->wt = wt;
        this->id = id;
        this->salary = salary;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Weight: " << wt << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    Student s("John", 20, 70, 101, 1500);
    s.display();

    Teacher t("Dr. Smith", 45, 80, 201, 5000);
    t.display();

    return 0;
}
// Protected members of Human become protected members of Student and Teacher
// Hence, they cannot be accessed directly using the objects of Student and Teacher classes