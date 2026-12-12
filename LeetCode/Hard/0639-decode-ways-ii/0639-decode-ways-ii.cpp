class Solution {
public:
    const long long MOD = 1e9 + 7;
    long long one(char a){
        if(a == '*'){return 9;}
        if(a == '0'){return 0;}
        return 1;
    }
    long long two(char a,char b){
        if(a == '*' && b == '*'){return 15;}
        if(a == '*'){
            if(b >= '0' && b <= '6'){return 2;}
            return 1;
        }
        if(b == '*'){
            if(a == '1'){return 9;}
            if(a == '2'){return 6;}
            return 0;
        }
        int c =  (a-'0')*10 + (b-'0');
        if(c >= 10 && c <= 26){return 1;}
        return 0;
    }
    
    int numDecodings(string s) {
        int n = s.length();
        vector<long long> dp(n+1,0);
        dp[n] = 1;
        for(int i = n-1;i>=0;i--){
            if(s[i] == '0'){dp[i] = 0;}
            else{
                dp[i] = (dp[i+1] * one(s[i]))%MOD;
                if(i+1 < n){
                    dp[i] += (dp[i+2] * two(s[i],s[i+1]))%MOD;
                }
            }
        }
        return dp[0]%MOD;
    }
};