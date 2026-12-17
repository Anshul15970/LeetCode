class Solution {
public:
    int gpd(int n) {
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) {
            return n / i;
        }
    }
    return 1;
}
    int isprime(int n){
        if(n < 2){return false;}
        for(int i = 2;i*i<=n;i++){
            if(n%i == 0){return false;}
        }
        return true;
    }
    int minSteps(int n) {
        if(isprime(n)){return n;}
        if(n <= 1){return 0;}
        if(n > 1 && n <= 5){return n;}
        vector<int> dp(n+1,0);
        for(int i = 0;i<=5;i++){dp[i] = i;}
        for(int i = 6;i<dp.size();i++){if(isprime(i)){dp[i] = i;}
            else{dp[i] = dp[gpd(i)] + (i/gpd(i));}
        }
        return dp[n];
    }
};