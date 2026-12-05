class Solution {
public:
    int sum(int n) {
        long long a = (n - 1) / 3;
        long long b = (n - 1) / 7;
        long long c = (n - 1) / 21;

        long long sum3 = 3 * a * (a + 1) / 2;
        long long sum7 = 7 * b * (b + 1) / 2;
        long long sum21 = 21 * c * (c + 1) / 2;

        return sum3 + sum7 - sum21;
    }
};