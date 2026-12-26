class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> temp(100,0);
        for(int i=0;i<n;i++){
            temp[bulbs[i]-1]++;
        }
        vector<int> res;
        for(int i=0;i<temp.size();i++){
            if(temp[i]!=0 && temp[i]%2!=0){
                res.push_back(i+1);
            }
        }
        return res;
    }
};