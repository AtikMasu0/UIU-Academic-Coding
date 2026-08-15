#include<stdio.h>
#include "stackHeader.h"

int main(){
    int n,item;
    printf("Enter size of the stack: \n");
    scanf("%d",&n);
    createStack(n);//10 20
    push(10);
    push(15);
    pop();
    printf("stack output: \n");
    printStack();
    push(20);
    push(25);
    pop();
    printf("stack output: \n");
    printStack();
    printf("top most element is: %d",peek());
    printf("\nstack output: \n");
    printStack();

    return 0;

}
