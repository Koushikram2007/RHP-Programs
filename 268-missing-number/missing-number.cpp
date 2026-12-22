class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int sum = n*(n+1)/2;
        for (int num=0;num<n;num++){
            sum-=nums[num];
        }
        return sum;
    }
};