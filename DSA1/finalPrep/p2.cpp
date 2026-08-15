#include<bits/stdc++.h>

///ct A question (final)
/////Q: Given a stack as input, sort the stack in such a way such that all the odd elements are at the
//bottom of the stack and all the even elements are at the top of the stack. You can use any
//number of other stacks for this problem. You cannot use an array to solve the problem. You can
//only use the push() and pop() operation of the stack. The order of the elements does not
//matter, only the even elements will be at the top and the odd elements at the bottom.

using namespace std;

class Stacks{
public:
    int s[100],top=-1;

    bool isEmpty(){
        if(top == -1){
            return true;
        }
        else return false;
    }
    bool isFull(){
        if(top+1 == 100){
            return true;
        }
        else return false;
    }
    void push(int item){
        if(isFull()){
            cout<<"FULL"<<endl;
        }
        else{
            top++;
            s[top]=item;
        }
    }
    int pop(){

        if(isEmpty()){
            cout<<"EMPTY"<<endl;
            return NULL;
        }
        else{
            int x = s[top];
            top--;
            return x;
        }

    }
    void display(){
        for(int i=top; i>=0; i--){
            cout<<s[i]<<" ";
        }
        cout<<endl;
    }

};

int main(){
    Stacks s1,s2,s3;

    s1.push(1);
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.push(4);
    s1.push(1);
    s1.push(8);

    while(!s1.isEmpty()){
        if(s1.s[s1.top] % 2 != 0){
            s2.push(s1.pop());
        }
        else{
            s3.push(s1.pop());
        }
    }
    while(!s2.isEmpty()){
        s1.push(s2.pop());
    }
    while(!s3.isEmpty()){
        s1.push(s3.pop());
    }
    s1.display();
    return 0;
}
