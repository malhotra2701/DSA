class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        int cnt = 1;
        vector<int> res;
        for(int i=1;i<n;i++){
            if(bulbs[i]==bulbs[i-1]){
                cnt++;
            }
            else{
                if(cnt%2!=0){
                    res.push_back(bulbs[i-1]);
                }
                cnt=1;
            }
        }
        if(cnt%2!=0){
            res.push_back(bulbs[n-1]);
        }
        return res;
    }
};