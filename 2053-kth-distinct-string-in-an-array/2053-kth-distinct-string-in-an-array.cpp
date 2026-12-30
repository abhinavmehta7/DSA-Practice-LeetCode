class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto& x:arr)
            mp[x]++;
        for(auto& y:arr){
            if(mp[y]==1) k--;
            if(k==0) return y;
        }
        return "";
    }
};