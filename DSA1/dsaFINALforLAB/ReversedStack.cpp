#include<bits/stdc++.h>

using namespace std;

class Stack{
public:
    int a[100] , top=-1;

    bool isEmpty(){
        if(top == -1){
            return true;
        }
        else
            return false;
    }

    bool isFull(){
        if(top+1 == 100){
            return true;
        }
        else return false;
    }

    void push(int item){
        if(isFull()) cout<<"Stack is Full"<<endl;
        else{
            top++;
            a[top] = item;
        }
    }

    int pop(){
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return NULL;
        }
        else{
            int x = a[top];
            top--;
            return x;
        }
    }

    void display(){
        for(int i = top; i>=0; i--){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    void Reverse(){
        int temp[100],indx=0;

        while(!isEmpty()){
            temp[indx] = pop();
            indx++;
        }
        for(int i=0; i<indx; i++){
            push(temp[i]);
        }
    }

};

int main(){

    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"OG stack:"<<endl;
    s.display();
    s.Reverse();
    cout<<"Reversed stack"<<endl;
    s.display();

    return 0;
}

