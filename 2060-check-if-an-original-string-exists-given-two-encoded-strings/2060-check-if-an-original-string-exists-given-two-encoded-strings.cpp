class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        const int OFF = 1000, W = 2000;
        vector<signed char> memo((size_t)(n + 1) * (m + 1) * W, -1);
        function<bool(int, int, int)> dfs;

        auto expand1 = [&](int i, int j, int diff) {
            int num = 0;
            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + num)) return true;
            }
            return false;
        };

        auto expand2 = [&](int i, int j, int diff) {
            int num = 0;
            for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - num)) return true;
            }
            return false;
        };

        dfs = [&](int i, int j, int diff) -> bool {
            if (i == n && j == m) return diff == 0;

            signed char& cached = memo[((size_t)i * (m + 1) + j) * W + diff + OFF];
            if (cached != -1) return cached;

            bool ok = false;
            if (diff == 0) {
                if (i < n && isdigit(s1[i])) ok = expand1(i, j, diff);
                else if (j < m && isdigit(s2[j])) ok = expand2(i, j, diff);
                else if (i < n && j < m && s1[i] == s2[j]) ok = dfs(i + 1, j + 1, 0);
            } else if (diff > 0) {
                if (j < m) ok = isdigit(s2[j]) ? expand2(i, j, diff) : dfs(i, j + 1, diff - 1);
            } else {
                if (i < n) ok = isdigit(s1[i]) ? expand1(i, j, diff) : dfs(i + 1, j, diff + 1);
            }

            return cached = ok;
        };

        return dfs(0, 0, 0);
    }
};