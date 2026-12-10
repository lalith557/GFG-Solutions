class Solution {
public:
    bool checkDigitSums(string s) {
        int odd = 0, even = 0;

        for (int i = 0; i < s.size(); i++) {
            if (i % 2 == 0)
                odd += s[i] - '0';
            else
                even += s[i] - '0';
        }

        return odd == even;
    }
};