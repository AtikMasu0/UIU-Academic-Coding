#include<iostream>
#include<string.h>

using namespace std;

class Stack{
public:
    char s[100], top = -1;

    bool isEmpty(){
        if(top == -1) return true;
        else
            return false;
    }
    bool isFull(){
        if(top+1==100) return true;
        else return false;
    }

    void push(int item){
        if(isFull()){
            cout<<"Stack is Full"<<endl;
        }
        else{
            top++;
            s[top] = item;
        }
    }
    char pop(){
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return -1;
        }
        else{
            char x = s[top];
            top--;
            return x;
        }
    }

};


int main(){
    Stack s;
    cout<<"...>STACK<..."<<endl;

    char a[100];
    gets(a);
    cout<<"String printing using loop:"<<endl;

    for(int i=0; i<strlen(a); i++){
        cout<<a[i];
        s.push(a[i]);
    }
    cout<<endl;

    int j=0;
    bool flag=true;

        while(!s.isEmpty()){
            if(s.pop() != a[j]){
                flag = false;
                break;
            }
            j++;
        }
        if(flag){
            cout<<"Palindrome"<<endl;
        }
        else
        {
            cout<<"Not Palindrome"<<endl;
        }

    return 0;
}

