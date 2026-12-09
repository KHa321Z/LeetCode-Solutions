class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        int n = s.length(), m = sub.length();
        unordered_map<char, unordered_set<char>> mp;

        for (auto& mapp : mappings)
            mp[mapp[0]].insert(mapp[1]);

        for (int i = 0; i < n - m + 1; i++) {
            bool possible = true;

            for (int j = 0; j < m; j++)
                if (sub[j] != s[i + j] && mp[sub[j]].find(s[i + j]) == mp[sub[j]].end()) {
                    possible = false;
                    break;
                }

            if (possible)
                return true;
        }

        return false;

    }
};