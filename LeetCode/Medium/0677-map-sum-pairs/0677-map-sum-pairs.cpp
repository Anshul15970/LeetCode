class MapSum {
public:
    struct Node{
        Node* child[26];
        bool isend;
        int v;
        Node(){
            for(int i = 0;i<26;i++){child[i] = NULL;}
            isend = false;
            v = 0;
        }
    };
    Node* root;
    MapSum() {
        root = new Node();
    }
    
    void insert(string key, int val) {
        Node* curr = root;
        for(char &c : key){
            int idx = c-'a';
            if(!curr->child[idx]){curr->child[idx] = new Node();}
            curr = curr->child[idx];
        }
        curr->isend = true;
        curr->v = val;
    }
    int dfs(Node* curr){
        if(!curr){return 0;}
        int sum = 0;
        if(curr->isend){sum += curr->v;}
        for(int i = 0;i<26;i++){
            if(curr->child[i]){
                sum += dfs(curr->child[i]);
            }
        }
        return sum;
    }
    int check(Node* curr,string &s){
        int sum = 0;
        for(char &c : s){
            int idx = c - 'a';
            if(!curr->child[idx]){return false;}
            curr = curr->child[idx];
        }
        return dfs(curr);
    }
    int sum(string prefix) {
        return check(root,prefix);
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */