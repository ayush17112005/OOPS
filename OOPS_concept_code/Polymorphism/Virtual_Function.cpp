#include <bits/stdc++.h>
using namespace std;

class Animal
{
public:
    // so this virtual keyword is used to tell the compiler that we are going to override this function in the derived class
    // this virtual function also tells the function that this function is to be resolved at runtime
    virtual void speak()
    {
        cout << "Animal speaks" << endl;
    }
};

class Dog : public Animal
{
public:
    void speak()
    {
        cout << "Dog barks" << endl;
    }

    void roti()
    {
        cout << "Dog eats roti" << endl;
    }
};

class Cat : public Animal
{
public:
    void speak()
    {
        cout << "Cat meows" << endl;
    }
};

int main()
{
    Animal *a;     // this is a base class pointer
    a = new Dog(); // pointing to a derived class object, this will be allocated at runtime
    a->speak();    // It calls the derived class function, not the base class function(because it is decided at the compile time)
    // a->speak(); // It is calling the base class function because a ek pointer hai animal type ka aur ye animal type ke object ko point kar raha hai

    // a->roti(); // this will give an error because the base class pointer can only access the base class members

    cout << "------------------------------------------------" << endl;
    // now we will see the use of vector to store multiple objects of different derived classes and
    // this thing
    Animal *b;
    vector<Animal *> v;
    v.push_back(new Dog());
    v.push_back(new Cat()); // this is also possible because cat is also derived from animal
    v.push_back(new Animal());
    v.push_back(new Dog());
    v.push_back(new Cat());
    for (int i = 0; i < v.size(); i++)
    {
        v[i]->speak(); // this will call the respective speak function of the derived class
    }
}