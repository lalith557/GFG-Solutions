class Solution {
public:
    bool isTrimorphic(int n) {
        long long cube = 1LL * n * n * n;
        int temp = n;
        long long power = 1;
        while (temp > 0) {
            power *= 10;
            temp /= 10;
        }
        return cube % power == n;
    }
};