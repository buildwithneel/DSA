class Solution {
public:
    int minimumBuckets(string hamsters) {
        string s = hamsters;
        int n = s.size(), count = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] != 'H') continue;
            if (i > 0 && s[i - 1] == 'B') continue;

            if (i + 1 < n && s[i + 1] == '.') {
                s[i + 1] = 'B';
                count++;
            } else if (i > 0 && s[i - 1] == '.') {
                s[i - 1] = 'B';
                count++;
            } else {
                return -1;
            }
        }

        return count;
    }
};