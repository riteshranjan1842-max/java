#include <stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
    struct node *prev;
}node;
struct node *head, *tail = NULL;

void insertAtBeg();
void insertAtEnd();
void insertAtLoc();

void deletionAtBeg();
void deletionAtEnd();
void deletionAtLoc();

void display();

void insertAtBeg(){
    struct node *ptr;
    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter the Data ");
    scanf("%d", &ptr->data);
    ptr->prev = NULL;
    ptr->next = NULL;
    if(head == NULL) head = tail = ptr;
    else{
        ptr->next = head;
        head->prev = ptr;
        head = ptr;
    }
}
void insertAtEnd(){
    struct node *ptr;
    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter the Data");
    scanf("%d", &ptr->data);
    ptr->prev = NULL;
    ptr->next = NULL;
    if(head == NULL) head = tail = ptr;
    else{
        ptr->prev = tail;
        tail->next = ptr;
        head = ptr;
    }
}

void insertAtLoc(){
    struct node *ptr;
    int loc;
    printf("Enter the Location no");
    scanf("%d", &loc);
    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter the Data ");
    scanf("%d", &ptr->data);
    ptr->prev = NULL;
    ptr->next = NULL;
    if(head == NULL) head = tail = ptr;
    else{
        struct node *temp;
        temp = head;
        for(int i = 1; i<loc-1; i++){
            temp = temp->next;
        }
        ptr->next = temp->next;
        ptr->prev = temp;
        temp->next = ptr;
        (temp->next)->prev = ptr;
    }
}

void deletionAtBeg(){
    if(head == NULL) printf("List is Empty\n");
    else{
        printf("Deletion of %d\n", head->data);
        head = head->next;
        head->prev = NULL;
    }
}

void deletionAtEnd(){
    if(head == NULL) printf("List is Empty\n");
    else{
        printf("Deletion of %d \n", tail->data);
        tail = tail->prev;
        tail->next = NULL;
    }
}

void deletionAtLoc(){
    printf("Enter the Location no \n");
    int loc = scanf("%d", &loc);
    if(head == NULL) printf("List is empty \n");
    else if(head->next == NULL){
        head = tail = NULL;
    }    
    else{
        struct node *temp;
        temp = head;
        for(int i = 1; i<loc-1; i++){
            temp = temp->next;
        }
        printf("%d is deleted \n", (temp->next)->data);
        temp->next = (temp->next)->next;
        temp->next->prev = temp;
    }
}

void display(){
    struct node *temp;
    temp = head;
    while(temp != NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    int inp;
    do{printf("1. Insert At Beg\n");
    printf("2. Insert At End\n");
    printf("3. Insert At Location\n");
    printf("4. Insert At Beg\n");
    printf("5. Insert At End\n");
    printf("6. Insert At Location\n");
    printf("7. Display List\n");
    printf("8. Exit\n");
    scanf("%d", &inp);
    switch(inp){
        case 1: insertAtBeg(); break;
        case 2: insertAtEnd(); break; 
        case 3: insertAtLoc(); break;  
        case 4: deletionAtBeg(); break;  
        case 5: deletionAtEnd(); break;  
        case 6: deletionAtLoc(); break;  
        case 7: display(); break;  
        default: printf("ThankYou so Much"); break;  
      }
     
      }while(inp<8);
}







