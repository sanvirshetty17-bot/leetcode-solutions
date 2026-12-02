# Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
Binary Search is used to find a target element in a sorted array. We compare the target with the middle element. If the target is smaller, we search the left half; otherwise, we search the right half. We repeat until the target is found or the search space becomes empty.

### Complexity
- **Time:** O(log n)
- **Space:** O(1)

### Notes
- The array must be sorted before applying Binary Search.
- If the target is not present, return -1.
- Tested with a normal case, a missing target and a single-element array.