class MagicDictionary {
public:
    struct Node{
        Node* child[26];
        bool isend;
        Node(){
            for(int i = 0;i<26;i++){
                child[i] = NULL;
            }
            isend = false;
        }
    };
    Node* root;
    MagicDictionary() {
        root = new Node();
    }
    
    void buildDict(vector<string> dictionary) {
        for(string &s : dictionary){
            Node* curr = root;
            for(char &c : s){
                int idx = c-'a';
                if(!curr->child[idx]){
                    curr->child[idx] = new Node();
                }
                curr = curr->child[idx];
            }
            curr->isend = true;
        }
    }

    bool dfs(Node* curr,string &s,int i,int change){
        if(!curr){return false;}
        if(i == s.length()){return curr->isend && change == 1;}
        int idx = s[i]-'a';
        if(curr->child[idx]){
            if(dfs(curr->child[idx],s,i+1,change)){return true;}
        }
        if(change == 0){
            for(int j = 0;j<26;j++){
                if(j == idx){continue;}
                if(curr->child[j]){
                if(dfs(curr->child[j],s,i+1,1)){return true;}}
            }
        }
        return false;
    }

    bool search(string s) {
        return dfs(root,s,0,0);
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */