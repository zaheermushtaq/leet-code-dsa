class Solution {
public:
    int lastStoneWeightII(vector<int>& nums) {
        int n = nums.size();
        int t=0;
        int a;
        for(int i=0;i<n;i++){
            t+=nums[i];
        }
        a=t/2;
        vector<bool> dp(a + 1, false);
        dp[0] = true;
        
        for (int num : nums) {
            for (int j = a; j >= num; j--) {
                if (dp[j - num]) dp[j] = true;
            }
        }
        int ans=0;
        for(int i=a;i>=0;i--){
            if(dp[i]==true){
                if(2*i>t){ 
                    ans = (2*i-t);
                    break;
                }
                else{
                    ans = (t-2*i);
                    break;
                }
            } 
        }
        return ans;
    }
};