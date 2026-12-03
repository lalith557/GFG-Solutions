class Solution {
public:
    int minSum(vector<int>& arr) {
        int sum = arr[0];

        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] <= arr[i - 1]) {
                arr[i] = arr[i - 1] + 1;
            }
            sum += arr[i];
        }

        return sum;
    }
};