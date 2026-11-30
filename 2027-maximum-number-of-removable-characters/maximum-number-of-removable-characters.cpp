class Solution {
public:
bool check(string s,string p){
    int n=s.size(),m=p.size();
    int i=0,j=0;
    while(i<n && j<m){
        if(s[i]==p[j]){
            j++;
        }
        i++;
    }
    return (j==m);
}
    int maximumRemovals(string s, string p, vector<int>& removable) {
        int l=0,h=removable.size();
        string temp=s;
        while(l<=h){
            int mid=l+(h-l)/2;
            for(int i=0;i<mid;i++){
                temp[removable[i]]='#';
            }
            if(check(temp,p)){
                l=mid+1;
            }else{
                for(int i=0;i<mid;i++){
                    temp[removable[i]]=s[removable[i]];
                    h=mid-1;
                }
            }
        }return h;
    }
};