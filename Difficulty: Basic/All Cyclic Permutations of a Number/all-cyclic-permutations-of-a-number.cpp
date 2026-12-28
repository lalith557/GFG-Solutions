class Solution {
public:
    vector<int> cyclicPermutations(int n) {
        string s = to_string(n);
        int len = s.size();
        vector<int> ans;
        set<int> st;
        for (int i = 0; i < len; i++) {
            int num = stoi(s);
            if (st.find(num) == st.end()) {
                ans.push_back(num);
                st.insert(num);
            }
            s = s.back() + s.substr(0, len - 1);
        }
        return ans;
    }
};