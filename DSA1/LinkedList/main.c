#include <stdio.h>
#include <stdlib.h>


struct node{
    int value;
    struct node *next;

};

struct node *head;


void print_List()
{
    struct node* t = head;
    printf("\n\nLinked List elements :\n");
    if(t == NULL)    printf("NULL");
    while(t != NULL) {
    printf("%d ",t->value);
    t = t->next;
    }

}



void insert_at_front(int key){
    struct node *first ;
    first = (struct node *) malloc (sizeof(struct node));

    first ->value = key;
    first ->next = NULL;

    first ->next = head;
    head = first;

}

void insert_at_back(int key){

    struct node *newItem;
    newItem=(struct node *)malloc(sizeof(struct node));
    newItem->value = key;
    newItem->next = NULL;

    struct node *last;
    last = head;
    while(last ->next != NULL){
        last = last ->next;
    }
    last ->next = newItem;

}

void insert_at_middle(int key, int num){

    struct node *newItem;
    newItem=(struct node *)malloc(sizeof(struct node));
    newItem->value = key;
    newItem->next = NULL;

    struct node *middle;
    middle = head;
    while(middle ->value != num){
        middle = middle ->next;
    }
    newItem ->next = middle ->next;
    middle ->next = newItem;



}

void delete_at_front(){
    struct node *cur;
    cur = head;
    head = head ->next;
    free(cur);

}

void delete_at_back(){
    struct node *last, *prev;
    last = head;
    while(last ->next != NULL){
        prev = last;
        last = last ->next;
    }
    prev ->next = NULL;
    free(last);

}

void Delete(int key){

    struct node *temp, *prev;
    temp = head;
    prev = NULL;

    while(temp ->value != key){
        prev = temp;
        temp = temp->next;

    }

    if(prev != NULL){
        prev->next = temp->next;

    }
    free(temp);


}


int main()
{
    print_List();

    insert_at_front(1);
    print_List();

    insert_at_back(2);
    print_List();

    insert_at_middle(7,1);
    print_List();

    insert_at_front(5);
    print_List();

    insert_at_back(3);
    print_List();

    delete_at_back();
    print_List();

    delete_at_front();
    print_List();

    Delete(7);
    print_List();

    return 0;
}
