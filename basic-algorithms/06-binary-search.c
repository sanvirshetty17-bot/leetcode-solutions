
#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
            return mid;

        if (nums[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

int main() {
    int a[] = {-1, 0, 3, 5, 9, 12};
    int b[] = {5};

    printf("Test 1: %d\n", search(a, 6, 9));
    printf("Test 2: %d\n", search(a, 6, 2));
    printf("Test 3: %d\n", search(b, 1, 5));

    return 0;
}
