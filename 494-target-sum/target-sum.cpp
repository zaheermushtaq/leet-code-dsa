class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int t) {
        int sum=0;
        for(int n : nums){
            sum+=n;
        }
        if(abs(t)>sum || (t+sum)%2!=0) return 0;
        int a = (t+sum)/2;
        vector<int> dp(a+1,0);
        dp[0]=1;
        for(int n : nums){
            for(int i=a;i>=n;i--){
                dp[i]+=dp[i-n];
            }
        }
        return dp[a];
    }
};