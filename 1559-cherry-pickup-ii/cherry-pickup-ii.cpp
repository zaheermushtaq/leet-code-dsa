class Solution {
public:
    int cherryPickup(vector<vector<int>>& g) {
        int m = g.size();
        int n = g[0].size();
        vector<vector<vector<int>>> dp(m,vector<vector<int>>(n,vector<int>(n,0)));
        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                if(j!=k) dp[m-1][j][k]=g[m-1][j]+g[m-1][k];
                else dp[m-1][j][k]=g[m-1][j];
            }
        }
        for(int i=m-2;i>=0;i--){
            for(int j=0;j<n;j++){
                for(int k=0;k<n;k++){
                    int maxi = INT_MIN;
                    for(int dj=-1;dj<=1;dj++){
                        for(int dk=-1;dk<=1;dk++){
                            int nj=j+dj;
                            int nk=k+dk;
                            if(nj>=0 && nj<n && nk>=0 && nk<n) {
                                maxi=max(maxi,dp[i+1][nj][nk]);
                            }
                        }
                    }
                    if(j==k) dp[i][j][k]=maxi+g[i][j];
                    else dp[i][j][k]=maxi+g[i][j]+g[i][k];
                }
            }
        }
        return dp[0][0][n-1];
    }
};