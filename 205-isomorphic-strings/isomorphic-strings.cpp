class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char,char>bh;
        for(int i=0;i<s.size();i++){
            if(bh.count(s[i])){
                if(t[i]!=bh[s[i]]) return false;
            }
            bh[s[i]]= t[i];
        }
       // bh.clear(); instead of two maps clear and use
      unordered_map<char,char>pb;
         for(int i=0;i<s.size();i++){
            if(pb.count(t[i])){
                if(s[i]!=pb[t[i]]) return false;
            }
            pb[t[i]]= s[i];
        }
        return true;
    }
};