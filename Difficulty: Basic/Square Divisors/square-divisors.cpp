class Solution {
  public:
    int squareFactor(int n) {
        int count = 0;
        for (long long i = 1; i * i <= n; i++) {
            if (n % (i * i) == 0) {
                count++;
            }
        }
        return count;
    }
};