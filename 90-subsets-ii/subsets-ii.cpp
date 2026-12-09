class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        //subarrays count is  n*(n+1)/2
        // subsequence count is 2^n
        sort(nums.begin(),nums.end());
        vector<vector<int>>st;
        for(int i=0;i<(int)pow(2,nums.size());i++){
            vector<int>bh;
            for(int j=0;j<nums.size();j++){
                if((i&(1<<j))==0){
                    bh.push_back(nums[j]);
                }
            }
            st.push_back(bh);
        }

         set<vector<int>>s;  
       
    for(auto row : st) {
       
            s.insert(row);
        
    }
   vector<vector<int>> ans(s.begin(), s.end());

    return ans;

    }
};