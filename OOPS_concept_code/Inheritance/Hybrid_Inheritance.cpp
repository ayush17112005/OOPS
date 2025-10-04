#include <bits/stdc++.h>
using namespace std;

// student
// boy
// girl
// male
// female

class Student
{
public:
    void print()
    {
        cout << "I am a student" << endl;
    }
};

class Male
{
public:
    void MalePrint()
    {
        cout << "I'm Male" << endl;
    }
};

class Female
{
public:
    void FemalePrint()
    {
        cout << "I'm Female" << endl;
    }
};

// Multiple Inheritance + Hierarchical Inheritance = Hybrid Inheritance
class Boy : public Student, public Male
{
public:
    void BoyPrint()
    {
        cout << "I'm a Boy" << endl;
    }
};

class Girl : public Student, public Female
{
public:
    void GirlPrint()
    {
        cout << "I'm a Girl" << endl;
    }
};
// Here above are the example of the Hybrid Inheritance look how we combine the two types of inheritance (Hierarchical and Multiple Inheritance)
int main()
{
    Boy b;
    b.print();
    b.MalePrint();
    b.BoyPrint();

    Girl g;
    g.print();
    g.FemalePrint();
    g.GirlPrint();
}