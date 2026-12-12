
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx1 = LLONG_MIN, mx2 = LLONG_MIN;
        long long mn1 = LLONG_MAX, mn2 = LLONG_MAX;

        for (int x : nums) {
            if (x > mx1) {
                mx2 = mx1;
                mx1 = x;
            } else if (x > mx2) {
                mx2 = x;
            }

            if (x < mn1) {
                mn2 = mn1;
                mn1 = x;
            } else if (x < mn2) {
                mn2 = x;
            }
        }

        long long positiveReplacement =
            max(mx1 * mx2, mn1 * mn2);

        long long negativeReplacement =
            -min(mx1 * mn1, mx2 * mn2);

        return 100000LL * max(
            positiveReplacement,
            negativeReplacement
        );
    }
};
