## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used an array of 26 counters, one for each lowercase letter.
I added to the counts for the first string and subtracted for the second.
The strings are anagrams if their lengths match and every count ends at zero.

### Complexity
- Time: O(n + m), where n and m are the string lengths
- Auxiliary space: O(1)

### Notes
"anagram" and "nagaram" are anagrams. "a" and "aa" have different lengths.