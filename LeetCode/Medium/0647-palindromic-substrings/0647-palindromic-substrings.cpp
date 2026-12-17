class Solution {
public:
    int countSubstrings(string s) {
        int n = s.length(); 
        vector<vector<bool>> dp(n,vector<bool>(n,false));
        for(int i = 0;i<n;i++){dp[i][i] = true;}
        for(int i = 0;i<n;i++){if(i+1 < n){
                dp[i][i+1] = (s[i] == s[i+1]);
            }}
        for(int i = n-1;i>=0;i--){
            for(int j = i+2;j<n;j++){
                    dp[i][j] = (s[i] == s[j]) && dp[i+1][j-1];
            }
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<n;j++){if(dp[i][j]){ans++;}}
        }
        return ans;
    }
};