
class Solution {
public:
    unordered_set<string> visited;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {

        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (visited.count(key)) return false;
        visited.insert(key);

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        // Process digits in s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int p = i; p < s1.size() && isdigit(s1[p]); p++) {

                num = num * 10 + (s1[p] - '0');

                if (dfs(s1, s2, p + 1, j, diff + num))
                    return true;
            }
        }

        // Process digits in s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int q = j; q < s2.size() && isdigit(s2[q]); q++) {

                num = num * 10 + (s2[q] - '0');

                if (dfs(s1, s2, i, q + 1, diff - num))
                    return true;
            }
        }

        // s1 has extra unmatched characters
        if (diff > 0 && j < s2.size() &&
            islower(s2[j])) {

            if (dfs(s1, s2, i, j + 1, diff - 1))
                return true;
        }

        // s2 has extra unmatched characters
        if (diff < 0 && i < s1.size() &&
            islower(s1[i])) {

            if (dfs(s1, s2, i + 1, j, diff + 1))
                return true;
        }

        // Both are aligned: match letters
        if (diff == 0 && i < s1.size() &&
            j < s2.size() &&
            s1[i] == s2[j] &&
            islower(s1[i])) {

            if (dfs(s1, s2, i + 1, j + 1, 0))
                return true;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        visited.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};
