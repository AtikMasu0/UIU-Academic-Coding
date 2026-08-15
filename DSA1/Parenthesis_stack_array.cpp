#include<stdio.h>
#include<string.h>

char stck[101], top=-1;

void push(int x){
    if(top+1==101){
        printf("Stack Overflow");
    }
    else{
       top++;
       stck[top]=x;
    }
}

char pop(){
    if(top==-1){
        printf("Stack Underflow");
        return -1;
    }
    else{
        char y=stck[top];
        top--;
        return y;
    }
}

bool isEmpty(){
    if(top==-1){
        return true;
    }
    else{
        return false;
    }
}


char peek(){
    if(top<=-1){
        printf("Stack Underflow");
        return -1;
    }
    else{
        return stck[top];
    }
}

int main(){
    ///Valid or Balanced Parenthesis Check
    printf("--> Stack <--");
    //char s[3] = {'c','a','t'};
    char str[50];
    gets(str);
    int em;

    for(int i=0;i<strlen(str);i++){
        if(str[i]=='(' || str[i]=='{' || str[i]=='['){
            push(str[i]);
        }
        else{
            if(isEmpty()){
                //printf("Invalid parenthesis!");
                em=-1;
                break;
            }
            else if(str[i]==')' && pop()!='('){
                printf("Invalid parenthesis!");
                break;
            }
            else if(str[i]=='}' && pop()!='{'){
                printf("Invalid parenthesis!");
                break;
            }
            else if(str[i]==']' && pop()!='['){
                printf("Invalid parenthesis!");
                break;
            }
            else{
                //pop();
            }
        }
    }

    if(em==-1) printf("Invalid");
    else{
        if(isEmpty()) printf("Valid");
        else printf("Invalid parenthesis!");
    }

    return 0;
}
