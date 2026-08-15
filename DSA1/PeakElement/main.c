#include <stdio.h>
#include <stdlib.h>

int PeakElement(int nums[], int low, int high, int n)
{
    int mid = (low + high) / 2;

    if ((mid == 0 || nums[mid - 1] <= nums[mid]) &&
            (mid == n - 1 || nums[mid + 1] <= nums[mid])) {
        return mid;
    }

    if (mid - 1 >= 0 && nums[mid - 1] > nums[mid]) {
        return PeakElement(nums, low, mid - 1, n);
    }

    return PeakElement(nums, mid + 1, high, n);
}

int findPeak(int nums[], int n)
{
    if (n == 0) {
        exit(-1);
    }

    int index = PeakElement(nums, 0, n - 1, n);
    return nums[index];
}

int main(void)
{
    int nums[] = { 8, 9, 10, 12, 15 };
    int n = sizeof(nums) / sizeof(nums[0]);

    printf("The peak element is %d", findPeak(nums, n));

    return 0;
}


