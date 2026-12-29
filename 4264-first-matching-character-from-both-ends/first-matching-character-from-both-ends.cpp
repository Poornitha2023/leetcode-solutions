class Solution {
public:
    int firstMatchingIndex(string s) {
        int k=0,r=s.size()-1;
        for(;k<=r;k++,r--){
            if(s[k]==s[r]) return k;
        }return -1;
    }
};