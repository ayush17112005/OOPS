#include <bits/stdc++.h>
using namespace std;

class Complex
{
private:
    int real, img;

public:
    Complex() {}

    Complex(int real, int img) : real(real), img(img) {}

    // syntax for operator overloading: return_type operator symbol (argument_list)
    Complex operator+(Complex &c)
    {
        Complex ans;
        ans.real = real + c.real;
        ans.img = img + c.img;
        return ans;
        // so here real and img are the real and img of the object which is calling the + operator function
    }
    void display()
    {
        cout << real << " + i" << img << endl;
    }
};

int main()
{
    Complex c1(3, 4);
    Complex c2(5, 6);
    c1.display();
    c2.display();
    // c1 + c2; this will throw an error as + operator is not defined for Complex class so we need to tell the + operator how to add two Complex numbers
    // this is done through operator overloading
    // also c1 + c2 means c1.operator+(c2)(like c1 is calling the + operator function with c2 as argument)
    Complex c3 = c1 + c2; // this will work fine now
    c3.display();
    return 0;
}

// Note: we can overload most of the operators in C++ but we cannot overload
// some operators like .(dot operator), ::(scope resolution operator), sizeof, ?: (ternary operator) etc.