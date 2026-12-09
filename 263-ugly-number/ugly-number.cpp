class Solution {
public:
    bool isUgly(int n) {
        int arr[3] = {2,3,5};
        if (n==0 || n<0){
            return false;
        }
        for (int val:arr){
            while (n%val==0){
                n=n/val;
            }
            if (n==1){
                return true;
            }
        }
        return false;
    }
};