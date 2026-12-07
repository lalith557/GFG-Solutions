class Solution {
public:
    int totalDigits(int n) {
        int ans = 0;
        int start = 1;
        int digits = 1;
        while (start <= n) {
            int end = min(n, start * 10 - 1);
            ans += (end - start + 1) * digits;
            start *= 10;
            digits++;
        }
        return ans;
    }
};