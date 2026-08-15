#include<stdio.h>
#define MAX_SIZE 100

int que[MAX_SIZE];
int fr=-1;
int rear=-1;
int current_size=0;

bool isFull(){
    if(current_size>=MAX_SIZE) return true;
    else return false;
}

bool isEmpty(){
    if(current_size==0) return true;
    else return false;
}

void enqueue(int x){
    if(isFull()){
        printf("Queue is full!\n");
    }
    else{
        if(isEmpty()) fr=0;
        rear=(rear+1)%MAX_SIZE;
        que[rear]=x;
        current_size++;
    }
}

int dequeue(){
    if(isEmpty()){
        printf("Queue is empty!\n");
        return -1;
    }
    else{
        int x=que[fr];
        fr=(fr+1)%MAX_SIZE;
        current_size--;
        return x;
    }
}

int peek(){
    if(isEmpty()){
        printf("Queue is empty\n");
        return -1;
    }
    else{
        return que[fr];
    }
}

void display(){
    if(isEmpty()){
        printf("Queue is empty\n");
        return;
    }

    for(int i=fr;i<=rear;i++){
        printf("%d ",que[i]);
    }
    printf("\n");

}

int main(){
    enqueue(3);
    enqueue(4);
    enqueue(7);
    enqueue(8);
    enqueue(11);

    display();

    printf("Removing %d from the queue",dequeue());
    display();

    enqueue(6);

    display();

    return 0;
}
