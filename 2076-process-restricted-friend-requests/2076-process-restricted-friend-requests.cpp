class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        vector<bool> ans;
        for (auto& req : requests) {
            int ru = find(req[0]), rv = find(req[1]);

            if (ru == rv) {
                ans.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto& r : restrictions) {
                int rx = find(r[0]), ry = find(r[1]);
                if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                    ok = false;
                    break;
                }
            }

            if (ok) parent[ru] = rv;
            ans.push_back(ok);
        }

        return ans;
    }
};