class Solution {
public:
    int coinChange(vector<int>& coin, int a) {
        vector<int> dp(a+1,INT_MAX);
        dp[0]=0;
        for(int i=0;i<=a;i++){
            for(int c : coin){
                if(i>=c && dp[i-c]!=INT_MAX){
                    dp[i] = min(dp[i],1+dp[i-c]);
                }
            }
        }
        return dp[a]==INT_MAX ? -1 : dp[a];
    }
};