
// Stack is LIFO, last in first out
// push() to add to the top
// pop() remove from the top
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// need to make a linked list
// pop to add to that linked list
// point tail to back of linked list that way we remove the last added

typedef struct node{

    int val;
    struct node *next;
}node;

node *top = NULL;

void pop(){
    // All that pop is doing is adding on to the linked list

   

    if(top != NULL){
        node *temp = top;
        top = top->next;
        free(temp);
    }else{
        printf("stack is empty");
    }
}

void push(int val){

    node *newnode = malloc(sizeof(node));



    if(newnode!=NULL){
        newnode->val = val;
        newnode -> next = top;
        top = newnode;
    }else{
        printf("No values");
    }
}
void printStack() {
    node *curr = top;

    while (curr != NULL) {
        printf("%d ", curr->val);
        curr = curr->next;
    }

    printf("\n");
}


int main(){

    push(10);
    push(20);
    push(30);

    printStack();

    pop();
    pop();
    

    printStack();
}

