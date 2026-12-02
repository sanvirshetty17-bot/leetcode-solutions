
#include <stdio.h>
#include <string.h>

// Function to reverse the string
void reverseString(char s[], int n) {

    int start = 0;
    int end = n - 1;

    while (start < end) {

        char temp = s[start];

        s[start] = s[end];

        s[end] = temp;

        start++;
        end--;
    }
}

int main() {

    // Test Case 1
    char str1[] = "hello";

    reverseString(str1, strlen(str1));

    printf("Test Case 1: %s\n", str1);


    // Test Case 2
    char str2[] = "a";

    reverseString(str2, strlen(str2));

    printf("Test Case 2: %s\n", str2);

    return 0;
}
