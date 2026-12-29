#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 bruh what is this :o :( 
*/
// function to convert a standard NULL terminated C string to packed string
char * string_to_pack(char * string){
    // calc the size needed for packed string 
    size_t packed_size = (strlen(string) * 7 + 7) / 8;

    // allcoate memory for packed string
    char * answer = malloc(packed_size + 1); // + 1 for null terminating string /0

    if (answer == NULL){
        fprintf(stderr, "Error");
    }

    // pack the string 
    size_t index = 0;
    char curr_byte = 0;
    int count = 0;

    while (*string != '\0'){
        curr_byte |= (*string & 0x07) << count;
        count = count + 7;

        if (count >= 8){
            answer[index++] = curr_byte;
            curr_byte = *string >> (7 - (count - 8));
            count = count - 8;
        }
        string++;
    }

    if (count > 0){
        answer[index++] = curr_byte;
    }

    answer[index] = '\0';

    return answer;
}

char * packed_to_string (char * packed_string){
    // calc size need to unpack string
    size_t unpacked_size = (strlen(packed_string) * 8) / 7;

    //allocate memeory for the unpacked string
    char * answer = malloc(unpacked_size + 1); // +1 for null terminating string '\0'

    if (answer == NULL){
        fprintf(stderr, "Error");
    }

    size_t packed_index = 0;
    size_t unpacking_index = 0;

    while (answer[packed_index] != '\0'){
        char curr_byte = packed_string[packed_index++];
        for (int i = 0; i < 7; i++) {
            answer[unpacking_index++] = (curr_byte >> i) & 0x01 ? '1' : '0';
        }
    }

    answer[unpacking_index] = '\0';
    return answer;
}

int main() {
    char * str = "Hello World";
    printf("%s\n", str);

    char * packedStr = string_to_pack(str);
    printf("Packed : %s\n", packedStr);

    char * unpackedStr = packed_to_string(packedStr);
    printf("Unpacking : %s\n", unpackedStr);

    return 0;
}