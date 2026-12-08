class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long left = 0;
        long long minDiff = LLONG_MAX;
        int n = nums.size();
        int ansIndex = 0;

        for (int i = 0; i < n; i++) {
            left += nums[i];
            long long leftAvg = left / (i + 1);

            long long right = total - left;
            int rightCount = n - i - 1;
            long long rightAvg = (rightCount == 0) ? 0 : right / rightCount;

            long long diff = llabs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ansIndex = i;
            }
        }

        return ansIndex;
    }
};
