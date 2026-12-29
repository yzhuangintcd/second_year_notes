#include <stdio.h>
#include <ctype.h>

int main () {
    char unit;
    float temp;

    printf("\nPlease Enter (C) or (F): ");
    scanf("%c", &unit);

    unit = toupper(unit);

    if (unit == 'C'){
        printf("\nEnter the temp in Celsius: ");
        scanf("%f", &temp);

        temp = (temp * 9 / 5) + 32;
        printf("The Temp in Farenheit is: %.1f", temp);
    }
    else if (unit == 'F'){
        printf("\nEnter the temp in Farenheit: ");
        scanf("%f", &temp);

        temp = (temp - 32) * 5 / 9;
        printf("The Temp in Celsius is %.1f", temp);
    }
    else {
        printf("Please Enter in (C) or (F), %c is not a valid input!", unit);
    }
    return 0;
}