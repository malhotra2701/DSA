class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int n = letters.size();
        int nxt = upper_bound(letters.begin(),letters.end(),target) - letters.begin();
        if(nxt==n){
            return letters[0];
        }
        return letters[nxt];
    }
};