class Solution {
public:
    int countRotations(string& s) {
        int n = s.size();
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0')
                continue;
            int num;
            if (n == 1) {
                num = s[i] - '0';
            } 
            else {
                int a = s[(i + n - 2) % n] - '0';
                int b = s[(i + n - 1) % n] - '0';

                num = a * 10 + b;
            }
            if (num % 4 == 0)
                cnt++;
        }
        return cnt;
    }
};