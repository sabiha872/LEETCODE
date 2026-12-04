class Solution {
public:
    int firstMatchingIndex(string s) {
        
        for(int i = 0; i <= s.length()-1; i++) {
           int j = s.length() - i - 1;
                if(s[i] == s[j]) {
                    return i;
                }
            }
        
       return -1;
    }
};