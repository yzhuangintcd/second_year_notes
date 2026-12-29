#include <stdio.h>
#include <string.h> 

struct Player {
    char name [10];
    int score;
};

// Just to shorten declearation a bit
typedef char user[25];
// this can also be used on a struct
//e.g. 
typedef struct 
{   
    char name [20];
    char password [10];
    int idNumber;
} User;
// Array of struct
struct Student 
{
    char name [12];
    float GPA;
};

int main() {

    // so instead of char user1 [25]:
    
    // initialise struct
    // struct Player player1;
    // struct Player player2;

    // strcpy(player1.name, "Bob");
    // player1.score = 4;
    
    // strcpy(player2.name, "John");
    // player2.score = 2;

    // printf("Player1's name is: %s\n", player1.name);
    // printf("Player2's name is: %s\n", player2.name);

    // if (player1.score > player2.score){
    //     printf("Player 1 Wins");
    // }
    // else {
    //     printf("Player 2 Wins");
    // }


    // typedef structs
    // no need to do struct User user1.....
    // User user1 = {"Ken", "akbdhab", 12345678};
    // printf("User 1's info:\n ");
    // printf("Name: %s\n", user1.name);
    // printf("Password: %s\n", user1.password);
    // printf("ID number: %i\n", user1.idNumber);


    // Array of struct
    struct Student student1 = {"Bob", 3.5};
    struct Student student2 = {"Pat", 3};
    struct Student student3 = {"Amy", 4};
    struct Student student4 = {"Sam", 2.7};
    struct Student students[] = {student1, student2, student3, student4};

    for (int i = 0; i < sizeof(students)/sizeof(students[0]); i++)
    {
        printf("%-10s ", students[i].name);
        printf("%.2f\n", students[i].GPA);
    }
    return 0;
}
