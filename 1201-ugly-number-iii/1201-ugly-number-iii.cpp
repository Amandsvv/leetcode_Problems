#define ll long long
class Solution {
public:
    ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
    ll lcm(ll a, ll b) { return (a / gcd(a, b)) * b; }

    ll count(ll x, ll a, ll b, ll c) {
        return x / a + x / b + x / c - x / lcm(a, b) - x / lcm(b, c) -
               x / lcm(a, c) + x / lcm(a, lcm(b, c));
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            if (count(mid, a, b, c) < n) {
                lo = mid + 1;
            } else {
                hi = mid;
            }
        }

        return (int)(lo);
    }
};