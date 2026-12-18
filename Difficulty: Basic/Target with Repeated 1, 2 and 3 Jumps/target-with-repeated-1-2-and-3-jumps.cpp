class Solution {
public:
    bool jumpingGeek(int n) {
        return (n % 6 == 0 || n % 6 == 1 || n % 6 == 3);
    }
};