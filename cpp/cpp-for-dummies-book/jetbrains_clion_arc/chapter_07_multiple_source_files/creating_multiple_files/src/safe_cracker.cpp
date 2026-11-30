#include <iostream>

using namespace std;

// its good practice to make corresponding header files.
// many devs like to put them in the include directory.
// the include directory needs to be referenced in cmakelists.txt.
string safe_cracker(int safe_id) {
    if (safe_id == 12) {
        return "13-26-16";
    }
    else {
        return "Safe combination unknown";
    }
}