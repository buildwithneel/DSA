class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> d(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                d[l]++;
                d[r + 1]--;
            }
        }

        int cur = 0, run = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            cur += d[i];
            if (cur == 0) {
                run++;
            } else {
                ans += (run + 2) / 3;
                run = 0;
            }
        }

        return ans + (run + 2) / 3;
    }
};