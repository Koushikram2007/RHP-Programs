class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto lit = lower_bound(nums.begin(),nums.end(),target);
        if (lit==nums.end() || *lit!=target) return {-1,-1};
        auto uit = upper_bound(nums.begin(),nums.end(),target);
        int fpos = lit - nums.begin();
        int lpos = uit - nums.begin();
        return {fpos,lpos-1};
    }
};