class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {

        //subarrays count is  n*(n+1)/2
        // subsequence count is 2^n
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
        return st;
    }
};