class Solution {
public:
    int maxProfit(int k, vector<int>& p) {
        int n = p.size();
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(k+1,0)));
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<=1;j++){
                for(int z=1;z<=k;z++){
                    if(j==0){
                        dp[i][0][z]=max(-p[i]+dp[i+1][1][z],dp[i+1][0][z]);
                    }else{
                        dp[i][1][z]=max(p[i]+dp[i+1][0][z-1],dp[i+1][1][z]);
                    }
                }
            }
        }
        return dp[0][0][k];
    }
};