#include<iostream>
#include<string.h>

/*
Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.
An input string is valid if:
 Open brackets must be closed by the same type of brackets.
 Open brackets must be closed in the correct order.
 Every close bracket has a corresponding open bracket of the same type.

*/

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

    cout<<"...STACK..."<<endl;
    char str[100];
    gets(str);

    int em=0;
    for(int i=0; i<strlen(str); i++){
        if(str[i] == '(' ||str[i] == '{' ||str[i] == '['){
            s.push(str[i]);
           }
           else{
                if(s.isEmpty()){
                    em = -1;
                    break;
                }
                else if(str[i] == ')' && s.pop() != '('){
                    cout<<"Invalid parenthesis"<<endl;
                    em = -2;
                    break;
                }
                else if(str[i] == '}' && s.pop() != '{'){
                    cout<<"Invalid parenthesis"<<endl;
                    em = -2;
                    break;
                }
                else if(str[i] == ']' && s.pop() != '['){
                    cout<<"Invalid parenthesis"<<endl;
                    em = -2;
                    break;
                }
           }
    }
    if(em == -1){
        cout<<"INVALID"<<endl;
    }else{
        if(s.isEmpty()== true && em == 0){
            cout<<"Valid"<<endl;
        }
        else if(em != -2){
            cout<<"InValid"<<endl;
        }
    }



    return 0;
}

