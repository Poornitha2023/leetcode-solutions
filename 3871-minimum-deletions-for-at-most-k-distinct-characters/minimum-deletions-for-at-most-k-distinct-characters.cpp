class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>bh;
        for(int i=0;i<s.size();i++){
            bh[s[i]]++;
        }
        int d=bh.size()-k;
        if(bh.size()<=k){
            return 0;
        }
        int cnt=0;
       vector<int>v;
       for(auto n:bh){
        v.push_back(n.second);
       }
       sort(v.begin(),v.end());

       for(int i=0;i<d;i++){
        cnt+=v[i];
       }
       return cnt;
    }
};