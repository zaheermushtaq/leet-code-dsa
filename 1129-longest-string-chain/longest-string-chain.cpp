class Solution {
public:
    bool predecessor(string s1,string s2){
        if(s1.size()+1!=s2.size()) return false;
        int i =0;int j =0;
        while(i<s1.size() && j<s2.size()){
            if(s1[i]==s2[j]){
                i++;
                j++;
            }else{
                j++;
            }
        }
        return i==s1.size();
    }
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        if(n==1) return words[0].length();
        sort(words.begin(),words.end(),[](string &a,string &b){
            return a.size()<b.size();
        });
        vector<int> dp(n,1);
        int ans=1;
        for(int i = n-2;i>=0;i--){
            for(int j=i+1;j<n;j++){
                if(predecessor(words[i],words[j])){
                    dp[i]=max(dp[i],1+dp[j]);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};