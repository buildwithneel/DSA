class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        for (auto& p : pairs) {
            int a = find(p[0]), b = find(p[1]);
            if (a != b) parent[a] = b;
        }

        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) groups[find(i)].push_back(i);

        for (auto& idx : groups) {
            if (idx.size() < 2) continue;

            string chars;
            for (int i : idx) chars += s[i];
            sort(chars.begin(), chars.end());
            for (int k = 0; k < idx.size(); k++) s[idx[k]] = chars[k];
        }
        return s;
    }
};