# Day 01 — Review

## Problem 001 — Running Sum
Pattern: Prefix Sum

My approach:
Maintain a cumulative sum and append it to the answer.

Optimized:
Can modify the original array using previous prefix values.

Complexity:
Time: O(n)
Auxiliary space: O(n) for separate output.
O(1) when modifying input.

## Problem A71 — Way Too Long Words
Pattern: String Manipulation + Mathematics

My approach:
Count characters between first and last using a loop.

Optimized:
middle = length - 2

Complexity:
Time: O(total input characters)
Auxiliary space: O(1) per word.