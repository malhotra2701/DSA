class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
        }
        long long temp = 0;
        int x=0;
        int y=0;
        int z = 0;
        int res =INT_MAX;
        int t = 0;
        for(int i=0;i<n;i++){
            temp += nums[i];
            x = temp/(i+1);
            if(i!=n-1)
            y = (sum - temp)/(n-i-1);
            else
            y = 0;
            z = res;
            res = min(res,abs(x-y));
            if(z!=res){
                t = i;
            }
        }
        return t;
    }
};