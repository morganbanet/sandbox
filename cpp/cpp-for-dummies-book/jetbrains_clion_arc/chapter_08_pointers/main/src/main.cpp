#include <iostream>
#include "../include/fishing.h"

using namespace std;

int main() {
    int number_of_potholes = 532587;

    cout << "Potholes amount original = " << number_of_potholes << endl;

    // print the address of a variable by putting an ampersand in front
    cout << "Potholes amount address in memory = " <<
        &number_of_potholes << endl;

    // declare a pointer variable
    int *ptr = &number_of_potholes;

    // change a variable by pointer
    // pre-appending with an asterisk is known as 'de-referencing' the pointer
    *ptr = 6087;

    // we can see number_of_potholes is changed by updating via the pointer
    cout << "Potholes amount after manipulation via pointer = " <<
        number_of_potholes << endl;


    cout << "\n";


    // can also read the value of a variable through a pointer.
    int cat_amount;
    int *cat_amount_ptr = &cat_amount;
    int saved_for_later;

    // here we save the value via the pointer into saved_for_later.
    *cat_amount_ptr = 5;
    saved_for_later = *cat_amount_ptr;  // <--- here
    cout << "Cat amount saved for later = " << saved_for_later << endl;

    // if looking back, no need to spend to much time on this code
    *cat_amount_ptr = 10;
    cout << "Cat amount via pointer = " << *cat_amount_ptr << endl;
    cout << "Cat amount saved for later = " << saved_for_later << endl;


    cout << "\n";


    // can also use pointers on string variables
    string good_movie = "HOPE";
    string *good_movie_ptr = &good_movie;
    cout << "Good movie pointer = " << *good_movie_ptr << endl;

    // change the value of the original variable via pointer like so
    *good_movie_ptr = "John Wick";
    cout << "Good movie changed via pointer = " << good_movie << endl;

    // you can also access parts of a string via a pointer and index.
    // you must use parenthesis when using a pointer in this case.
    // this is because c++ has operator precedence, in which the square
    // brackets take higher precedence than the dereference operator *.
    // however, parenthesis have a higher operator precedence than
    // square brackets.
    // think of it like bidmas (although not the same precedence table).
    cout << (*good_movie_ptr)[2] << endl;

    // example without pointer. no need for paranthesis.
    cout << good_movie[2] << endl;

    // access parts of a string via pointer using a loop
    // unsigned is basically int but does not support negative numbers.
    // because of this, unsigned can have double the range of positive
    // numbers. the max is 4,294,967,295.
    // we never need any negative values here, so may as well use
    // unsigned.
    // note also that .length() returns the type 'unsigned', so that
    // is another reason why we use that here, else the compiler might
    // give a warning about comparing signed and unsigned integers.
    for (unsigned x = 0; x < good_movie.length(); x++) {
        cout << (*good_movie_ptr)[x];
    }

    cout << "\n";

    // can also use .length() via the pointer.
    // just put paranthesis around it with a dereference * symbol.
    for (unsigned x = 0; x < (*good_movie_ptr).length(); x++) {
        cout << (*good_movie_ptr)[x];
    }

    cout << "\n";

    // change part of a string via pointer
    (*good_movie_ptr)[2] = 'K';
    cout << (*good_movie_ptr) << endl;



    cout << "\n";



    // you can change what a pointer points to
    int expensive_computer = 2000;
    int cheap_computer = 500;
    int *computer_ptr;

    // we point computer_ptr to expensive_computer
    computer_ptr = &expensive_computer;
    cout << *computer_ptr << endl;

    // but here we point computer_ptr to cheap_computer
    computer_ptr = &cheap_computer;
    cout << *computer_ptr << endl;



    cout << "\n";



    // create a pointer to an allocated space on the heap using new.
    // allocated space/storage bins made on the heap using new must
    // be accessed/referenced to by pointer variables, as storage
    // bins made on the heap don't have their own variable name.
    int *somewhere_on_heap = new int;



    // read the item in the storage bin on the heap using the pointer.
    int *storage_bin_pointer = new int;
    *storage_bin_pointer = 13;
    cout << "Storage bin pointer value: " << *storage_bin_pointer << endl;
    cout << "Storage bin pointer address: " << storage_bin_pointer << endl;

    // you can also initialize the storage bin with a value by putting
    // that value in parenthesis.
    // this is known as invoking a constructor.
    // this is because the code that compiles your application add
    // a bunch of code itself, which operates behind the scenes.
    // this code behind the scenes is known as the runtime library.
    // the runtime library includes a function that initializes an
    // integer variable if you pass an initial value.
    // this function is known as a constructor.
    // when you run the runtime library that runs the function you are
    // thereby invoking the constructor.
    int *a_number_in_storage_bin_pinter = new int(15); // <-- here



    cout << "\n";



    string *phrase = new string("All presidents are cool!");
    cout << *phrase << endl;

    (*phrase)[20] = 'r';

    // to use methods such as .length(), .replace(), and .find(), on
    // pointers, you must use the -> operator.
    // this is because the pointer is not the object, but a pointer
    // to the object which methods can be used on (or in other words,
    // an object with members like functions and methods).
    // note that the -> already contains the derefencing operator for
    // you, so you don't need to pre-append the * operator
    phrase->replace(22, 4, "oked");

    // if you don't use the -> operator then you must use parenthesis
    // like so. both are equally valid options, but the -> operator
    // is a little neater.
    (*phrase).replace(0, 5, "Goodbye");

    cout << *phrase << endl;

    // after we are done with a space in memory created using the new
    // operator, we must let the computer know it is no longer needed.
    // we free the memory by using the 'delete' operator on the pointer.
    // the pointer still exists though, and can be re-purposed
    // throughout the rest of the code. it's just the memory the pointer
    // points too that no longer exists.
    // also note that the location in memory does still exist, and the
    // pointer still points there! so trying to use the pointer after
    // calling delete will result in errors, so make sure you point the
    // pointer to something else first
    delete phrase;


    cout << "\n";



    // After freeing memory via pointer, it is good practice to set the
    // pointer to point at either 0 or nullptr.
    // nullptr can be considered be more explicit or "clearer" to read
    // than 0.
    // note that this works because the computer will never allocate
    // memory for you at address 0, so 0 can be reserved to mean "i
    // point to nothing at all" (because the operating system reserves
    // the lowest region of memory to prevent errors)
    // the rule is that, a pointer should always point to a valid object
    // in memory, or explicitly state that it points to nothing.
    // note that you can only free memory on the heap, not on the stack.
    int *point_to_something = new int(10);
    cout << *point_to_something << endl;

    delete point_to_something;
    point_to_something = nullptr;

    // note that nullptr is == to 0, so it still works the same in the
    // if statement
    if (point_to_something != 0) {
        cout << *point_to_something << endl;
    }
    else {
        cout << "The pointer named 'point_to_something' is nullptr" << endl;
    }
}


// note that pointers are usually something to avoid unless you really
// need them. as they can clutter up code and make it unreadable. they
// can also cause memory leaks. apparently smart pointers are a bit
// better.