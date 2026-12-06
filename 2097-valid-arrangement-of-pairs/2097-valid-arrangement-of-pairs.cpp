class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> balance;

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            balance[p[0]]++;
            balance[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, b] : balance) {
            if (b == 1) {
                start = node;
                break;
            }
        }

        vector<int> path, stack = {start};
        while (!stack.empty()) {
            int v = stack.back();
            auto& next = adj[v];
            if (!next.empty()) {
                int w = next.back();
                next.pop_back();
                stack.push_back(w);
            } else {
                path.push_back(v);
                stack.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        for (int i = 0; i + 1 < path.size(); i++) {
            res.push_back({path[i], path[i + 1]});
        }

        return res;
    }
};