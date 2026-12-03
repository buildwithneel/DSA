class Solution {
    vector<int> topo(vector<vector<int>>& adj, vector<int>& indeg) {
        int sz = adj.size();
        vector<int> order, q;
        for (int i = 0; i < sz; i++) {
            if (indeg[i] == 0) q.push_back(i);
        }

        for (int h = 0; h < (int)q.size(); h++) {
            int v = q[h];
            order.push_back(v);
            for (int w : adj[v]) {
                if (--indeg[w] == 0) q.push_back(w);
            }
        }

        if ((int)order.size() != sz) return {};
        return order;
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = m++;
        }

        vector<vector<int>> itemAdj(n), groupAdj(m);
        vector<int> itemIndeg(n, 0), groupIndeg(m, 0);

        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemAdj[b].push_back(i);
                itemIndeg[i]++;

                if (group[b] != group[i]) {
                    groupAdj[group[b]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topo(itemAdj, itemIndeg);
        vector<int> groupOrder = topo(groupAdj, groupIndeg);
        if (itemOrder.empty() || groupOrder.empty()) return {};

        vector<vector<int>> byGroup(m);
        for (int v : itemOrder) byGroup[group[v]].push_back(v);

        vector<int> res;
        for (int g : groupOrder) {
            for (int v : byGroup[g]) res.push_back(v);
        }

        return res;
    }
};