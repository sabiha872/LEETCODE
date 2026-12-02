class Solution {
public:
    string frequencySort(string& s) {

        vector<int> freq(128, 0);

        for(int i = 0; i < s.length(); i++) {
            freq[s[i]]++;
        }

        string ans = "";

        for(int i = 0; i < 128; i++) {
            if(freq[i] > 0) {

                for(int j = 0; j < freq[i]; j++) {
                    ans.push_back(char(i));
                }
            }
        }

        sort(ans.begin(), ans.end(), [&](char a, char b) {

            if(freq[a] != freq[b]) {
                return freq[a] > freq[b];
            }

            return a < b;
        });

        return ans;
    }
};