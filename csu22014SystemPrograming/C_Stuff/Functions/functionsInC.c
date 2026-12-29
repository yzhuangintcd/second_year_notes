#include <stdio.h> 
#include <ctype.h>

void birthday(char name[], int age) {
    printf("\nHappy birthday to you");
    printf("\nHappy birthday to you");
    printf("\nHappy birthday to dear %s", name);
    printf("\nHappy birthday to you");
    printf("\nHappy %ith Birthday, %s", age, name);
}
double square (double x){
    return x * x;
}

int findMax(int x, int y){
    // if (x > y){
    //     return x;
    // }
    // else {
    //     return y;
    // }
    return (x > y) ? x : y;
}

void hello(char[], int); // function prototype
// without this, if only one parameter is passed, the program will compile but 
// will result in some errors 

int main () {
    char name [25];
    // int age = 21;
    // printf("Please enter your name: ");
    // scanf("%s",name);
    // birthday(name, age);
    // double x = square(3);
    // printf("\n%.1lf", x);
    // printf("\n%.1lf", square(3));

    int max = findMax(3,4);
    printf("\n%d", max);
    

    hello("Mo", 9);

    return 0;
}

void hello (char name[], int age){
    printf("\nHello %s", name);
}