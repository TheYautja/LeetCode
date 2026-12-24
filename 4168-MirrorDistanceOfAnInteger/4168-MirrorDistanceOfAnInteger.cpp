// Last updated: 12/24/2026, 3:38:51 PM
class Solution {
public:
    int mirrorDistance(int n) {
        int rev = 0;
        int m = n;
        while(m != 0){
            rev *= 10;
            int last = m % 10;
            rev += last;
            m -= last;
            m /= 10;
        }
        return abs(n - rev);
    }
};