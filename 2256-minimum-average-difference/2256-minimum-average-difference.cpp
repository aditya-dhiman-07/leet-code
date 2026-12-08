class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> avg1(n);
        vector<int> avg2(n);

        long long k = 0;
        for (int i = 0; i < n; i++) {
            k += nums[i];
            avg1[i] = k / (i + 1);
        }

        k = 0;
        for (int i = n - 1; i >= 0; i--) {
            k += nums[i];
            avg2[n - i - 1] = k / (n - i);
        }

        int min_ = INT_MAX;
        int idx = -1;
        for (int i = 0; i < n; i++) {
            int rightAvg = (i == n - 1) ? 0 : avg2[n - i - 2];
            int temp = abs(avg1[i] - rightAvg);
            if (min_ > temp) {
                min_ = temp;
                idx = i;
            }
        }
        return idx;
    }
};