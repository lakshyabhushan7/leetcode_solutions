class Solution {
public:
    long long avg(long long sum, int count) {
        if (count == 0) return 0;
        return sum / count;
    }

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += nums[i];
        }

        long long sum1 = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            sum1 += nums[i];
            long long sum2 = total - sum1;

            long long a1 = avg(sum1, i + 1);
            long long a2 = avg(sum2, n - i - 1);
            long long diff = llabs(a1 - a2);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};