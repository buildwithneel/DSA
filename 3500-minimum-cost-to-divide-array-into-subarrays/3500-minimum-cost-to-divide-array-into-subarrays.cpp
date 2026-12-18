class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> A(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            A[i + 1] = A[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        vector<long long> M, B;
        size_t head = 0;

        auto add = [&](long long m, long long b) {
            while (M.size() - head >= 2) {
                size_t s = M.size();
                __int128 lhs = (__int128)(b - B[s - 2]) * (M[s - 2] - M[s - 1]);
                __int128 rhs = (__int128)(B[s - 1] - B[s - 2]) * (M[s - 2] - m);
                if (lhs <= rhs) {
                    M.pop_back();
                    B.pop_back();
                } else break;
            }
            M.push_back(m);
            B.push_back(b);
        };

        auto query = [&](long long x) {
            while (head + 1 < M.size() && M[head + 1] * x + B[head + 1] <= M[head] * x + B[head]) head++;
            return M[head] * x + B[head];
        };

        vector<long long> dp(n + 1, 0);
        add(0, 0);
        for (int i = 1; i <= n; i++) {
            dp[i] = A[i] * C[i] + query(A[i]) + (long long)k * C[n];
            add(-C[i], dp[i] - (long long)k * C[i]);
        }

        return dp[n];
    }
};