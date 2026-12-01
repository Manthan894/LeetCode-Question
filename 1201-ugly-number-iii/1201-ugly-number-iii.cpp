using ll = long long;
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(1LL * a, b), bc = lcm(1LL * b, c);
        ll ac = lcm(1LL * a, c), abc = lcm(ab, c);
        auto freq = [&](ll x) {
            return x / a + x / b + x / c - x / ab - x / bc - x / ac + x / abc;
        };
        int lo = 1;
        int hi = min(1LL * min({a, b, c}) * n, 2000000000LL);
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            freq(mid) < n ? lo = mid + 1 : hi = mid;
        }
        return lo;
    }
};