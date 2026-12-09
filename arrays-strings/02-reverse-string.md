## Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach
I used two indexes, one at each end of the array. I swapped the characters
at those indexes and moved both indexes toward the middle.

### Complexity
- Time: O(n)
- Auxiliary space: O(1)

### Notes
The local tests check that "hello" becomes "olleh" and that "a" stays the same.