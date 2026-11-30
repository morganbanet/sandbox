#ifndef CREATING_MULTIPLE_FILES_SAFE_CRACKER_H
#define CREATING_MULTIPLE_FILES_SAFE_CRACKER_H

#include <iostream>

using namespace std;

string safe_cracker(int safe_id);

#endif //CREATING_MULTIPLE_FILES_SAFE_CRACKER_H


// the ifndef, define, and endif lines tells the compiler if the header
// file has already been included in the src file during compiling, so
// that the compiler does not add it again.

// imagine if you have multiple header files imported into main.cpp, and
// all those header files import a single header file called
// superheader.h

// well basically, the first two lines will check whether superheader.h
// has already been compiled (i think), and if it has the compiler skips
// to the endif line in superheader.h and doesn't bother going through
// it all again.