## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Use a two-pointer technique. `next` stores the position where the next non-zero value should go. Scan the array and whenever a non-zero value is found, swap it into position `next`, then advance `next`. This keeps the relative order of non-zero elements and moves all zeroes to the end.

### Complexity
- Time: O(n), because the array is scanned once.
- Space: O(1), because the rearrangement is done in-place.

### Notes
The method also works when the array contains only zeroes, no zeroes, or a single element. The relative order of non-zero values is preserved.

### Local testing
Compile with `gcc -std=c11 -Wall -Wextra -DLOCAL_TEST 07-move-zeroes.c -o move-zeroes` and run `./move-zeroes`.
