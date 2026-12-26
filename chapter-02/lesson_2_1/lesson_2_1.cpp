//Introduction to Function
#include <iostream>
#include "lesson_2_1.h"
using namespace std;

// Definition of user-defined function doPrint()
// doPrint() is the called function in this example
void doA(){
    cout<<"doA() starts here. \n";
    doB();
    cout<<"doA() ends here.\n";
};

void doB(){
    cout<<"Inside doB().\n";
};