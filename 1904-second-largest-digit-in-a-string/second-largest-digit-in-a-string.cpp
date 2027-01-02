class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                nums.push_back(ch - '0');
            }
        }
        sort(nums.rbegin(), nums.rend());
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < nums[0]) {
                return nums[i];
            }
        }
        return -1;
    }
};
