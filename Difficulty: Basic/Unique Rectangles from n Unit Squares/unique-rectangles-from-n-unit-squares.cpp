class Solution {
public:
    int noOfUniqueRectangles(int n) {
        long long ans = 0;
        for (int i = 1; i * 1LL * i <= n; i++) {
            ans += (n / i) - i + 1;
        }
        return (int)ans;
    }
};