#include <stdio.h>
#include <string.h>
#include "missingFunctions.c"

int main(){
    char string1 [] = "FirstName";
    char string2 [] = "LastName";
    //strlwr(string1);
    //strupr(string1);

    //strcat(string1, string2);
    //strncat(string1, string2, 1);

    //strcpy(string1, string2);
    //strncpy(string1, string2, 1);

    //strset(string1, 'W');
    //strnset(string1, 'W', 2);
    //strrev(string1);

    //printf("%s", string1);

    //int result = strlen(string1);
    //int result = strcmp(string1, string2); //  this returns 0 if the string are the same
    //int result = strncmp(string1, string2, 4);

    //int result = strcmpi(string1, string2);
    //int result = strnicmp(string1, string2, 5);

    if (result != 0){
        printf("These strings are not the same ");
    }
    else {
        printf("These strings are the same");
    }

    return 0;
}



