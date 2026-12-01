#include <algorithm>
#include <numeric>

using namespace std;

class Solution {
private:
    long long safeLcm(long long x, long long y, long long limit) {
        if (x > limit || y > limit) return limit + 1;
        long long g = std::gcd(x, y);
        long long q = x / g;
        if (q > limit / y) return limit + 1;
        return q * y;
    }

    long long countUgly(long long x, long long a, long long b, long long c,
                        long long ab, long long bc, long long ac, long long abc) 
                        {
        return (x / a) + (x / b) + (x / c)
             - (x / ab) - (x / bc) - (x / ac)
             + (x / abc);
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2000000000LL;
        long long limit = high;

        long long la = a, lb = b, lc = c;
        long long ab = safeLcm(la, lb, limit);
        long long bc = safeLcm(lb, lc, limit);
        long long ac = safeLcm(la, lc, limit);
        long long abc = safeLcm(ab, lc, limit);

        long long ans = high;
        while (low <= high) 
        {
            long long mid = low + (high - low) / 2;
            if (countUgly(mid, la, lb, lc, ab, bc, ac, abc) >= n) 
            {
                ans = mid;
                high = mid - 1;
            } 
            else 
            {
                low = mid + 1;
            }
        }
        return static_cast<int>(ans);
    }
};