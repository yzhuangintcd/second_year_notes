#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

// include the header files with the declarations of listset
#include "listset.h"

struct listset * listset_new() {
    struct listset * result = malloc(sizeof(struct listset));
    result->head = NULL;
    return result;
}

/* check to see if an item is in the set
   returns 1 if in the set, 0 if not */
int listset_lookup(struct listset * this, char * item) {
    struct listnode * p = this->head;
    while (p != NULL){
        if (strcmp(p->str, item) == 0){
            return 1;
        }
        p = p->next;
    }
    return 0;
}

void listset_add(struct listset * this, char * item) {
    if (listset_lookup(this, item)) {
        return;
    }
    struct listnode * new_node = malloc(sizeof(struct listnode));
    new_node->str = item;
    new_node->next = this->head;
    this->head = new_node;
}

void listset_remove(struct listset * this, char * item) {
    if (this->head == NULL) return;
    
    if (strcmp(this->head->str, item) == 0){
        //delete head
        //        struct listnode * temp = this->head;
        if (this->head->next != NULL){
            this->head = this->head->next;
        }
        else {
            this->head = NULL;
        }
        //        free(temp);
        return;
    }
    //    return;
    
    struct listnode * curr = this->head; // node pointer
    
    while(curr->next != NULL){
        if (strcmp(curr->next->str, item) == 0){
            //            struct listnode * temp = this->head;
            //            struct listnode * temp = curr;
            //            temp->next = temp->next->next;
            //            free(temp);
            //            keeps giving me segementation fault
            curr->next = curr->next->next;
            return;
        }
        curr = curr->next;
    }
    
}

// place the union of src1 and src2 into dest
void listset_union(struct listset * dest, struct listset * src1,
  struct listset * src2) {
    for (struct listnode * node_Pointer = src1->head; node_Pointer != NULL; node_Pointer = node_Pointer->next){
        listset_add(dest, node_Pointer->str);
    }
    for (struct listnode * node_Pointer = src2->head; node_Pointer != NULL; node_Pointer = node_Pointer->next){
        listset_add(dest, node_Pointer->str);
    }
    
//    for (struct listnode * node_Pointer = dest->head; node_Pointer != NULL; node_Pointer = node_Pointer->next){
//        for (struct listnode* node_Pointer_Next = dest->head->next; node_Pointer_Next != NULL; node_Pointer_Next = node_Pointer_Next->next ){
//            if(strcmp(node_Pointer->str, node_Pointer_Next->str)){
//                listset_remove(dest, node_Pointer->str);
//            }
//        }
//    }
}


// place the intersection of src1 and src2 into dest
void listset_intersect(struct listset * dest, struct listset * src1,
  struct listset * src2) {
    for(struct listnode * node_Pointer1 = src1->head; node_Pointer1 != NULL; node_Pointer1 = node_Pointer1->next){
        for(struct listnode * node_Pointer2 = src2->head; node_Pointer2 != NULL; node_Pointer2 = node_Pointer2->next){
            if (strcmp(node_Pointer1->str, node_Pointer2->str)){
                listset_add(dest, node_Pointer1->str);
            }
        }
    }
}

// return the number of items in the listset
int listset_cardinality(struct listset * this) {
    struct listnode * p = malloc(sizeof(struct listnode));
    int count = 0;
    for (p = this->head; p != NULL; p = p->next){
        count++;
    }
    return count;
}

// print the elements of the list set
void listset_print(struct listset * this) {
  struct listnode * p;
  for ( p = this->head; p != NULL; p = p->next ) {
    printf("%s, ", p->str);
  }
  printf("\n");
}
