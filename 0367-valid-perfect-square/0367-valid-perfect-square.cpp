class Solution {
public:
    bool isPerfectSquare(int num) {
        long long s = 1;
        long long e = num;   // end of search range

        while (s <= e) {
            long long mid = s + (e - s) / 2;

            if (mid * mid == num) {
                return true;
            }
            else if (mid * mid < num) {
                s = mid + 1;
            }
            else {
                e = mid - 1;   // move the end, not num
            }
        }

        return false;
    }
};