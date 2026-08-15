#include<stdio.h>

int main(){

    int n;
    printf("Enter the size of array: \n");
    scanf("%d",&n);

    int a[n];

    printf("Put elements for Array: \n");

    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }

    int target,indx=-1;
    printf("Enter the TARGET: \n");
    scanf("%d",&target);

    for(int i=0; i<n; i++){
        if(a[i] == target){
            indx=i;
            break;
        }
    }

    if(indx != -1){
        printf("Element %d found at index %d\n",target,indx);
    }else{
        printf("Element %d not founded ",target);
    }


    return 0;
}
