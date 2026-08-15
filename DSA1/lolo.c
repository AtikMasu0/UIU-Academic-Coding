#include<stdbool.h>

struct stackArray{
    int top;
    int capacity;
    int a[100];
};

struct stackArray st;

void createStack(int x){
    st.top = -1;
    st.capacity = x;
}

bool isFull(){
    if(st.top+1 == st.capacity) return true;
    else
        return false;
}

bool isEmpty(){
    if(st.top == -1) return true;
    else
        return false;
}

void push(int item){
    if(isFull == true) printf("cant push its full");
    else{
     top++;
     st.a[st.top] = item;
    }
}

void pop(){
    if(isEmpty == true) printf("empty");
    else{
     int x = st.a[st.top];
     printf("popped value: %d",x);
     st.top--;
    }

}

