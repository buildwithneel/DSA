class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i;
        for (i = 0;i<=n /2; i++) {
            if (s[i] == s[n - 1 - i]) {
                return i;
            }
        }
        return -1;
    }
};