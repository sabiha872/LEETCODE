class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }
        int distinct = 0;
        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                distinct++;
            }
        }
        int deletions = 0;
        while(distinct > k) {
            int mini = INT_MAX;
            int idx = -1;

            for(int i = 0; i < 26; i++) {
                if(freq[i] > 0 && freq[i] < mini) {
                    mini = freq[i];
                    idx = i;
                }
            }
           deletions += freq[idx];
           freq[idx] = 0;
           distinct--;
        }
        return deletions;
    }
};