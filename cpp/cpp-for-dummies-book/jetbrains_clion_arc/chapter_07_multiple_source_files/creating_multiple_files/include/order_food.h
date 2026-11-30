// these are known as header guards.
// they are used to prevent the same header file being included multiple
// times in a single compilation.

// ifndef = if <header file name> has not been defined
// ORDER_FOOD_H = a name that we choose

// define = defines <header file>.
// basically tells the preprocessor that from now on ORDER_FOOD_H is defined

// this way, if header files are referenced in multiple files, the
// preprocessor will know and skip inlcuding this header file more than
// once which would cause errors. this is a common issue in big projects.
#ifndef CREATING_MULTIPLE_FILES_ORDER_FOOD_H
#define CREATING_MULTIPLE_FILES_ORDER_FOOD_H

// instead of using ifndef and define, you could also use this:
// #pragma once
// works on c++ 20 and above, on most compilers.
// you don't need to include #endif if using #pragma once

#include <iostream>

using namespace std;

// global variables must be declared in this header file
// pre-append the variables with "extern" to declare them
// no need to include the variable value as we are not changing anything
extern int burgers_amount;
extern int sandwhiches_amount;
extern int pepsimax_amount;

void order_burgers();
void order_sandwiches();
void order_pepsimax();

// ends the header gaurds code. errors will occur if the conditional
// directive is never closed
// you don't need to include #endif if using #pragma once
#endif