class Solution {
public:
    bool canJump(vector<int>& nums) {
        if (nums.size()==1) return true;
        int jumps=nums[0];
        if (jumps==0) return false;
        for (int i=1;i<nums.size();i++){
            if (jumps<=1 && nums[i]==0 && i!=nums.size()-1){
                return false;
            }
            if (jumps!=0){
                jumps--;
            }
            if (nums[i]!=0){
                jumps=max(jumps,nums[i]);
            }
        }
        return true;
    }
};