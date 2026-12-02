# 05. Longest Common Prefix

**Topic:** Arrays & Strings

**Language:** C

## Problem
Find the longest common prefix shared by all strings in an array.

## Example 1
Input: `["flower", "flow", "flight"]`

Output: `"fl"`

## Example 2
Input: `["dog", "racecar", "car"]`

Output: `""`

## Approach
- Take the first string as the reference.
- Compare each character with the corresponding character in all other strings.
- Stop when a character does not match or a string ends.
- Store matching characters in a separate prefix array.

## Concepts Learned
- String comparison
- Character arrays
- Null character (`\0`)
- Static arrays
- Nested loops

## Time Complexity
O(n × m), where n is the number of strings and m is the length of the shortest string.

## Space Complexity
O(m) for the prefix array.