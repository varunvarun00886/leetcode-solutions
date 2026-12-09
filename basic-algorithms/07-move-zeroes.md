## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I scanned the array from left to right and copied each nonzero value to
the next available position at the front. This preserved the order of
the nonzero values. I then filled the remaining positions with zeros.

### Complexity
- Time: O(n)
- Auxiliary space: O(1)

### Notes
[0, 1, 0, 3, 12] becomes [1, 3, 12, 0, 0].
A single zero, [0], stays unchanged.
## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I scanned the array from left to right and copied each nonzero value to
the next available position at the front. This preserved the order of
the nonzero values. I then filled the remaining positions with zeros.

### Complexity
- Time: O(n)
- Auxiliary space: O(1)

### Notes
[0, 1, 0, 3, 12] becomes [1, 3, 12, 0, 0].
A single zero, [0], stays unchanged.