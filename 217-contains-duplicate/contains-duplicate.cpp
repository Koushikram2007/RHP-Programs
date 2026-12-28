class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if (nums.size()==1) return false;
        if (nums[0]==nums[1]) return true;
        for (int i=1;i<nums.size()-1;i++){
            if (nums[i]==nums[i-1] || nums[i]==nums[i+1]){
                return true;
            }
        }
        return false;
    }
};