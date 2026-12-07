class Solution {
public:
    int countSquares(vector<vector<int>>& m) {
        int a = m.size();
        int b = m[0].size();
        vector<vector<int>> dp(a+1, vector<int>(b+1, 0));
        int ans = 0;
        for(int i=1; i<=a; i++) {
            for(int j=1; j<=b; j++) {
                if(m[i-1][j-1] == 1) {
                    dp[i][j] = 1 + min({dp[i-1][j],dp[i][j-1],dp[i-1][j-1]});
                }
                ans+= dp[i][j];
            }
        }
        return ans;
    }
};