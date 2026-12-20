class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        int i = 0;
        while (i < n) {
            long long largest = LLONG_MIN;
            long long smallest = LLONG_MAX;
            int j = i;
            while (j < n) {
                largest = max(largest, (long long)nums[j]);
                smallest = min(smallest, (long long)nums[j]);
                sum += largest - smallest;
                j++;
            }
            i++;
        }
        return sum;
    }
};