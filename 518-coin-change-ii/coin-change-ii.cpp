class Solution {
public:
    int change(int a, vector<int>& coins) {
        vector<unsigned long long> dp(a+1,0);
        dp[0]=1;
        for(int c : coins){
            for(int i=c;i<=a;i++){
                dp[i]+=dp[i-c];
            }
        }
        return (int)dp[a];
    }
};