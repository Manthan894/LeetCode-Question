class Solution:
    def climbStairs(self, n: int) -> int:
        if n <= 2:
            return n
        x = 1
        y = 2
        for i in range(3, n + 1):
            curr = x + y
            x = y
            y = curr
        return y