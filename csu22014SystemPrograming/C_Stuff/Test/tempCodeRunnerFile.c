   while (currNode != NULL){
      struct Node * temp = malloc(sizeof(struct Node));
      temp->data = currNode->data;
      temp->next = answer->head;

      answer->head = temp;

      currNode = currNode->next;
   }
   return answer;