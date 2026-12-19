class Solution {
public:
    int countPalindromes(string s) {
        int n = s.size();
        const int mod = 1e9 + 7;

        long long left[10][10] = {};
        long long right[10][10] = {};

        long long leftCount[10] = {};
        long long rightCount[10] = {}; 

        int ans = 0;
        for(int i = n-1; i>= 0; i--){
            int x = s[i] - '0';
            for(int j = 0; j < 10; j++){
                right[x][j] += rightCount[j];
            }
            rightCount[x]++;
        }

        for(int i = 0; i < n; i++){ // middle element
            int x = s[i] - '0';

            // Remove middle element from right
            rightCount[x]--;

            for(int j = 0; j < 10; j++){
                right[x][j] -= rightCount[j];
            }

            // Calculating answers
            for(int a = 0; a < 10; a++){
                for(int b = 0; b < 10; b++){
                    ans = (ans + left[a][b] * right[b][a]) % mod;
                }
            }

            // Adding the middle eleement to the left
            for(int j = 0; j < 10; j++){
                left[j][x] += leftCount[j];
            }
            leftCount[x]++;
        }

        return ans;
    }
};