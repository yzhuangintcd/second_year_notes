#include <stdio.h>
#include <ctype.h>
#include <string.h>

#include "morse_code.h"

const int letter_count = 26;

char morse_a[] = ".-";
char morse_b[] = "-...";
char morse_c[] = "-.-";
char morse_d[] = "-..";
char morse_e[] = ".";
char morse_f[] = "..-.";
char morse_g[] = "--.";
char morse_h[] = "....";
char morse_i[] = "..";
char morse_j[] = ".---";
char morse_k[] = "-.-";
char morse_l[] = ".-..";
char morse_m[] = "--";
char morse_n[] = "-.";
char morse_o[] = "---";
char morse_p[] = ".--.";
char morse_q[] = "--.-";
char morse_r[] = ".-.";
char morse_s[] = "...";
char morse_t[] = "-";
char morse_u[] = "..-";
char morse_v[] = "...-";
char morse_w[] = ".--";
char morse_x[] = "-..-";
char morse_y[] = "-.--";
char morse_z[] = "--..";

char* morse_table[] = {morse_a, morse_b, morse_c, morse_d,
  morse_e, morse_f, morse_g, morse_h, morse_i, morse_j, morse_k,
  morse_l, morse_m, morse_n, morse_o, morse_p, morse_q, morse_r,
  morse_s, morse_t, morse_u, morse_v, morse_w, morse_x, morse_y,
  morse_z};

void morse_encode(char * input, char * output, char ** morse_table) 
{

    // input string only contains UPPER case letter and spaces
    // plan: iterate through the char array
    // using the morsetable to convert each char into morse string
    // add morse string onto the output string

    int index = 0; // index used to iterate through input string

    // using a pointer to iterate through an array
    /* http://www.java2s.com/Code/C/Data-Type/Forloopachararrayusingpointer.htm */
    // so dont have to make another index for input
    
    while(*input != '\0')
    {

        // two cases: space and chars

        // case for space
        if (*input == ' ')
        {
            // just add an underscore and space, move to the next char of input
            output[index++] = '_';
            output[index++] = ' ';
            input++;
        }
        
        // case for chars
        else 
        {
            //  using "For example, ‘A’ – ‘A’ == 0. ‘B’ – ‘A’ == 1. And so forth." from
            // the question, I am able to find the index used to access the morsetable
            
            // using the curr Char of input and - 'A' => this give us the index needed
            int tableIndex = *input - 'A';
            char *morseCodeAddedToOutput = morse_table[tableIndex];

            // appending the morse string onto the output string
            while (*morseCodeAddedToOutput != '\0')
            {
                output[index++] = *morseCodeAddedToOutput++;
            }
            // finish the output string with a space
            output[index++] = ' ';
            // move on to the next char of input
            input++;
        }
    }
    // finish the string null terminating char
    output[index] = '\0';
}

void morse_decode(char * input, char * output, char ** morse_table) 
{
    // input string is the morse code
    // output stirng is the normal string
    
    // plan: maybe split the input by spaces? and use strcmp
    // to compare each string in the morse table (use an index to iterate though the string)
    // if one set of string matches, we add 'A' to the index and append it to the output

    // spliting string using space: strtok
    /* https://www.educative.io/answers/splitting-a-string-using-strtok-in-c */

    int index = 0; // used to iterate through the string
    char* tempToken; // storing each string separated by space

    tempToken = strtok(input," "); // splits the strings

    while (tempToken != NULL)
    {
        
        // two cases (kind of)
        // 1. underscore = space, i.e. "_" => " "
        // 2. the actual morse string

        if (strcmp(tempToken, "_") == 0)
        {
            output[index++] = ' ';
        }
        else {
            // go though the morse table and compare each string until find a matching one
            for (int i = 0; i < letter_count; i++)
            {
                if (strcmp(tempToken, morse_table[i]) == 0)
                {
                    // if we find a matching string, add the index and break, so it don't have to keep going
                    output[index++] = 'A' + i;
                    break;
                }
            }
        }
        // move on to the next set of string
        tempToken = strtok(NULL, " ");
    }
    // finish the string null terminating char
    output[index] = '\0';
}

// some edge cases :
// for encode:
// 1. if input string is null terminating string, maybe print a message saying there is nothing in the input,
// it skip my while loop any ways
// for decode:
// 1. if the for loop does not find the the matching string in morse table, maybe print a message:
// "invalid morse code".
