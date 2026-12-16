class Solution {
public:
    int nthCarol(int n) {
        long long a = 1LL << n;
        long long b = 1LL << (n + 1);

        return a * a - b - 1;
    }
};