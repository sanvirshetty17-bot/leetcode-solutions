
#include <stdio.h>

void productExceptSelf(int nums[], int n, int answer[]) {

    int prefix = 1;

    // First pass: Calculate prefix products
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix = prefix * nums[i];
    }

    int suffix = 1;

    // Second pass: Multiply by suffix products
    for (int i = n - 1; i >= 0; i--) {
        answer[i] = answer[i] * suffix;
        suffix = suffix * nums[i];
    }
}

int main() {

    int nums[] = {1, 2, 3, 4};
    int n = 4;
    int answer[4];

    productExceptSelf(nums, n, answer);

    printf("Output: [");
    for (int i = 0; i < n; i++) {
        printf("%d", answer[i]);

        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");

    return 0;
}
