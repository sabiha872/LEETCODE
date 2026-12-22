class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }
        vector<int> v;
        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }
        sort(v.begin(), v.end());

        int distinct = v.size();
        int deletions = 0;
        for(int i = 0; distinct > k; i++) {
            deletions += v[i];
            distinct--;
        }
        return deletions;
    }
};