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

bool isEmpty(){
    if(st.top == -1) return true;
    else
        return false;
}

bool isFull(){
    if(st.top+1 == st.capacity) return true;
    else
        return false;
}

void push(int item){
    if(isFull == true) printf("The Stack is FULL, item cant be pushed");
    else
    {
        st.top++;
        st.a[st.top] = item ;
    }

}

void pop(){
    if(isEmpty == true) printf("The Stack is Empty!! Nothing can be popped out ");
    else
    {
        int x = st.a[st.top];
        printf("popped value: %d\n",x);
        st.top--;
    }

}

int peek(){
    return st.a[st.top];
}

void printStack(){
    for(int i=st.top; i>=0; i--){
        printf("%d ",st.a[i]);
    }
    printf("\n");
}
