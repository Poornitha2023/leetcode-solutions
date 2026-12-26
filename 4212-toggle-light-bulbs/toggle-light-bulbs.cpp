class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>bh;
        for(int i=0;i<bulbs.size();i++){
            bh[bulbs[i]]++;
        }
        vector<int>p;
        for(auto n:bh){
            if(n.second%2!=0){
                p.push_back(n.first);
            }
        }
        sort(p.begin(),p.end());
        return p;
    }
};