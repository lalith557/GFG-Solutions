class Solution {
public:
    int maxDist(int n) {
        double ans = 0;

        for (int i = 1; i <= n; i++) {
            ans += 100.0 / i;
        }

        return (int)ans;
    }
};