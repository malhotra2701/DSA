class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2){
            int x = (s[i]-'0') + (int)s[i-1];
            s[i]=(char)x;
        }
        return s;
    }
};