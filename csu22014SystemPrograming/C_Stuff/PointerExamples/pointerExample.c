#include <stdio.h> 
#include <stdint.h>
#include <stdlib.h>
#include <math.h>

void printAge(int *pAge) {
    printf("You are %d years old",*pAge); // dereference
}
int main () {
    int age = 21; //  a variable has a value AND an address
    // %p is the format specifier for addresses
    // & is the address of operator 
    printf("Address of age: %p\n", &age); // address
    printf("Value of age: %d\n", age); // value

    // We can store the address in a seperate variable - pointer
    // Just make sure the data type is the same 
    //int *pAge = &age; // Better if we declare it NULL first (Just for pointers):
    int *pAge = NULL;
    pAge = &age;
     
    printf("Value of pAge: %p\n", pAge);
    printf("Vaue at the address: %d\n", *pAge); // dereferencing

    //size of variable vs pointer:

    printf("Size of variable age: %lu bytes\n", sizeof(age));
    printf("Size of pointer pAge: %lu bytes\n", sizeof(pAge));

    printAge(pAge);

    printf("\n%lu", sizeof(uint64_t) * 8);
    return 0;
}