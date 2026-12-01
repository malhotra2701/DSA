class Solution {
public:
    bool checkString(string s) {
        int n = s.size();
        int temp = 0;
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                temp++;
            }
        }
        int count = 0;
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                count++;
            }
            else if(s[i]=='b' && count == temp){
                return true;
            }
            else{
                return false;
            }
        }
        return true;
    }
};