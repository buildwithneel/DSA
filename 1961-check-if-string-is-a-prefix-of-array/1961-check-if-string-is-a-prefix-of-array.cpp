class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;

        for (const string& w : words) {
            if (i + w.size() > s.size()) return false;
            if (s.compare(i, w.size(), w) != 0) return false;

            i += w.size();
            if (i == s.size()) return true;
        }

        return false;
    }
};