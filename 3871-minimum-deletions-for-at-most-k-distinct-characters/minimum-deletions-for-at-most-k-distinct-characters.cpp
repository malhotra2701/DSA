class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> freq(26, 0);
        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }
        sort(freq.begin(), freq.end(), greater<int>());
        int cnt = 0;
        for (int i = 0; i < k; i++) {
            cnt += freq[i];
        }
        return n - cnt;
    }
};