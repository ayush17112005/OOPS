// Polymorphism: The ability of a function or method to operate in different ways based on the input or the object it is acting upon.
#include <bits/stdc++.h>
using namespace std;

class Area
{
public:
    float area(int r)
    {
        return 3.14 * r * r;
    }

    float area(int l, int b)
    {
        return l * b;
    }
};
// This is the example of the compile time polymorphism (function overloading)
// Function overloading is a feature that allows us to have more than one function with the same name
//  in the same scope, but with different parameters.
// It will be decided at the compile time which function to call based on the arguments passed to the function.
int main()
{
    Area a1;
    Area a2;
    cout << "Area of Circle: " << a1.area(5) << endl;
    cout << "Area of Rectangle: " << a2.area(5, 6) << endl;
    return 0;
}