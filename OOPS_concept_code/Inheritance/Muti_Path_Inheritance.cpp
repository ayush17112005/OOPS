#include <bits/stdc++.h>
using namespace std;

class Human
{
public:
    string name;

    void display()
    {
        cout << "My name is " << name << endl;
    }
};

class Engineer : public virtual Human
{
protected:
    string specialization;

public:
    Engineer() {}
    Engineer(string spec) : specialization(spec) {}

    void work()
    {
        cout << "Working as an Engineer and have specialization in " << specialization << endl;
    }
};

class ChessPlayer : public virtual Human
{
protected:
    int rating;

public:
    ChessPlayer() {}
    ChessPlayer(int rating) : rating(rating) {};

    void playChess()
    {
        cout << "Playing chess as a hobbie with a rating " << rating << endl;
    }
};

class EngineerChessPlayer : public Engineer, public ChessPlayer
{
protected:
    int salary;

public:
    EngineerChessPlayer(string name, string spec, int rating, int salary)
    {
        // Ambiguity here because both Engineer and ChessPlayer have their own copy of Human class
        // So to resolve this ambiguity we use virtual inheritance
        // this virtual keyword tells that from both the classes only one copy of the Human class will be inherited
        this->name = name;
        this->specialization = spec;
        this->rating = rating;
        this->salary = salary;
    }

    void introduce()
    {
        cout << "Hi I'm " << name << endl;
        work();
        playChess();
    }
};

int main()
{
    EngineerChessPlayer ecp("Ayushman Saxena", "Metallurgical and Materials Engineering", 1040, 50000);
    ecp.introduce();
    ecp.display();
}