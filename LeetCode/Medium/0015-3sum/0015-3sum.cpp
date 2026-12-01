class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> a;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        for(int i = 0;i<n;i++){
            if(i>0 && nums[i] == nums[i-1]){continue;}
            int j = i+1, k = n-1;
            while(j<k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum > 0){k--;}
                else if(sum < 0){j++;}
                else{
                    a.push_back({nums[i], nums[j], nums[k]});j++;k--;
                while(j<k && nums[j] == nums[j-1]) {j++;}
                }
            }
        }
        return a;
    }
};