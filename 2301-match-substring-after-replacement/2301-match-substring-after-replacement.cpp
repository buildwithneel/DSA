class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128] = {};
        for (auto& m : mappings) ok[m[0]][m[1]] = true;

        int n = s.size(), m = sub.size();

        for (int i = 0; i + m <= n; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                char a = sub[j], b = s[i + j];
                if (a != b && !ok[a][b]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }

        return false;
    }
};