class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = -1;
        int high = n;
        while(high-low!=1){
            int mid = low + (high-low)/2;
            if(nums[mid]<=target){
                low = mid;
            }
            else{
                high = mid;
            }
        }
        if(low!=-1 && nums[low]==target){
            return low;
        }
        return low + 1;
    }
};