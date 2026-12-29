#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    char *data;
    struct Node *next;
    struct Node *prev;
};

struct deque
{
    struct Node *front;
    struct Node *back;
};

struct deque *new_deque()
{
    struct deque *my_deque = malloc(sizeof(struct deque));
    my_deque->front = NULL;
    my_deque->back = NULL;
    return my_deque;
}

void push_front_deque(struct deque *this, char *str)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = str;
    newNode->next = this->front;
    newNode->prev = NULL;

    // if push to an empty deque, the front and back node would be the same
    if (this->front == NULL)
    {
        this->front = newNode;
        this->back = newNode;
    }
    else
    {
        // if push to the front of an existing deque, we set the prev of original
        // head to the addition node, then set the new node as our new front
        this->front->prev = newNode;
        this->front = newNode;
    }
}
char *pop_front_deque(struct deque *this)
{
    // edge case of popping from an empty deque
    if (this->front == NULL)
        return NULL;

    char *answer = this->front->data;

    // only 1 node
    if (this->front == this->back)
    {
        this->front = NULL;
        this->back = NULL;
    }
    else
    {
        this->front = this->front->next;
        this->front->prev = NULL;
    }
    return answer;
}

void push_back_deque(struct deque *this, char *str)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = str;
    newNode->next = NULL;
    newNode->prev = this->back;

    // this the deque is empty, we are just adding one node for this
    if (this->back == NULL)
    {
        this->front = newNode;
        this->back = newNode;
    }
    else
    {
        this->back->next = newNode;
        this->back = newNode;
    }
}

char *pop_back_deque(struct deque *this)
{
    if (this->back == NULL)
        return NULL;
    char *answer = this->back->data;

    if (this->back == this->front)
    {
        this->front = NULL;
        this->back = NULL;
    }
    else
    {
        this->back = this->back->prev;
        this->back->next = NULL;
    }
    return answer;
}

void free_deque(struct deque *this)
{
    struct Node *temp = this->front;
    while (temp != this->back)
    {
        temp = this->front;
        temp = temp->next;
        free(temp);
    }
    free(this);
}

char *item_at_deque(struct deque *this, int index)
{

    struct Node *currNode = this->front;
    int currIndex = 0;
    while (currNode != NULL && currIndex < index)
    {
        currNode = currNode->next;
        currIndex++;
    }

    if (currNode == NULL)
    {
        return "Index out of bounds";
    }

    char *answer = currNode->data;

    return answer;
}

void print_deque(struct deque *this)
{
    struct Node *currNode = this->front;
    while (currNode != NULL)
    {
        printf("%s", currNode->data);
        currNode = currNode->next;
    }
    printf("\n");
}

int main()
{
    struct deque *tester = new_deque();
    // test empty deque
    print_deque(tester);

    // test push front
    push_front_deque(tester, "Hello");
    push_front_deque(tester, "You stink ");
    print_deque(tester);

    // test push back
    push_back_deque(tester, " World");
    print_deque(tester);

    char* popped_item = pop_front_deque(tester);
    printf("%s", popped_item);

    free_deque(tester);
    return 0;
}
