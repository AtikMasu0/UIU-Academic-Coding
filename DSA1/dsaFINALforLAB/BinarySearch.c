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

    int target,indx=-1;
    printf("Enter the TARGET: \n");
    scanf("%d",&target);

    int mid=0, low=0, high=n-1;
    while(low<=high){
        mid = (low + high)/2;
        if(a[mid] == target){
            indx = mid;
            break;
        }
        else if(a[mid] < target){
            low = mid + 1;
        }

        else{
            high = mid - 1;
        }
    }
    if(indx != -1){
        printf("The TARGET: %d is founded at index %d\n",target,indx);
    }else{
        printf("The TARGET: %d is not founded!!\n",target);
    }
    return 0;
}

