class Solution {
public:
    int maximumSwap(int num) {
        vector<int> nums;
        int a = num;
        while(num){nums.push_back(num%10); num /= 10;}
        reverse(nums.begin(),nums.end());
        int n = nums.size();
        for(int i = 0;i<n;i++){
            for(int j = 0;j<n;j++){
                swap(nums[i],nums[j]);
                int b = 0;
                for(int k : nums){b = b * 10 + k;}
                a = max(a,b);
                swap(nums[j],nums[i]);
            }
        }
        return a;
    }
};