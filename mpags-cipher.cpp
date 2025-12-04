#include <iostream>
int main()
{
    // This is a comment 
    /*This is a 
    multiline comment*/

    std::cout << "Hello World!\n" << std::endl;

    // Ex 3.2
    int a{4};
    a = 2 * a;
    std::cout << a << std::endl;

    double b{3.14};
    std::cout << b << std::endl;

    int c{b};
    std::cout << c << std::endl;
    
    return 0;
}