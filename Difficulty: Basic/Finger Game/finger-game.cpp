class Solution {
public:
    int findFinger(int n) {
        if (n <= 5) {
            return n;
        }
        int rem = (n - 1) % 8;
        if (rem < 5) {
            return rem + 1;
        }
        return 9 - rem;
    }
};