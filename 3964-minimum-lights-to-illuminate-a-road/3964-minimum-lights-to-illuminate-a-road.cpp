class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> ill(n+1,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v!=0){
                int l = max(0, i - v);
                int r = min(n, i + v + 1);
                ill[l]++;
                ill[r]--;
            }
        }
        for (int i = 1; i < n; i++)
            ill[i] += ill[i - 1];
        int count=0;
        for(int i=0;i<n;i++){
            if(ill[i]==0){
                count++;
                i=min(n,i+2);
            }
        }
        return count;
    }
};