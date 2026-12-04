class Solution {
public:
    int scheduleCourse(vector<vector<int>>& c) {
        int n = c.size();
        sort(c.begin(),c.end(),[](vector<int> a,vector<int> b){return a[1] < b[1]; });
        int sum = 0;
        priority_queue<int> pq;
        for(auto &e : c){
            sum += e[0];
            pq.push(e[0]);
            if(sum > e[1]){sum -= pq.top(); pq.pop();}
        }
        return (int)pq.size();
    }
};