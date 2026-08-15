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
    if(top<=-1){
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

int findNumberOfElements(){
    return top+1;
}

int main(){
    ///Palindrome check
    printf("---> Stack <---\n");
    char str[50];
    gets(str);


    printf("String printing using loop: ");
    for(int i=0;i<strlen(str);i++){
        printf("%c", str[i]);
        push(str[i]);
    }

    printf("\n");

    int j=0;
    bool flag=true;
    while(!isEmpty()){
        if(pop()!=str[j]){
            flag=false;
            break;
        }
        j++;
    }

    if(flag){
        printf("Palindrome");
    }
    else{
       printf("Not a Palindrome");
    }

    return 0;
}
