class Solution {
    typedef long long ll;
private:
    const ll MOD = 1e9 + 7;
    
    ll myPow(ll x, ll n) {
        if (n == 0) return 1;
        x %= MOD; // Ensure base is within MOD
        if (n % 2 == 0) {
            return myPow((x * x) % MOD, n / 2);
        } else {
            return (x * myPow((x * x) % MOD, (n - 1) / 2)) % MOD;
        }
    }

public:
    int countGoodNumbers(ll n) {
        ll ans = (myPow(5, (n + 1) / 2) * myPow(4, n / 2)) % MOD;
        return static_cast<int>(ans);
    }
};
