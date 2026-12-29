#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Node structure for the linked list
struct Node{
   char data;
   struct Node * next;
};

// Structure for myString ADT
struct myString {
   struct Node * head;
};

//Function to create a new empty string
struct myString * createEmptyString() {
   struct myString * string = malloc(sizeof(struct myString));
   string->head = NULL;
   return string;
}

//Function to create a new linked list-based string form a C string
struct myString * createFromString(const char * str){
   struct myString * string = createEmptyString();
   int length = strlen(str);

   for (int i = length - 1; i >= 0; i--){
      struct Node * node = malloc(sizeof(struct Node));
      node->data = str[i];
      node->next = string->head;
      string->head = node;
   }
   return string;
}


//Function to copy a myString
struct myString * copyString (struct myString * originalString){
   struct myString * answer = createEmptyString();
   struct Node * currNode = originalString->head;
   struct Node * lastNode = NULL;

   while (currNode != NULL)
   {
      struct Node * newNode = malloc(sizeof(struct Node));
      newNode->data = currNode->data;
      newNode->next = NULL;

      if (lastNode == NULL){
         answer->head = newNode;
      }
      else {
         lastNode->next = newNode;
      }
      lastNode = newNode;
      currNode = currNode->next;
   }
   return answer;
}

struct myString * concatenateStrings(struct myString * firstString, struct myString * secondString){
   // struct myString * answer = copyString(secondString);
   // // this part is dodgy but it works
   // struct Node * currNode = copyString(firstString)->head;

   // while (currNode != NULL){
   //    struct Node * temp = malloc(sizeof(struct Node));
   //    temp->data = currNode->data;
   //    temp->next = answer->head;
   //    answer->head = temp;
   //    currNode = currNode->next;
   // }
   // return answer;
   struct myString * answer = copyString(firstString);
   struct Node * currNode = copyString(secondString)->head;
   struct Node * temp = answer->head;
   while (temp->next != NULL){
      temp = temp->next;
   }
   temp->next = currNode;
   while (currNode != NULL){
      currNode = currNode->next;
      temp = currNode;
   }
   return answer;
}

// function to reverse a string
struct myString * reverseString(struct myString* string){
   struct myString * answer = createEmptyString();
   struct Node * currNode = string->head;

   while (currNode != NULL){
      struct Node * temp = malloc(sizeof(struct Node));
      temp->data = currNode->data;
      temp->next = answer->head;

      // add to the head every time
      answer->head = temp;

      currNode = currNode->next;
   }

   return answer;
}
// search for a mystring in another bigger mystring

int searchString(struct myString * text, struct myString * str){

   // set 2 starting pointer to the start of text and str
   struct Node * textPtr = text->head;
   struct Node * strPtr = str->head;

   // while we are not at the end of the text
   while (textPtr != NULL)
   {
      // initialise 2 pointer nodes 
      struct Node * tempTxt = textPtr;
      struct Node * tempStr = strPtr;

      // if we find where the data is the same, keep going 
      while (tempStr != NULL && tempTxt != NULL 
         && tempStr->data == tempTxt->data){
            tempStr = tempStr->next;
            tempTxt = tempTxt->next;
      }
      // if our pointer for str reach the end, this mean we found the 
      // whole str in txt
      if (tempStr == NULL){
         return 1;
      }
      // if we reach here it mean we did find the match data yet, move on
      // to the next char
      textPtr = textPtr->next;
   }

   return 0;

}

void freeString(struct myString * str){
   struct Node * currNode = str->head;
   while (currNode != NULL){
      struct Node * tempNode = currNode;
      currNode = currNode->next;

      free(tempNode);
   }
   free(str);
}

// made this myself for testing
void printMyString(struct myString * str){
   struct Node * str1Node = str->head;
   while (str1Node != NULL){
      printf("%c", str1Node->data);
      str1Node = str1Node->next;
   }
}
int main() {
   
   // create from an input string
   struct myString * str1 = createFromString("Hello");
   printMyString(str1);
   printf("\n");

   // test copy myString
   struct myString * copiedString = copyString(str1);
   printf("Testing copied String: ");
   printMyString(copiedString);
   printf("\n");

   // cancatenate two mystrings 
   struct myString * str2 = createFromString(" World");
   struct myString * concatedString = concatenateStrings(str1, str2);
   printf("Testing concate string: ");
   printMyString(concatedString);
   printf("\n");

   // testin reversing a mystring
   struct myString * revString = reverseString(concatedString);
   printf("Testing reverse string: ");
   printMyString(revString);
   printf("\n");

   // testing searching 
   struct myString * text = createFromString("Hello Blah Blak Blah John");
   struct myString * str = createFromString("Ahh");

   int result = searchString(text, str);
   if (result){
      printf("Found it\n");
   }else{
      printf("Not there\n");
   }
   freeString(str1);
   freeString(copiedString);
   freeString(str2);
   freeString(concatedString);
   freeString(revString);
   freeString(text);
   freeString(str);
}