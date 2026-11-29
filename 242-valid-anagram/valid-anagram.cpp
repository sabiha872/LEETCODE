class Solution {
public:
    bool isAnagram(string s, string t) {

        // Step 1: Length check
        if (s.length() != t.length()) {
            return false;
        }

        // Step 2: Sort both strings
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        // Step 3: Compare both strings
        if (s == t) {
            return true;
        }

        return false;
    }
};