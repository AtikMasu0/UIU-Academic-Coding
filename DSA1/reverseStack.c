#include<stdio.h>
#include<stdbool.h>

int st[100],top=-1,n;
bool isEmpty(){
    if(top==-1) return true;
    else return false;
}

bool isFull(){
    if(top+1==n) return true;
    else return false;
}

void push(int item){
    if(isFull()) printf("stack is full so nothing can be pushed");
    else{
        top++;
        st[top]=item;
    }
}

int pop(){
    if(isEmpty()) printf("nothing can be popped out");
    else{
        int x=st[top];
        printf("popped value: %d\n",x);
        top--;
        return x;
    }
}

void reverse(int* a){
    for(int i=0;i<n;i++){
        a[i]=pop();
    }

}
int main(){
    printf("Enter size: \n");
    scanf("%d",&n);
    int item,a[10];

    for(int i=0;i<n;i++){
        //printf("Enter item: \n",&item);
        scanf("%d",&item);
        push(item);
    }

    reverse(a);

    for(int i=0;i<n;i++){
        printf("%d\n",a[i]);
    }
}
