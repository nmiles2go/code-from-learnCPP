/*

1. The cost of parameter initialization:

    a) Pass by Value: Initialization means Copying.
        The cost of copying an object is generally proportional to two things:
            i) Object size: Bigger object, more time required to copy.
           ii) Any additional setup costs. Some class types do additional setup when they are instantiated
               (e.g. such as opening a file or database, or allocating a certain amount of dynamic memory to hold
               an object of a variable size). These setup costs must be paid each time an object is copied.

    b) Binding a reference to an object is always fast (about the same speed as copying a fundamental type).

2) Cost of Accessing Parameters:

    a) Pass by value: Usually provides faster access because the value can be stored directly in a CPU register or RAM.

    b) Pass by reference: May require an additional memory access to locate the original object.

3) Compiler Optimization:

    a) Pass by value: Allows better optimization because the copied object cannot cause aliasing with the original.

    b) Pass by reference: May limit optimization because multiple references or pointers could access the same object (aliasing).

4) When Should We Use Each?


        Pass by Value                           Pass by Reference

    a)  Cheap-to-copy objects                   Expensive-to-copy objects
    b)  Fundamental types (int, double, char)   Large class objects
    c)  Small objects like std::string_view     Objects with significant copying costs

5) An object is generally considered cheap to copy if:

    It occupies 2 or fewer words of memory.
    It has no additional setup costs when copied.
    A word is approximately the size of a memory address.

Best practices:

Favor passing by const reference over passing by non-const reference unless you have a specific reason to do otherwise 
(e.g. the function needs to change the value of an argument).

As a rule of thumb, pass fundamental types by value and class types by const reference.
If you aren’t sure what to do, pass by const reference, as you’re less likely to encounter unexpected behavior.

Prefer passing strings using std::string_view (by value) instead of const std::string&, unless your function 
calls other functions that require C-style strings or std::string parameters.
*/

#include <iostream>

// Function-like macro that evaluates to true if the type (or object) is equal to or smaller than
// the size of two memory addresses
#define isSmall(T) (sizeof(T) <= 2 * sizeof(void*))

struct S
{
    double a;
    double b;
    double c;
};

int main()
{
    std::cout << std::boolalpha; // print true or false rather than 1 or 0
    std::cout << isSmall(int) << '\n'; // true

    double d {};
    std::cout << isSmall(d) << '\n'; // true
    std::cout << isSmall(S) << '\n'; // false

    return 0;
}