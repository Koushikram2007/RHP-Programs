class Solution {
public:
    bool sumOfNumberAndReverse(int num) {
        for (int n=0;n<=num;n++){
            string s = to_string(n);
            string rev(s.rbegin(),s.rend());
            if (stoi(rev)+n==num){
                return true;
            }
        }
        return false;
    }
};