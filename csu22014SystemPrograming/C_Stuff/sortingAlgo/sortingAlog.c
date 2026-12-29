#include <stdio.h>
#include <string.h>

// Bubble Sort

// void sort(int array[], int size){
//     for (int i = 0; i < size - 1; i++)
//     {
//         for (int j = 0; j < size - 1; j++)
//         {
//             if (array[j] > array[j + 1])
//             {
//                 int temp = array[j];
//                 array[j] = array[j + 1];
//                 array[j + 1] = temp;
//             }
//         }
//     }
// }
void sort(char array[], int size){
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

// void printArray(int array[], int size)
// {
//     for (int i = 0; i < size; i++)
//     {
//         printf("%i", array[i]);
//     }
//     printf("\n");
// }
void printArray(char array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%c ", array[i]);
    }
    printf("\n");
}

int main () {
    // Part 1: Swapping two variables
    // char x = 'X';
    // char y = 'Y';
    // // initialise a temp variable 
    // char temp;
    // temp = x;
    // x = y;
    // y = temp;

    // Part 2: Swapping two strings
    // char x[15] = "Water";
    // char y[15] = "Lemonade";
    // char temp[15];
    // // It won't be enough to just to create a temp variable this time
    // // We need to use strcpy function
    // strcpy(temp, x);
    // strcpy(x, y);
    // strcpy(y, temp);

    // printf("x = %s\n", x);
    // printf("y = %s\n", y);

    int array [] = {9, 1, 8, 2, 7, 3, 6, 4, 5};
    char arrayOfChar [] = {'F', 'B', 'C', 'A', 'D'};
    int size = sizeof(array)/ sizeof(array[0]);
    int sizeOfCharArray = sizeof(arrayOfChar) / sizeof(arrayOfChar[0]);
    // printf("Array before sorted: ");
    // printArray(array, size);
    // sort(array, size);
    // printf("\nArray after sorting: ");
    // printArray(array, size);

    printf("Array before sorted: ");
    printArray(arrayOfChar, sizeOfCharArray);
    sort(arrayOfChar, sizeOfCharArray);
    printf("\nArray after sorting: ");
    printArray(arrayOfChar, sizeOfCharArray);

    return 0;
}