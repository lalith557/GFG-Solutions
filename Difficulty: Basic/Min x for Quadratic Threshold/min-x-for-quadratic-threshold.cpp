class Solution {
public:
    int minX(int a, int b, int c, int k) {
        int low = 0, high = 1000;
        int ans = 1000;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long val = 1LL * a * mid * mid
                          + 1LL * b * mid + c;

            if (val >= k) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return ans;
    }
};