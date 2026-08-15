#include<iostream>
#include<string.h>
/*
Write a C++ program that checks whether the given input string is a palindrome or not. The program
should use a custom stack implementation to verify whether the string remains unchanged when read both

forward and backward, considering only alphabetic characters and ignoring the character 'x' which helps
to determine the mid character . If the string qualifies as a palindrome, the program should display
"Palindrome" as the output. Otherwise, the program should display "Not a Palindrome" as the output.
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
