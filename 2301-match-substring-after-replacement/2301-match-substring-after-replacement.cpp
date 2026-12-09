class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        bool isMatch = false;
        unordered_map<char, unordered_set<char>> map(mappings.size());
        for (vector<char> m : mappings) {
            map[m[0]].insert(m[1]);
        }
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == sub[0] || map[sub[0]].contains(s[i])) {
                isMatch = true;
                for (int j = 1; j < sub.length(); j++) {
                    if (s[i + j] != sub[j] &&
                        !map[sub[j]].contains(s[i + j])) {
                        isMatch = false;
                        break;
                    }
                }
                if (isMatch) return true;
            }
        }
        return isMatch;
    }
};