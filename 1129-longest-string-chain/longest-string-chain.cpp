class Solution {
public:
    bool f(string x, string y) {
        bool flg = 1;
        int i = 0, j = 0;
        while(i < x.size() && j < y.size()) {
            if(x[i] != y[j]) {
                if(!flg) return 0;
                flg = 0;
                ++j;
                continue;
            } ++i; ++j;
        } return (i == x.size());
    }
    int longestStrChain(vector<string>&a) {
        int n = (int)a.size();
        sort(a.begin(), a.end(), [](const auto &p, const auto &q){
            return p.size() < q.size();
        });
        vector<int> dp(n, 1);
        int mx = 0;
        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < i; ++j) {
                int x = (int)a[j].size() + 1;
                int y = (int)a[i].size();
                if(x != y) continue;
                if(dp[i] < dp[j] + 1 && f(a[j], a[i])) {
                    dp[i] = dp[j] + 1;
                }
            } mx = max(dp[i], mx);
        } return mx;
    }
};