#include <stdio.h>
#include <stdlib.h>

///Selection Sort
int main()
{
    int n;
    scanf("%d",&n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    int min_indx;
    for(int i=0; i<n; i++){
        min_indx = i;
        for(int j= i+1; j<n; j++){
            if(arr[j] < arr[min_indx]){
                min_indx = j;
            }
        }
        int t = arr[i];
        arr[i] = arr[min_indx];
        arr[min_indx] = t;
    }


    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
