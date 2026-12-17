class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = -1;
        int high = n;
        while(high-low!=1){
            int mid = low + (high-low)/2;
            if(nums[mid]>=target){
                high = mid;
            }
            else{
                low = mid;
            }
        }
        if(high!=n && nums[high]==target){
            return high;
        }
        return low + 1;
    }
};