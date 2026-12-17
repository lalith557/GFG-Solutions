class Solution {
public:
    int average(vector<int>& a, vector<string>& b) {
        int total = 0;
        int outs = 0;
        for (int i = 0; i < a.size(); i++) {
            total += a[i];
            if (b[i] == "out") {
                outs++;
            }
        }
        if (outs == 0) {
            return -1;
        }
        return (total + outs - 1) / outs;
    }
};