#include <stdio.h>
// input and output
#include<string.h>
// a library for strings 

int main(){

    // printf("Hello World \n");
    // printf("I like apples \n");

    // escape sequence = character combinaition consisting of a backslash \
    // followed by a letter or a combination of digits 
    // They specify actions within a line or string of text
    // \n is a new line
    // \t is new tab

    // unsigned char g = 128;

    // printf("1\t2\t3\n4\t5\t6\n7\t8\t9\n");
    // printf("%c", g); 
    // int age;
    // char name [25];

    // printf("What is your name? ");
    // scanf("%s", &name);
    // for inputs that includes whitespaces = i.e space you want to use: 
    // fgets(name, 25, stdin);
    // name[strlen(name) - 1] = '\0';
    
    // printf("How old are you?");
    // scanf("%d", &age);
    
    // while (strlen(name) == 0){
    //     printf("You didnt enter a name!");
    //     printf("\nWhat is your name?");
    //     fgets(name, 25, stdin);
    //     name[strlen(name) - 1] = '\0';
    // }
    // printf("\nHello %s \n", name);
 // printf("You are %d years old", age);

    // double prices [] = {3, 5, 6, 7, 2};
    // printf("%.2f", prices[0]);
    
    // // print a array out using for loop 
    // for (int i = 0; i < sizeof(prices)/ sizeof(prices[0]); i++){
    //     printf("\n%.2f", prices[i]);
    // }

    // Bitwise Operator

    int x = 6;  // 00000110
    int y = 12; // 00001100
    int z = 0;  // 00000000

    //z = x & y;  // 00000100 = 4
    //z = x | y;  // 00001110 = 14
    //z = x ^ y;  // 00001010 = 10

    //z = x << 1;   // x  * 2^Shift
    //z = y >> 2;   // y / 2^Shift

    //printf("%p\n", &x);// address
    //printf("Hello ");
    int myNum;
    printf("Please enter a number:\n");
    scanf("%d", &myNum);
    printf("%d", myNum);
    return 0; 
    // check for errors  
    // it will return one if there are any errors 
}