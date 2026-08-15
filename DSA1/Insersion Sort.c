#include <stdio.h>
#include <stdlib.h>

int main(){

    int n, var, j;
    scanf("%d",&n);
    int arr[n];

    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    for(int i=1; i<n; i++){
        var = arr[i];

        j=i-1;
        while(j >=0 && arr[j] > var){
                arr[j+1] = arr[j];
                j--;
        }
        arr[j+1] = var;
    }



    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
