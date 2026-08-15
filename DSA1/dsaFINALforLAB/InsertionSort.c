#include <stdio.h>
#include <stdlib.h>


int main()
{
    int n;
    printf("Enter the size of array: \n");
    scanf("%d",&n);

    int a[n];

    printf("Put elements for Array: \n");

    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }

    int key;

    for(int j=1; j<n; j++){
        int i = j-1;
        int key = a[j];
        while(i>=0 && a[i]>key){
            a[i+1] = a[i];
            i--;
        }
        a[i+1] = key;
    }

    for(int i=0; i<n; i++){
        printf("%d ",a[i]);
    }

    return 0;
}


