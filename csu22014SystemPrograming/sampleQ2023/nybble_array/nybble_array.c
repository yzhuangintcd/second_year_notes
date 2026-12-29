//   nybble_array.c
//   David Gregg
//   December 2021

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include "nybble_array.h"


// create a new array of nybbles with space for "size"
// nybbles and initialize the values of the array to zero
struct nybble_array * nybble_array_new(int size) {
    struct nybble_array * array = malloc(sizeof(struct nybble_array)); // allocating memory for the array
    array->size_in_bytes = (size + 1)/ 2; // each byte bytes 2 nybbles, so for every two nybble there is a byte.
    array->size_in_nybbles = size; // stated in the question
    array->data_bytes = (unsigned char *) malloc(sizeof(unsigned char)); // allocating memory for each nybble, each data_byte in nybble are of size unsigned char
    for (int i = 0; i < size / 2; i++){
        array->data_bytes[i] = 0; // initalise each nybble value to 0
    }
    return array;
}

// return the nybble value at position index
unsigned get_nybble_value(struct nybble_array * this, int index) {
    int byteIndex = index / 2; // allow us to access a single byte twice
    // if index is even, no need to shift
    // if index is odd, shift by 4 bits i.e. next nybble
    int shift = 0;
    if (index % 2 != 0){
        shift = 4;
    }
    int mask = 0xF;
    // the mask of 0000 1111 i.e. F, can isolate the first 4 bits (a nybble)
    return (this->data_bytes[byteIndex] >> shift) & mask;
    //    if (index % 2 == 0){
    //        return this->data_bytes[index/2];
    //    }
    //    else return this->data_bytes[(index/2) + 1];
}

// set the nybble at position index to value
void set_nybble_value(struct nybble_array * this, int index, unsigned value) {
    
    int byteIndex = index / 2; // allow us to access a single byte twice
    // if index is even, no need to shift
    // if index is odd, shift by 4 bits i.e. next nybble
    int shift = 0;
    if (index % 2 != 0){
        shift = 4;
    }
    int mask = 0xF;
    // the mask of 0000 1111 i.e. F, can isolate the first 4 bits (a nybble)
    this->data_bytes[byteIndex] = this->data_bytes[byteIndex] | (value & mask) << shift;
    // the steps above are performed such that when the index is even will will change the last 4 bits of the byte,
    // and if the index is odd, it will change first 4 bits of the byte
    // this is based on the logic of the shift
    // the logic above goes as follows:
    // since we are using byteindex, the same this->data_bytes[byteIndex] will be accessed twice for 2 nybbles
    // this meaning we need to reused the same (modified) this->data_bytes[byteIndex] for the second try, therefore it needs to be written again, if this is not done
    // the second time we access it, it will be overwritten by (value & mask) << shift; and to preserve the original content of this->data_bytes[byteIndex], we use the OR operation
    // then using the provided value, we will perform the AND operaiton with the mask, this is to isolate the 4 bits within value.
    // then using the shift, either 0 or 4, we can add the bits onto our byte.
    
}

// free the memory used by a nybble array
void nybble_array_free(struct nybble_array * this) {
    free(this->data_bytes);
}

// given an array of unsigned integers with values 0 to 15 create
// a new nybble_array with the same values
struct nybble_array * unsigned_to_nybble_array(unsigned * array, int size) {
    struct nybble_array * answer = nybble_array_new(size); // use the previous functions to do this.
    for (int i = 0; i < size; i++){
        set_nybble_value(answer, i, array[i]);
    }
    return answer;
}

// given an array of nybbles, create a new array of unsigned integers
// with the same values
unsigned * nybble_array_to_unsigned(struct nybble_array * this) {
    unsigned * array = (unsigned *) malloc(this->size_in_nybbles * sizeof(unsigned)); // this is how to malloc an unsigned array in C :(
    for (int i = 0; i < this->size_in_nybbles; i++){
        array[i] = get_nybble_value(this, i); // use the previous functions to do this.
    }
    return array;
}

// print the raw byte content of the nybble array
void print_raw_bytes_nybble_array(struct nybble_array * this) {
    for ( int i = 0; i < this->size_in_bytes; i++ ) {
        printf("%x ", this->data_bytes[i]);
    }
    printf("\n");
}
// overview:
// there will be 2 diffcult ish function we have to write and another 2 or 3 using the functions we have already written
// to implement a slightly more complex functions.


