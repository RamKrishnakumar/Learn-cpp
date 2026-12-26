#include <iostream>
#include "lesson_2_1/lesson_2_1.h"
#include "lesson_2_2/lesson_2_2.h"
using namespace std;


int main(){

    //---Introduction to Function ---------
    //cout<<"Main starts.\n";
    //doA(); // Interrupt main() by making a function call to doPrint().  main() is the caller.
    //cout<<"Main ends here.\n";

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

    //--------------------------------------
    //---Function Return values-------------

    /////////////////////////////////////
    //Here below commenting method is repeating same thing twice and 
    //There is a basic that says do not repeat yourself

    /*
    int x{}; //declaring variable
	std::cout << "Enter an integer: "; //asking user input
	std::cin >> x; //storing input into x

	int y{};  //declaring & Initializing variable;
	std::cout << "Enter an integer: "; // asking for user input again - repeating twice
	std::cin >> y; //storing input into y

	std::cout << x << " + " << y << " = " << x + y << '\n'; //result

	return 0;
    */

    /////////////////////////////////////
    //Now below we are trying to improve so that we don't repeat ourself.
    /**
     * @brief We will be calling a function that will take the value
     * from the user as input function getValueFromUser();
     * and then return value will initialize our value inside main function
     */
    int x {getValueFromUser()};  //This way we can store user
                                 //input into varialbe x and get's x initialized.

    int y = getValueFromUser(); //This is another way we can store returned value &
                                //Initialize y variable.

    cout<<"Here the product of y="<<y<<" & x="<<x<< " will be : "<< x*y <<" ."  ;                
    return 0;
}