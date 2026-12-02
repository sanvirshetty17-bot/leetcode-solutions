
## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency counting technique with an integer array of size 26. I increased the count for each character in the first string and decreased it for each character in the second string. If all counts are zero, the strings are anagrams.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how to use a frequency array to compare character counts efficiently. Also understood that strings with different lengths cannot be anagrams.
