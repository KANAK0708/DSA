class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = static_cast<int>(s.size());
        vector<int> lps(n, 0);

        for (int i = 1, len = 0; i < n; ) {
            if (s[i] == s[len]) {
                lps[i++] = ++len;
            } else if (len > 0) {
                len = lps[len - 1];
            } else {
                lps[i++] = 0;
            }
        }

        int lastLps = lps[n - 1];
        int period = n - lastLps;
        return lastLps > 0 && (n % period == 0);
    }
};