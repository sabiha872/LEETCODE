
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> left(n+1 , -2);
        vector<int> right(n + 1 , -2);

        left[0] = -1;
        int j = 0;

        for(int i = 0; i < n ; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }
            if (j == m) break;

            left[i + 1] = j;
            j++;
        }
        right[n] = m;
        j = m - 1;
        for(int i = n - 1; i>= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }
            if (j < 0) break;
            right[i] = j;
            j--;
        }
        for(int i = 0; i < n; i++) {
            if (left[i] != -2 && right[i + 1] != -2 && left[i] + 1 < right[i + 1]) {
                return true;
            }
        }
        return false;
    }
};