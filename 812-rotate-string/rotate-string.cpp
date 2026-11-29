
class Solution {
public:

    // Step 1: Create LPS Array
    vector<int> createLPS(string& goal) {

        int n = goal.length();

        vector<int> lps(n, 0);

        int len = 0;
        int i = 1;

        while (i < n) {

            if (goal[i] == goal[len]) {

                len++;
                lps[i] = len;
                i++;

            }
            else {

                if (len != 0) {
                    len = lps[len - 1];
                }
                else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        return lps;
    }


    // Step 2: Rotate String using KMP
    bool rotateString(string& s, string& goal) {

        // Check lengths
        if (s.length() != goal.length()) {
            return false;
        }

        // Concatenate string
        string doubled = s + s;

        // Create LPS array
        vector<int> lps = createLPS(goal);

        int i = 0;
        int j = 0;

        // KMP searching
        while (i < doubled.length()) {

            if (doubled[i] == goal[j]) {
                i++;
                j++;
            }

            if (j == goal.length()) {
                return true;
            }

            else if (i < doubled.length() &&
                     doubled[i] != goal[j]) {

                if (j != 0) {
                    j = lps[j - 1];
                }
                else {
                    i++;
                }
            }
        }

        return false;
    }
};
