#include <iostream>
#include "lesson_2_1/lesson_2_1.h"
using namespace std;


int main(){
    cout<<"Main starts.\n";
    doA(); // Interrupt main() by making a function call to doPrint().  main() is the caller.
    cout<<"Main ends here.\n";

    //Nested funciton is illegal.
    //below is an example of illegal declartion of function inside function.
    //and calling that same function inside function.
    /*
    void foo() // Illegal: this function is nested inside function main()
    {
        std::cout << "foo!\n";
    }

    foo(); // function call to foo()
    */

    return 0;
}