## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach
I used two nested loops to check each pair. The inner loop starts after
the first index so the same element is never used twice.

### Complexity
- Time: O(n²)
- Auxiliary space: O(1)

### Notes
The test [3, 3] with target 6 passed because the two values are at different indices.