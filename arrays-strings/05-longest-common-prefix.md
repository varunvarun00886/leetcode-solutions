## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I compared the strings one character position at a time, using the first
string as a reference. I stopped when a string ended or a character
differed, then copied the matching prefix into the result.

### Complexity
- Time: O(n × m), where n is the number of strings and m is the length of the shortest string
- Auxiliary space: O(1), excluding the returned prefix

### Notes
["flower", "flow", "flight"] returns "fl".
["dog", "racecar", "car"] returns an empty string.