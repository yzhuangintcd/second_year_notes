#include "bitset.h"

// include the standard library header files that we use in this
// program, which are denoted by angle brackets < >
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <assert.h>

// define constant dummy values to avoid compiler warnings
static const int dummy_integer_value = -99;
static struct bitset * dummy_pointer_value = NULL;

// create a new, empty bit vector set with a universe of 'size' items
struct bitset * bitset_new(int size) {

    struct bitset * result = malloc(sizeof(struct bitset));
    result->universe_size = size;
    result->size_in_words = size / 64; // 64 bits
    if (result->size_in_words % 64 > 0){
        result->size_in_words++;
    }
    result->bits = malloc(result->size_in_words * sizeof(uint64_t));
    for (int i = 0; i < result->size_in_words; i++){
        result->bits[i] = 0;
    }
  return result;
}

// get the size of the universe of items that could be stored in the set
int bitset_size(struct bitset * this) {
  return this->universe_size;
}

// get the number of items that are stored in the set
int bitset_cardinality(struct bitset * this){
//    printf("%llu", this->bits[0]);
    uint64_t mask = 1ULL;
    int cardinality = 0;
    int index;
    // index need to reset back to 0 everytime
    for (int i = 0; i < this->size_in_words; i++){
        uint64_t temp = this->bits[i];
        index = 0;
        while (temp){
            if (temp & mask){
                cardinality++;
            }
            temp = temp >> 1;
            index++;
        }
    }
  return cardinality;
}

// check to see if an item is in the set
int bitset_lookup(struct bitset * this, int item){
    uint64_t mask = 1ULL;
    uint64_t index = item / 64;
    int shifter = item;
    uint64_t temp = this->bits[index];
    if (item > 64){
        shifter = item % 64;
    }
    temp = temp >> shifter;
    if (temp & mask) {
        return 1;
    }
    else {
        return 0;
    }
}

// add an item, with number 'item' to the set
// has no effect if the item is already in the set
void bitset_add(struct bitset * this, int item) {
    int index = item / 64; // index to replace the old value
    int bit = item % 64; // amount of bit to be shifted

    uint64_t mask = 1ULL;
//    printf("mask shifted by: %d\n",bit);
    mask = mask << bit;
    
//    printf("before: %llu\n",this->bits[index]);
//    printf("mask: %llu\n",mask);
    this->bits[index] = this->bits[index] | mask; // OR the ..1.. mask to the old index to make add 1 at the position / index
//    printf("after: %llu\n\n",this->bits[index]);
}

// remove an item with number 'item' from the set
void bitset_remove(struct bitset * this, int item) {
    int index = item / 64; // index to replace the old value
    int bit = item % 64; // amount of bit to be shifted
    
    uint64_t mask = 1ULL;
    mask = mask << bit;
    mask = ~(mask); // ..1110111.. 1s every where else will keep the original value the same, the 0 at that specific index / postion should REMOVE the bit from the set
    this->bits[index] = this->bits[index] & mask; // AND the ..0.. mask to the old index to REMOVE the bit
}

// place the union of src1 and src2 into dest;
// all of src1, src2, and dest must have the same size universe
void bitset_union(struct bitset * dest, struct bitset * src1,
    struct bitset * src2) {
    assert(src1->universe_size == src2->universe_size);
    for (int i = 0; i < src1->size_in_words; i++){
        dest->bits[i] = src1->bits[i] | src2->bits[i];
    }
}

// place the intersection of src1 and src2 into dest
// all of src1, src2, and dest must have the same size universe
void bitset_intersect(struct bitset * dest, struct bitset * src1,
    struct bitset * src2) {
    assert(src1->universe_size == src2->universe_size);
    for (int i = 0; i < src1->size_in_words; i++){
        dest->bits[i] = src1->bits[i] & src2->bits[i];
    }
}
