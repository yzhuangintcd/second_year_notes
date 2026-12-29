// code for a huffman coder


#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <ctype.h>

#include "huff.h"

// create a new huffcoder structure
struct huffcoder *  huffcoder_new()
{
    struct huffcoder * huff = malloc(sizeof(struct huffcoder));
    huff->tree = NULL;
    for (int i = 0; i < NUM_CHARS; i++){
        huff->freqs[i] = 0;
        huff->code_lengths[i] = 0;
        huff->codes[i] = NULL;
    }
    return huff;
}

// count the frequency of characters in a file; set chars with zero
// frequency to one
void huffcoder_count(struct huffcoder * this, char * filename)
{
    FILE * file = fopen(filename, "r"); // fopen function opens the file, its parameter are the filename
    // a mode, "r" stands for read mode, it just opens the file for reading, it won't change what is already
    // in it.
    // if the file don't exist
    if (file == NULL) {
        fprintf(stderr, "File does not exist");
        return;
    }
    
    int charValue = fgetc(file);
    while (charValue != EOF) {
        this->freqs[charValue]++;
        charValue = fgetc(file);
    }
    
    // set char with 0 frequency to 1
    for (int i = 0; i < NUM_CHARS; i++){
        if (this->freqs[i] == 0){
            this->freqs[i] = 1;
        }
    }
}
void sort (struct huffchar ** array, int size){
    for (int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++){
            if (array[j]->freq > array[j + 1]->freq){
                struct huffchar * temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}
// using the character frequencies build the tree of compound
// and simple characters that are used to compute the Huffman codes

// pair the lowest 2 frequency char until you have 1 root node that contains all the pairs
void huffcoder_build_tree(struct huffcoder * this)
{
    int numOfChar = 0;
    struct huffchar * characters[NUM_CHARS];
    
    for (int i = 0; i < NUM_CHARS; i++){
        if (this->freqs[i] > 0){
            characters[numOfChar] = malloc(sizeof(struct huffchar));
            characters[numOfChar]->freq = this->freqs[i];
            characters[numOfChar]->is_compound = 0;
            characters[numOfChar]->u.c = i;
            numOfChar++;
        }
    }
    while (numOfChar != 0){
        struct huffchar * compound_node = malloc(sizeof(struct huffchar));
        sort(characters, numOfChar);
        
        compound_node->freq = characters[0]->freq + characters[1]->freq;
        compound_node->is_compound = 1;
        compound_node->u.compound.left = characters[0];
        compound_node->u.compound.right = characters[1];
        
        characters[0] = compound_node;
        characters[1] = characters[numOfChar - 1];
        
        numOfChar--;
    }
    
    this->tree = characters[0];
}

void huffcoder_tree2table_helper(struct huffchar * node, char * array, int length, struct huffcoder * this){
    if (node->is_compound){
        array[length] = '0';
        huffcoder_tree2table_helper(node->u.compound.left, array, length + 1, this);
        array[length] = '1';
        huffcoder_tree2table_helper(node->u.compound.right, array, length + 1, this);
    }
    else {
        array[length] = '\0';
        this->codes[node->u.c] = array;
        this->code_lengths[node->u.c] = length;
    }
}
// using the Huffman tree, build a table of the Huffman codes
// with the huffcoder object
void huffcoder_tree2table(struct huffcoder * this)
{
    char array[NUM_CHARS];
    huffcoder_tree2table_helper(this->tree, array, 0, this);
}

// print the Huffman codes for each character in order;
// you should not modify this function
void huffcoder_print_codes(struct huffcoder * this)
{
  for ( int i = 0; i < NUM_CHARS; i++ ) {
    // print the code
    printf("char: %d, freq: %d, code: %s\n", i, this->freqs[i], this->codes[i]);;
  }
}

// encode the input file and write the encoding to the output file
void huffcoder_encode(struct huffcoder * this, char * input_filename,
    char * output_filename)
{
    
}

// decode the input file and write the decoding to the output file
void huffcoder_decode(struct huffcoder * this, char * input_filename,
    char * output_filename)
{
}
