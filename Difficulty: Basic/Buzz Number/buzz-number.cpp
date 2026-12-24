class Solution {
public:
    bool isBuzz(int n) {
        return (n % 7 == 0 || n % 10 == 7);
    }
};