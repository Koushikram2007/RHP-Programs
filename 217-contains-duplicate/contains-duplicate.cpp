class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> uni;
        for (int i=0;i<nums.size();i++){
            uni.insert(nums[i]);
        }
        if (uni.size()==nums.size()) return false;
        return true;
    }
};