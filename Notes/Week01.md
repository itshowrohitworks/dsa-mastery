## Notes: Week 01
# Week 01 - Day 01:

### Problem: LC 1480
- Pattern: Prefix Sum
- My approach: Running accumulator with while loop
- Optimized approach: Range-based iteration
- Time: O(n)
- Space: O(n)
- Learning: reserve(), vector, range-based loops

### Problem: CF 71A
- Pattern: String Manipulation
- My approach: Length condition and character extraction
- Optimized approach: Same algorithm, portable output
- Time: O(L) per word
- Learning: front(), back(), length(), string indexing
- C++23: std::print()

# Week 01 - Day 02

## Problem 003 - LC 217
Topic: Arrays and Hashing

My approach:
- Constructed a set from the array.
- Compared set size with array size.

Python:
- len(set(nums)) != len(nums)
- Average O(n)

C++:
- Initially used set<int>.
- Improved using unordered_set<int>.
- Average O(n).

Alternative:
- Sorting: O(n log n).
- Brute force: O(n²).

Learning:
- Ordered set vs unordered set.
- Early duplicate detection.
- Hashing and membership lookup.

## Problem A236 - CF 236A
Topic: Strings and Hashing

My approach:
- Constructed a set of characters.
- Checked whether its size was even.

Python:
- set(word)

C++:
- set<char>

Optimizations:
- unordered_set<char>
- Boolean array of size 26.

Learning:
- Character-to-index mapping.
- Fixed-size frequency arrays.
- Unique characters vs frequency counting.

## Important concepts
- Hash tables
- Hash collisions
- Average vs worst-case complexity
- Set vs unordered_set
- Dictionary vs unordered_map
- Fixed-domain optimization