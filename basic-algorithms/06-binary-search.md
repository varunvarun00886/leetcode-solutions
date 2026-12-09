## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
I compared the target with the middle element of the sorted array.
If the target was smaller, I searched the left half. If it was larger,
I searched the right half. If the search range became empty, I returned -1.

### Complexity
- Time: O(log n)
- Auxiliary space: O(1)

### Notes
Searching for 9 in [-1, 0, 3, 5, 9, 12] returns index 4.
Searching for 2 in [5] returns -1.