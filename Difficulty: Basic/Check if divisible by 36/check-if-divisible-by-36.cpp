class Solution {
public:
    bool checkDivisibleBy36(string &s) {
        int n = s.size();

        // Check divisibility by 4
        int lastTwo = 0;

        if (n >= 2) {
            lastTwo = (s[n - 2] - '0') * 10 + (s[n - 1] - '0');
        } else {
            lastTwo = s[n - 1] - '0';
        }

        if (lastTwo % 4 != 0)
            return false;

        // Check divisibility by 9
        int sum = 0;

        for (char c : s) {
            sum += c - '0';
        }

        return sum % 9 == 0;
    }
};