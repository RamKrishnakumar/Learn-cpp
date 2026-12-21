#include "lesson_1_5.h"
#include <iostream>

/**
 * @brief using the two lines to sepearte the cout line, 
 * but the out will come in single line only. cause 
 * we need to add \n or cout<< endl; to get two seperate
 * line outputs in c++.
 * 
 * Prefer \n over std::endl when outputting text to the console.
 * 
 * Using std::endl is often inefficient, as it actually does two 
 * jobs: it outputs a newline (moving the cursor to the next line
 * of the console), and it flushes the buffer (which is slow). 
 * 
 * & 
 * 
 * To output a newline without flushing the output buffer, we use
 * \n (inside either single or double quotes), which is a special
 * symbol that the compiler interprets as a newline character.
 */


void run_1_5() {
    std::cout << "Hi, "; // line 1 without endl or \n
    std::cout << "This is Ram without no new seperate lines"; // line 2 , but it will be showed in single line

    // For sepearting line we have to user either \n or endl;
    // example below


    // using \n to sepearte the lines.
    std::cout << '\n' ; // single quoted (by itself) (conventional)
    std::cout << "Hi, \n"; // between double quotes in existing text (conventional)
    std::cout << "This is ram";

    // using endl to seperate line,
    std::cout << std::endl; // std::endl will cause the cursor to move to the next line
    std::cout << "Here I'm next line.\n";
}


/**
 * @brief std::cin is a predefined variable in iostreadm library
 * It stands for charcter input, read input from keyboard stroks.
 * 
 * we use extraction operator >> to put the input data into varaible.
 * 
 */
void run_1_5_cin(){
    std::cout << "Enter a number \n"; //asking a num from user

    int x{}; // defining a variable to hold the input from user

    std::cin >> x ; // get number from keyboard that user press
                    // and store it inot variable x and once user
                    // enters number have to press enter Key.

    std::cout << "The number you entered is " << x << '\n';
}

/**
 * @brief Two variable input don't require to put '\n' for next line
 * it will be in next line if we press enter if we put space then it 
 * will show the output
 */

 void run_1_5_cin_2(){
    int x{};
    int y{};

    std::cout<< "Enter both x & y either using enter key or seperated by x \n";

    std::cin >> x >> y ;

    std::cout << "The value of x is " << x << '\n';
    std::cout << "The value of y is " << y << '\n';

    int a{};
    std::cin >> a ;
    int b{};
    std::cin >> b ;

    std::cout << "Entered a = " << a << " and b = " << b << '\n';
 }