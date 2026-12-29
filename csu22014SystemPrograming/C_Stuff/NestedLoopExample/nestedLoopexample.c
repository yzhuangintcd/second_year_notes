#include <stdio.h>

int main() {
    int rows;
    int columns;
    char symbol;

    printf("Enter the number of rows ");
    scanf("%d", &rows);
    
    printf("Enter the number of columns ");
    scanf("%d", &columns);
    // the next line char behind the input number = buffer
    // we need to clear the buffer using:
    getchar();

    printf("Please enter in the symbol ");
    scanf("%c", &symbol);

   for(int i = 1; i <= rows; i++)
   {
      for(int j = 1; j <= columns; j++)
      {
         printf("%c", symbol);
      }
      printf("\n");
   }

    return 0;
}