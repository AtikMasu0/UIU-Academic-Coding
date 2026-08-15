#include <stdio.h>
#include <stdlib.h>


int SM(int nums[], int low, int high)
{

    if (low > high) {
        return low;
    }

    int mid = (low+high) / 2;

    if (nums[mid] == mid) {
        return SM(nums, mid + 1, high);
    }
    else {
        return SM(nums, low, mid - 1);
    }
}

int main(void)
{
    int nums[] = { 1, 2, 3, 4, 6, 9, 11, 15 };
    int n = sizeof(nums) / sizeof(nums[0]);

    int low = 0, high = n - 1;

    printf("smallest missing element: %d", SM(nums, low, high));

    return 0;
}
