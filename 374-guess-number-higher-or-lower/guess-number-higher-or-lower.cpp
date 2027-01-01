/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */
class Solution {
public:
    int guessNumber(int n) {
        int lt=1,rt=n;
        while (lt<=rt){
            int mid=lt+(rt-lt)/2;
            int gs=guess(mid);
            if (gs==-1){
                rt=mid-1;
            }
            if (gs==1){
                lt=mid+1;
            }
            if (gs==0){
                return mid;
            }
        }
        return 0;
    }
};