
#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int position = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[position] = nums[i];
            position++;
        }
    }

    while (position < numsSize) {
        nums[position] = 0;
        position++;
    }
}

void test(int nums[], int size) {
    moveZeroes(nums, size);

    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", nums[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
}

int main() {
    int a[] = {0, 1, 0, 3, 12};
    int b[] = {0, 0, 1};
    int c[] = {1, 2, 3};

    test(a, 5);
    test(b, 3);
    test(c, 3);

    return 0;
}
