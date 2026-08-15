#include <stdio.h>
#include <stdlib.h>


int searchInArray(int nums[], int n, int target)
{
    int low = 0, high = n - 1;

    while (low <= high)
    {
        int mid = (low + high)/2;

        if (target == nums[mid]) {
            return mid;
        }

        if (nums[mid] <= nums[high])
        {
            if (target > nums[mid] && target <= nums[high]) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        else {
            if (target >= nums[low] && target < nums[mid]) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
    }
    return -1;
}

int main(void)
{
    int nums[] = {8, 9, 10, 2, 5, 6};
    int target = 10;

    int n = sizeof(nums)/sizeof(nums[0]);
    int indx = searchInArray(nums, n, target);

    if (indx != -1) {
        printf("Element found at index %d", indx);
    }
    else {
        printf("The Element is not founded in the array!!");
    }

    return 0;
}


