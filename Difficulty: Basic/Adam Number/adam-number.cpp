class Solution {
public:
    int reverseNum(int n) {
        int rev = 0;
        while (n > 0) {
            rev = rev * 10 + n % 10;
            n /= 10;
        }
        return rev;
    }
    bool checkAdamOrNot(int n) {
        int square = n * n;
        int revSquare = reverseNum(square);
        int revNum = reverseNum(n);
        int result = revNum * revNum;
        return revSquare == result;
    }
};