class CharSetMap {
    // 95 printable characters in ascii
    // each char has 95 bit to indicate whether it maps to that char or not
    bitset<9025> map;
    int toIndex(char c) const { return static_cast<uint8_t>(c) - 32; };
    int rowStart(char k) const { return toIndex(k) * 95; }

public:
    bool contains(char k, char v) const {
        return map.test(rowStart(k) + toIndex(v));
    }
    void insert(char k, char v) { map.set(rowStart(k) + toIndex(v)); }
};
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        bool isMatch = false;
        CharSetMap map;
        for (const auto& m : mappings) {
            map.insert(m[0], m[1]);
        }
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == sub[0] || map.contains(sub[0], s[i])) {
                isMatch = true;
                for (int j = 1; j < sub.length(); j++) {
                    if (s[i + j] != sub[j] && !map.contains(sub[j], s[i + j])) {
                        isMatch = false;
                        break;
                    }
                }
                if (isMatch)
                    return true;
            }
        }
        return isMatch;
    }
};