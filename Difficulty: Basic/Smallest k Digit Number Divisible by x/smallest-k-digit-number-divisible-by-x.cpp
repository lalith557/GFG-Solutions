class Solution {
public:
    int smallestKDigitNum(int x, int k) {
        long long num = 1;
        for (int i = 1; i < k; i++) {
            num *= 10;
        }
        long long ans = ((num + x - 1) / x) * x;
        return (int)ans;
    }
};