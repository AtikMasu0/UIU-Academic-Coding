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
            return -1;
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

};

class Queue{
    Stack s1,s2;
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
    int Deque(){
        int x = s1.pop();
        return x;
    }
    void display(){
        s1.display();
    }
};



int main(){

    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"Stack: "<<endl;
    s.display();
    cout<<endl;

    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);
    cout<<"Queue: "<<endl;
    q.display();
    cout<<"Dequeued value: "<<q.Deque()<<endl;
    cout<<"Queue after dequeued: "<<endl;
    q.display();


    return 0;
}


