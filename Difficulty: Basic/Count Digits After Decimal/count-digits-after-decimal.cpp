class Solution {
public:
    int countDecimal(int a, int b) {
        int g = __gcd(a, b);
        b /= g;
        int cnt2 = 0, cnt5 = 0;
        while (b % 2 == 0) {
            b /= 2;
            cnt2++;
        }
        while (b % 5 == 0) {
            b /= 5;
            cnt5++;
        }

        if (b != 1) {
            return -1;
        }
        return max(cnt2, cnt5);
    }
};