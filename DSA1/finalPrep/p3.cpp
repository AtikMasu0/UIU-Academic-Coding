#include <iostream>

///ct B (Final)
//Q: Given a stack and its length (odd length) and an item as input, you will have to insert this
//item in the middle of the stack. You can use any number of other stacks. You cannot use an
//array. You can only use the push() and pop() operations to do this task.

using namespace std;

class STACK{
public:
    int n;
    int *b;
    int top=-1;

    STACK() {
        b = nullptr;
    }

    ~STACK() {
        delete[] b;
    }

    void initialize(int sizee){
        n = sizee;
        b = new int[n];
    }

    bool isEmprty(){
        if(top==-1){
            return true;
        }
        else
            return false;
    }
    bool isFull(){
        if(top+1 == n){
            return true;
        }
        else
            return false;
    }

    void push(int item){
        if(isFull()){
            cout<<"full"<<endl;
        }
        else{
            top++;
            b[top] = item;
        }
    }

    int pop(){
        if(isEmprty()){
            cout<<"empty"<<endl;
            return -1;
        }
        else{
            int x = b[top];
            top--;
            return x;
        }
    }
    void display(){
        for(int i=top; i>=0; i--){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
};


int main(){
    STACK s1,s2;

    cout<<"enter the size:"<<endl;
    int siz;
    cin>>siz;
    s1.initialize(siz);

    int item;
    cout<<"enter the item: "<<endl;
    cin>>item;

    s1.push(8);
    s1.push(7);
    s1.push(5);
    s1.push(4);
    s1.push(4);
//    s1.push(6);
//    s1.push(7);
    cout<<"Before stack: "<<endl;
    s1.display();

    int w = (siz-2)/2;

    s2.initialize(w+1);

    while(s1.top > w){
        s2.push(s1.pop());
    }
    s1.push(item);
    while(!s2.isEmprty()){
        s1.push(s2.pop());
    }
    cout<<"After stack: "<<endl;
    s1.display();

    return 0;
}
