class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        if(n==1){
            return nums[0];
        }
        int low = 0;
        int high = n-1;
        while(low<high){
            int mid = low + (high-low)/2;
            if(nums[mid]==nums[mid-1]){
                if((high-mid) % 2 !=0){
                    low = mid + 1;
                }
                else{
                    high = mid -2;
                }
            }
            else if(nums[mid]==nums[mid+1]){
                if((mid - low) % 2 !=0){
                    high = mid - 1;
                }
                else{
                    low = mid + 2;
                }
            }
            else{
                return nums[mid];
            }
        }
        return nums[low];
    }
};