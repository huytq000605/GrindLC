class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        lo = 1
        hi = min([a, b, c]) * n
        lcm_ab = lcm(a, b)
        lcm_bc = lcm(b, c)
        lcm_ac = lcm(a, c)
        lcm_abc = lcm(lcm_ab, c)
        def lte(num):
            return num // a + num // b + num // c - num // lcm_ab - num // lcm_ac - num // lcm_bc + num // lcm_abc
        while lo < hi:
            mi = lo + (hi - lo) // 2
            if lte(mi) < n:
                lo = mi + 1
            else:
                hi = mi
        return lo
