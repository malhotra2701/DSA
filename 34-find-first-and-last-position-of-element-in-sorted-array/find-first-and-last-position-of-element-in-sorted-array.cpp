class Solution {
public: 
    int binarysearch(vector<int> &nums,int n,int target){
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
        return low;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = binarysearch(nums,n,target-1);
        int last = binarysearch(nums,n,target);
        vector<int> temp = {-1,-1};
        if(first!=n-1 && nums[first+1]==target && last!=-1 && nums[last]==target){
            temp[0] = first + 1;
            temp[1] = last;
        }
        return temp;
    }
};