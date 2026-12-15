class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend == divisor){
            return 1;
        }
        bool flag = false;
        if(dividend>=0&&divisor<0) flag = true;
        if(dividend<0&&divisor>0) flag = true;
        long long ans = 0;
        long long n = abs((long long)dividend), d = abs((long long)divisor);
        while (n >= d) {
            int cnt = 0;
            while (n >= (d << (cnt + 1))) cnt++;
            ans += (1LL << cnt);
            n -= (d << cnt);
        }
        if (ans >= (1LL << 31) && !flag) return INT_MAX;
        if (ans >= (1LL << 31) && flag) return INT_MIN;
        if(flag) ans = -ans;
        return ans;
    }
};