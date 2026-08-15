#include<iostream>
//#include<bits/stdc++.h>

using namespace std;

class Stack{
public:
    int s[100], top=-1;

    bool isEmpty(){
        if(top==-1){
           return true;

        }
        else return false;
    }

    bool isFull(){
        if(top+1==100){
            return true;
        }
        else return false;
    }


    void push(int item){
        if(isFull()) cout<<"stack is full"<<endl;
        else{
            top++;
            s[top]=item;
        }
    }

    int pop(){
        if(isEmpty()){
            cout<<"stack is empty"<<endl;
            return NULL;
        }
        else{
            int x=s[top];
            top--;
            return x;
        }
    }

    void display(){
        for(int i=top;i>=0;i--){
            cout<<s[i]<<"  ";
        }
        cout<<endl;
    }
};


class Queue{
    Stack s1, s2;
public:
    void enqueue(int item){
        while(!s1.isEmpty()){
            s2.push(s1.pop());
        }
        s1.push(item);

        while(!s2.isEmpty()){
            s1.push(s2.pop());
        }
    }

    int dequeue(){
        int x=s1.pop();
        return x;
    }

    void display(){
        s1.display();
    }
};
int main(){
    /*Stack s;
    s.push(3);
    s.push(4);
    s.display();
    cout<<"popped item: "<<s.pop()<<endl;
    cout<<"popped item: "<<s.pop()<<endl;*/

    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);
    q.enqueue(6);
    q.display();
    cout<<"dequeued item: "<<q.dequeue()<<endl;
    cout<<"dequeued item: "<<q.dequeue()<<endl;
    q.display();
}

