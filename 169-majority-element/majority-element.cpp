class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
       
        for(int i=0;i<nums.size();i++){
             int a= nums.size()/2;
             return nums[a];
        }
        return 0;
    }
};