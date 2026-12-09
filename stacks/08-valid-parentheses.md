## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I pushed each opening bracket onto a stack. For each closing bracket,
I checked that it matched the most recent opening bracket. The string
is valid if every closing bracket matches and the stack ends empty.

### Complexity
- Time: O(n)
- Auxiliary space: O(n)

### Notes
"()[]{}" is valid. "([)]" is invalid because the brackets close out of
order. "]" is invalid because there is no opening bracket to match it.