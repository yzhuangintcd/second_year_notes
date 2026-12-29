#include <stdio.h>

// enums are treated like integers
// enums example:
enum Day{Mon = 1, Tues = 2, Weds = 3, Thrus = 4, Fri = 5, Sat = 6, Sun = 7};

int main() {
    // IMP: enums are not strings, but they can be treated like int
    enum Day today = Mon;
    // make a program
    if (today == Sat || today == Sun){
        printf("Its the weekend");
    }
    else {
        printf("You have school today");
    }
    return 0;
}