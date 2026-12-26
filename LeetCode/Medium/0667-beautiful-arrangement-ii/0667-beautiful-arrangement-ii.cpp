class Solution {
public:
    vector<int> constructArray(int n, int k) {
        vector<int> arr(n,0);
        int l = n-(k+1),r = n-1;
        for(int i = 0;i<l;i++){arr[i] = i+1;}
        bool flag = true;
        int j = l;
        while(j < n){
            if(flag){arr[j] = l+1; flag = false; l++;}
            else{arr[j] = r+1; flag = true; r--;}
            j++;
        }
        return arr;
    }
};