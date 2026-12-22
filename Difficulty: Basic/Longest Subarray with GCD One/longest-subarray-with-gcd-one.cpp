class Solution {
public:
    int longestSubarray(vector<int>& arr) {
        int g = 0;

        for (int x : arr) {
            g = gcd(g, x);
        }

        if (g == 1) {
            return arr.size();
        }

        return -1;
    }
};