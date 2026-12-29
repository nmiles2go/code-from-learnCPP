
    
    /* An EXPRESSION is a combination of literals, constants, variables, function calls, operators that can 
    be excited to produce a singular value.*/

    /* All expressions in C++ have two properties: a type and a value category.*/

    /* An lvalue (left value/ locator value) is an expression that evaluates to an identifiable object 
    or function (or bit field). A modifiable lvalue can be modified.*/

    /* A rvalue (right value) is not an lvalue. It evaluates to values. 
    Values include literals (except C-style string literals, which are lvalues) and the return value 
    of functions and operators that return by value.*/

    /* Lvalue expressions evaluate to an identifiable object.
    Rvalue expressions evaluate to a value.*/

    /* An lvalue will implicitly convert to an rvalue. This means an lvalue can be used anywhere an rvalue is expected.
    An rvalue, on the other hand, will not implicitly convert to an lvalue.*/

    /* A rule of thumb to identify lvalue and rvalue expressions:

        1. Lvalue expressions are those that evaluate to functions or identifiable objects (including variables) 
        that persist beyond the end of the expression.
        2. Rvalue expressions are those that evaluate to values, including literals and temporary objects that 
        do not persist beyond the end of the expression.*/

    /**/

#include <iostream>
#include <string>

// T& is an lvalue reference, so this overload will be preferred for lvalues
template <typename T>
constexpr bool is_lvalue(T&)
{
    return true;
}

// T&& is an rvalue reference, so this overload will be preferred for rvalues
template <typename T>
constexpr bool is_lvalue(T&&)
{
    return false;
}

// A helper macro (#expr prints whatever is passed in for expr as text)
#define PRINTVCAT(expr) { std::cout << #expr << " is an " << (is_lvalue(expr) ? "lvalue\n" : "rvalue\n"); }

int getint() { return 5; }

int main()
{
    PRINTVCAT(5);        // rvalue
    PRINTVCAT(getint()); // rvalue
    int x { 5 };
    PRINTVCAT(x);        // lvalue
    PRINTVCAT(std::string {"Hello"}); // rvalue
    PRINTVCAT("Hello");  // lvalue
    PRINTVCAT(++x);      // lvalue
    PRINTVCAT(x++);      // rvalue
}

