//Function returning value
#include "lesson_2_2.h"
#include <iostream>
using namespace std;

/**
 * @brief Get the Value From User object
 * 
 * @return int 
 */
int getValueFromUser() // this function now returns an integer value
{

    int input{};

    cout<<"Enter the number below and press enter.\n";

    cin>>input;

    return input;
};