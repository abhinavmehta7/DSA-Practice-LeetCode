class Solution {
public:
    int secondHighest(string s) {
        int num=-1,ans=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]<97){
                if(s[i]-'0'>num){
                    ans=num;
                    num=s[i]-'0';
                }
                else if(s[i]-'0'>ans && s[i]-'0'!=num) ans=s[i]-'0';
            }
        }
        return ans;
    }
};