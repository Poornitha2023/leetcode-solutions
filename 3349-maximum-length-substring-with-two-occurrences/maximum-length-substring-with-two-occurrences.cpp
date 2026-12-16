class Solution {
private:
     int solve(string &s){
        int l=0,r=0,len=0;
        unordered_map<char,int>p;
        while(r<s.size()){
            p[s[r]]++;

            while(p[s[r]]>2){
                p[s[l]]--;
                l++;
            }
            len = max(len,r-l+1);
            r++;
        }
        return len;
     }
public:
    int maximumLengthSubstring(string s) {
        return solve(s);
    }
};