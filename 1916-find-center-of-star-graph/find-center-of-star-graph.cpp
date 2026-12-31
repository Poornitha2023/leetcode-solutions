class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>bh;
        for(int i=0;i<edges.size();i++){
            bh.push_back(edges[i][0]);
             bh.push_back(edges[i][1]);
        }
        unordered_map<int,int>p;
        for(int i=0;i<bh.size();i++){
            p[bh[i]]++;
        }
         for(auto it:p){
            if(it.second==edges.size()){
                return it.first;
            }
         }
         return -1;
    }
};