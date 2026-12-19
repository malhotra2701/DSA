class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int n = letters.size();
        int low = -1;
        int high = n;
        while(high-low!=1){
            int mid = low + (high-low)/2;
            if(letters[mid]<=target){
                low = mid;
            }
            else{
                high = mid;
            }
        }
        if(high==n){
            return letters[0];
        }
        return letters[high];
    }
};