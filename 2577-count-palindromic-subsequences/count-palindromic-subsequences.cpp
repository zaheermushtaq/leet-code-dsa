
class Solution {
public:
    int countPalindromes(string s) {
        int n = s.size();
        int mod = 1e9 + 7;

        vector<vector<vector<long long>>> suf(
            n+1, vector<vector<long long>>(10, vector<long long>(10, 0))
        );

        vector<long long> cnt(10, 0);

        for(int i=n-1; i>=0; i--) {
            suf[i] = suf[i+1];

            int d = s[i]-'0';

            for(int b=0; b<10; b++) {
                suf[i][d][b] += cnt[b];
            }

            cnt[d]++;
        }

        vector<vector<long long>> left(10, vector<long long>(10, 0));
        vector<long long> freq(10, 0);

        long long ans = 0;

        for(int i=0; i<n; i++) {

            for(int a=0; a<10; a++) {
                for(int b=0; b<10; b++) {
                    ans = (ans + left[a][b] * suf[i+1][b][a]) % mod;
                }
            }

            int d = s[i]-'0';

            for(int a=0; a<10; a++) {
                left[a][d] += freq[a];
            }

            freq[d]++;
        }

        return ans;
    }
};
