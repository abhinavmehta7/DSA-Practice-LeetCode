class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(auto& x:bulbs){
            if(mp[x]==0){
                mp[x]++;
            }
            else mp[x]--;
        }
        vector<int> ans;
        for(auto& x:mp){
            if(x.second>0){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};