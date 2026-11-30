#include <iostream>
#include <stdlib.h>

// this line tells the computer to use as specific namespace, in this
// case std.
// namespaces are groupings of classes and functons.
// std, or standard, contains many useful classes and functions, such
// as string.
// if this declaration is not added, every use of classes or functions
// found in std would require a preface of "std::".
// for example, "std::<class or function>" or "std::string".
// including this declaration makes it so you don't have to preface
// everything with std:: and so adding it is a lot more convenient.
using namespace std;

// "int main()" is a function header, and returns a value of type int.
// sometimes the compiler uses main to return error messages.
// the return 0 value was designed to work with .bat (batch) files.
// the return value indicates success or failure and provides error codes.


// using the following parameters provides users the ability to provide
// input when they type the name of the applicaion in the console.
// ---------------------------------------------------------------------
// int argc = tells you how many arguments appear on the cmd line
// char *argv[] = provies a list of the cmd line arguments in an array

// arguments are like the flags you type after a command in a console
// -- and / are known as switches as they affect how a command works
// for example "dir /?" in cmd prompt provides a list of dir commands

// main() processes these switches, flags, and arguments in the cmd
// argc - determines how many cmd arguments the user supplied
// *argv - stores the arguments as variables in an array, so the code
//         can access them
int main(int argc, char *argv[]) {
    // access arguments stored in *argv by index
    // so you can then take this argument and write the code for what
    // it is meant to do
    cout << argv[0] << endl;


    // you can also access the cmd-line parameters using a loop:
    // in this code, for however many arguments the user supplied, loop
    // through and print out each argument stored in argv.
    // we start at index=1 because thats where the arguments start in argv.
    // argv[0] always contains the execution path and application name which is not always needed.
    for (int index=1; index < argc; index++) {
        cout << argv[index] << endl;
    }

    // return is not needed to be written in up to date c++
    return 0;
}

// note that this code doesnt actually print anthing because no
// arguments have been sent into the console for this example