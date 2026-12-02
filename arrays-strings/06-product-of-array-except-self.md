# 06. Product of Array Except Self

**LeetCode:** 238

**Topic:** Arrays

**Language:** C

**Difficulty:** Medium

## Problem
Return an array where each element is the product of all the elements in the original array except itself.

## Example
Input: `[1, 2, 3, 4]`

Output: `[24, 12, 8, 6]`

## Approach
- Use a prefix variable to calculate products of elements on the left.
- Store prefix products in the answer array.
- Use a suffix variable to calculate products of elements on the right.
- Multiply each stored prefix product by its suffix product.
- No division is used.

## Concepts Learned
- Arrays
- Prefix products
- Suffix products
- Forward and backward traversal

## Time Complexity
O(n)

## Space Complexity
O(1) auxiliary space, excluding the output array.