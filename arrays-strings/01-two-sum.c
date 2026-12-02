
#include <stdio.h>

int main() {

    // Input values for second test case
    int nums[] = {3, 2, 4};
    int target = 6;
    int n = 3;

    // Find two numbers whose sum equals target
    for (int i = 0; i < n; i++) {

        for (int j = i + 1; j < n; j++) {

            if (nums[i] + nums[j] == target) {

                printf("[%d, %d]\n", i, j);

                return 0;
            }
        }
    }

    printf("No solution found\n");

    return 0;
}
