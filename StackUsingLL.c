#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} stack;

struct node *top = NULL;

void push();
void pop();
void peek();
void display();

void push() {
    struct node *ptr = (struct node*)malloc(sizeof(stack));
    if (ptr == NULL) {
        printf("Stack Overflow (Memory Full)\n");
        return;
    }
    printf("Enter the Data: ");
    scanf("%d", &ptr->data);
    
    ptr->next = top;
    top = ptr;
    printf("Element %d pushed into stack\n", ptr->data);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow (Stack is Empty)\n");
    } else {
        struct node *temp = top;
        printf("%d is removed\n", top->data);
        top = top->next;
        free(temp); // Free memory to avoid memory leak
    }
}

void peek() {
    if (top == NULL) {
        printf("Stack is EMPTY\n");
    } else {
        printf("PEEK element of stack is %d\n", top->data);
    }
}

void display() {
    if (top == NULL) {
        printf("Stack is Empty\n");
    } else {
        struct node *temp = top;
        printf("Stack elements: ");
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int inp;
    do {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push an Element\n");
        printf("2. Pop an Element\n");
        printf("3. Peek Top Element\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &inp);
        
        switch (inp) {
            case 1: push(); break;
            case 2: pop(); break; 
            case 3: peek(); break;  
            case 4: display(); break;  
            case 5: printf("Thank You so Much\n"); break;
            default: printf("Invalid Input! Try again.\n"); break;  
        }
    } while (inp != 5);

    return 0;
}
