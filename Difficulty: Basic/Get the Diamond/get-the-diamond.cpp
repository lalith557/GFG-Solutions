class Solution {
public:
    int findJumps(int n, int k) {
        return (n / k) + (n % k);
    }
};