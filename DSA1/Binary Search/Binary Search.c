#include <stdio.h>
#include <stdlib.h>

int main(){

    int n, key, j;

    printf("Enter n: ");
    scanf("%d",&n);

    int low =0, high = n-1, indx = -1;

    int arr[n];
    printf("Enter arr: ");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter Key: ");
    scanf("%d",&key);


    while(low <= high){
        int mid = (low+high)/2;

        if(arr[mid] == key){
            indx = mid;
            break;
        }
        else if( arr[mid] > key){
            high = mid - 1;
        }
        else if( arr[mid] < key){
            low = mid + 1;
        }
    }

    if(indx == -1){
        printf("%d NOT FOUNDED!!!\n",indx);
    }
    else
        printf("%d Key found at position %d",key,indx);




    return 0;
}

