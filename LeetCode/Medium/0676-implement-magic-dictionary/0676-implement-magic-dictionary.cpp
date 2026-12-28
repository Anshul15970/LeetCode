class MagicDictionary {
public:
    unordered_map<string,int> mp;
    MagicDictionary() {
        
    }
    
    void buildDict(vector<string> dictionary) {
        for(string s : dictionary){mp[s] = 1;}
    }
    
    bool search(string s) {
        int n = s.length();
        for(int i = 0;i<n;i++){
            for(int j = 0;j<26;j++){
                if(char(j+'a') == s[i]){continue;}
                char c = s[i];
                s[i] = char(j+'a');
                if(mp.count(s)){return true;}
                s[i] = c;
            }
        }
        return false;
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */