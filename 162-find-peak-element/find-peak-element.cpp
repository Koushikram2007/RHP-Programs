class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        auto maxi=max_element(nums.begin(),nums.end());
        int idx = maxi - nums.begin();
        return idx;
    }
};