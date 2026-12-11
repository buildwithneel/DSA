class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int i0 = 0, i1 = 0;

        for (char c : t) {
            if (s[i1] == c) i1++;
            if (i0 < m) i1 = max(i1, i0 + 1);
            if (i0 < m && s[i0] == c) i0++;
            if (i1 == m) return true;
        }

        return false;
    }
};