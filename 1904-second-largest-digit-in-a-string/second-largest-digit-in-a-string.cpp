class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int mx = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (s[i] - '0' >= 0 && s[i] - '0' <= 9) {
                mx = max(s[i] - '0', mx);
            }
        }
        if (mx == INT_MIN) {
            return -1;
        }
        int smx = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (s[i] - '0' != mx && s[i] - '0' >= 0 && s[i] - '0' <= 9) {
                smx = max(smx, s[i] - '0');
            }
        }
        if (smx == INT_MIN) {
            return -1;
        }
        return smx;
    }
};