class Solution {
public:
  bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
    int n = s.size();
    int m = sub.size();

    bool mp[128][128] = {};
    for(auto &v : mappings) {
        mp[v[0]][v[1]] = true;

    }
    for(int i = 0; i <= n-m; i++) {
        bool match = true;
        for(int j = 0; j < m; j++) {
            if(sub[j] == s[i + j]) {
                continue;
            }
            if(!mp[sub[j]][s[i+j]]) {
                match = false;
                break;
            }
        }
        if(match) {
            return true;
        }
    }
    return false;
  

        
    }
};