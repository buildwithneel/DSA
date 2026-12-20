class Solution {
    long long sumMax(const vector<long long>& a) {
        int n = a.size();
        vector<int> st;
        long long res = 0;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || a[st.back()] <= a[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                res += a[mid] * (mid - left) * (i - mid);
            }
            st.push_back(i);
        }

        return res;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        vector<long long> a(nums.begin(), nums.end()), b(nums.size());
        for (int i = 0; i < nums.size(); i++) b[i] = -(long long)nums[i];

        return sumMax(a) + sumMax(b);
    }
};