class Solution {
  public:
    bool checkSquares(int n) {
        long long a = 0, b = sqrtl(n);
        while (b * b > n) b--;              
        while ((b + 1) * (b + 1) <= n) b++;
        while (a <= b) {
            long long s = a * a + b * b;
            if (s == n) return true;
            if (s < n) a++;
            else b--;
        }
        return false;
    }
};