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

    for(int i=0; i<n; i++){
        for(int j=0; j<n-1; j++){
            if(a[j] > a[j+1]){
                int t = a[j+1];
                a[j+1] = a[j];
                a[j] = t;
            }
        }
    }

    for(int i=0; i<n; i++){
        printf("%d ",a[i]);
    }

    return 0;
}


