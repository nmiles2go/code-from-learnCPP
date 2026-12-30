/* References are aliases for an existing object.
What are aliases, I ask?

Merriam Webster defines alias as "a descriptive or familiar name given instead of or in addition
to the one belonging to an individual."

A reference is essentially identical to the object being referenced.

An Lvalue reference is a reference to an already existing lvalue (such as a variable).

If non-const lvalue references could be bound to non-modifiable (const) lvalues or rvalues, 
then you would be able to change those values through the reference, which would be a violation of their const-ness.


*/

#include <iostream>

int main()
{
    int x { 5 };

    {
        int& ref { x };   // ref is a reference to x
        std::cout << ref << '\n'; // prints value of ref (5)
    } // ref is destroyed here -- x is unaware of this

    std::cout << x << '\n'; // prints value of x (5)

    return 0;
} // x destroyed here