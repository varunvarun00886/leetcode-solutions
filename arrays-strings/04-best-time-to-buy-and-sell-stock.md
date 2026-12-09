## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I scanned the prices once, keeping track of the lowest price from
earlier days. For each day, I calculated the profit from selling that day
and updated the best profit found so far.

### Complexity
- Time: O(n)
- Auxiliary space: O(1)

### Notes
For [7, 1, 5, 3, 6, 4], buying at 1 and selling at 6 gives a profit of 5.
For [7, 6, 4, 3, 1], the prices keep falling, so the best profit is 0.