class Solution {
public:
    int minOperations(vector<int>& nums) {
        if (nums.size()==0) return 0;
        int ans=0;
        for (int i=1;i<nums.size();i++){
            if (nums[i]<=nums[i-1]){
                int req = nums[i-1]-nums[i];
                ans+=req+1;
                nums[i]+=req+1;
            }
        }
        return ans;
    }
};