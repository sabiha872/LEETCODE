class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> P(n + 1, 0);
        vector<long long> Q(n + 1, 0);

        // Prefix sums
        for(int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            Q[i + 1] = Q[i] + cost[i];
        }

        long long totalCost = Q[n];

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for(int i = 1; i <= n; i++) {

            for(int j = 0; j < i; j++) {

                long long curr =
                    P[i] * (Q[i] - Q[j]);

                if(j > 0) {
                    curr += dp[j] +
                            1LL * k * (totalCost - Q[j]);
                }
                else {
                    curr += dp[j];
                }

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n] + 1LL * k * totalCost;
    }
};