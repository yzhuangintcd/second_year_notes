#include <stdio.h> 

int main() {
    // creating a file 
    /*
    FILE *pF = fopen("test.txt", "w" );
    // "w" - will over write
    fprintf(pF ,"Bob");
    fclose(pF);
    */
   // deleting a file
//    if (remove("test.txt") == 0)
//    {
//     printf("The file was deleted successfully!");
//    }
//    else {
//     printf("The file was NOT deleted!");
//    }
    // Reading file
    FILE *pF = fopen("poem.txt", "r");

    // need a buffer
    char buffer[255];

    /*
    fgets(buffer, 255, pF);
    printf("%s", buffer);
    */
    // to read a entire file, we can place the above
    // code in a while loop

    if (pF == NULL){
        printf("File not found 404");
    }
    else 
    {
        while (fgets(buffer, 255, pF) != NULL)
        {
            printf("%s", buffer);
        }
    }
    fclose(pF);

    return 0;
}