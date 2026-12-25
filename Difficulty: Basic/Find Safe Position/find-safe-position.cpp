class Solution {
public:
    int findPos(int n) {
        int power = 1;
        while (power * 2 <= n) {
            power *= 2;
        }
        int l = n - power;
        return 2 * l + 1;
    }
};