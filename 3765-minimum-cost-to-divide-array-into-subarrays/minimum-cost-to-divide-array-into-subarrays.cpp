class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), Cp(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            Cp[i + 1] = Cp[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int l = n - 1; l >= 0; l--) {
            for (int r = l; r < n; r++) {
                long long c = P[r + 1] * (Cp[r + 1] - Cp[l])
                            + (long long)k * (Cp[n] - Cp[l]);
                dp[l] = min(dp[l], dp[r + 1] + c);
            }
        }
        return dp[0];
    }
};