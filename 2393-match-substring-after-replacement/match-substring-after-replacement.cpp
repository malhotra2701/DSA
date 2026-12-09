class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> mat(128,vector<bool> (128,false));
        for(int i=0;i<mappings.size();i++){
            mat[mappings[i][0]][mappings[i][1]] = true;
        }
        int k = sub.size();
        int n = s.size();
        for(int i=0;i<=n-k;i++){
            string temp = s.substr(i,k);
            int cnt = k;
            for(int j=0;j<k;j++){
                if(temp[j]==sub[j]){
                    cnt--;
                }
                else{
                    if(mat[sub[j]][temp[j]]){
                        cnt--;
                    }
                    else{
                        break;
                    }
                }
            }
            if(cnt==0){
                return true;
            }
        }
        return false;
    }
};