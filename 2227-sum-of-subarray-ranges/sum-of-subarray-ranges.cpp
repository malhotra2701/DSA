class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long res = 0;
        long long sum = 0;
        for(int i=0;i<nums.size();i++){
            int mx = INT_MIN;
            int mn = INT_MAX;
            for(int j=i;j<n;j++){
                mx = max(nums[j],mx);
                mn = min(nums[j],mn);
                sum += mx - mn;
            }
        }
        return sum;
    }
};