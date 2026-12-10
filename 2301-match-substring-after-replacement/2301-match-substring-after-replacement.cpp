
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        int n = s.length();
        int m = sub.length();

        if (m > n) return false;

        bool canReplace[128][128] = {};

        for (auto &mp : mappings) {
            canReplace[mp[0]][mp[1]] = true;
        }

        for (int i = 0; i <= n - m; i++) {

            bool matched = true;

            for (int j = 0; j < m; j++) {
                if (s[i + j] == sub[j]) {
                    continue;
                }
                if (!canReplace[sub[j]][s[i + j]]) {
                    matched = false;
                    break;
                }
            }

            if (matched) return true;
        }

        return false;
    }
};
