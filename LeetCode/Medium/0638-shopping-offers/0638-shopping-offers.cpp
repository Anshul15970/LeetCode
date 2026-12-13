class Solution {
public:
    map<pair<int,vector<int>>,int> mp;
    int solve(int i,vector<int>& price, vector<vector<int>>& special, vector<int> needs){
        if(i >= special.size()){
            int cost = 0;
            for(int j = 0;j<needs.size();j++){if(needs[j]>0){cost += (needs[j]*price[j]);}}
            return cost;
        }
        pair<int,vector<int>> key = {i,needs};
        if(mp.count(key)){return mp[key];}
        int take = INT_MAX;
        int skip = solve(i+1,price,special,needs);
        bool flag = true;
        for(int j = 0;j<special[i].size()-1;j++){if(special[i][j] > needs[j]){flag = false; break;}}
        if(flag){
            for(int j = 0;j<needs.size();j++){needs[j] -= special[i][j];}
            take = special[i][special[i].size()-1] + solve(i,price,special,needs);
        }
        return mp[key] = min(take,skip);
    }
    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        return solve(0,price,special,needs);
    }
};