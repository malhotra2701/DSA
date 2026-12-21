class Solution {
public:
    int findMin(vector<int>& arr) {
        int n = arr.size();
        int low = 0;
        int high = n-1;
        int mid = -1;
        while(low<high){
            mid = low + (high-low)/2;
            if(arr[mid]>=arr[high]){
                low = mid + 1;
            }
            else{
                high = mid;
            }
        }
        return arr[low];
    }
};