## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Use a stack to store opening brackets. When a closing bracket appears, check that the stack is not empty and that its top contains the matching opening bracket. If it does not match, the string is invalid. After scanning the whole string, the string is valid only if the stack is empty.

### Complexity
- Time: O(n), because each character is processed once.
- Space: O(n), for the stack in the worst case when all characters are opening brackets.

### Notes
The empty string is valid. A closing bracket without an earlier opening bracket is invalid, and correctly matched brackets must also be properly nested.

### Local testing
Compile with `gcc -std=c11 -Wall -Wextra -DLOCAL_TEST 08-valid-parentheses.c -o valid-parentheses` and run `./valid-parentheses`.
