class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int odd = 0, even =0;
        for(int i=0;i<n;i++){
            if(i%2==0){
                even++;
            }else{
                odd++;
            }
        }
        return max(even , odd);
    }
};