class Solution {
public:
    int maxProfit(int k, vector<int>& p) {
        int n = p.size();
        if(k==0 || n<2) return 0;
        if(k>=n/2){
            int ans=0;
            for(int i = 1;i<n;++i){
                ans+=max(0,p[i]-p[i-1]);
            }
            return ans;
        }
        vector<int> minbuy(k+1,INT_MAX);
        vector<int> profit(k+1,0);
        for(int price : p){
            for(int t=1;t<=k;++t){
                minbuy[t]=min(minbuy[t],price-profit[t-1]);
                profit[t]=max(profit[t],price-minbuy[t]);
            }
        }
        return profit[k];
    }
};