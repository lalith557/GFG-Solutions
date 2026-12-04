class Solution {
public:
    int decimalEquivalent(string &s, int b) {
        int ans = 0;
        for (char c : s) {
            int digit;
            if (c >= '0' && c <= '9')
                digit = c - '0';
            else
                digit = c - 'A' + 10;

            ans = ans * b + digit;
        }
        return ans;
    }
};