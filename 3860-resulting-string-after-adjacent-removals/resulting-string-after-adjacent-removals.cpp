class Solution {
public:
    string resultingString(string s) {

        string st = "";

        for(int i = 0; i < s.length(); i++) {

            if(!st.empty() &&
               (abs(st.back() - s[i]) == 1 ||
                abs(st.back() - s[i]) == 25)) {

                st.pop_back();
            }
            else {
                st.push_back(s[i]);
            }
        }

        return st;
    }
};