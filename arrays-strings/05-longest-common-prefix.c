#include <stdio.h>

char* longestCommonPrefix(char* strs[], int strsSize) {
    static char prefix[201];

    if (strsSize == 0) {
        return "";
    }

    int i = 0;

    while (strs[0][i] != '\0') {
        char current = strs[0][i];

        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] == '\0' || strs[j][i] != current) {
                prefix[i] = '\0';
                return prefix;
            }
        }

        prefix[i] = current;
        i++;
    }

    prefix[i] = '\0';
    return prefix;
}

int main() {
    char* words1[] = {"flower", "flow", "flight"};
    printf("Test Case 1: %s\n", longestCommonPrefix(words1, 3));

    char* words2[] = {"dog", "racecar", "car"};
    printf("Test Case 2: %s\n", longestCommonPrefix(words2, 3));

    return 0;
}
