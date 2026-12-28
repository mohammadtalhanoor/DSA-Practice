class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum = 0;
        vector<int> arr;

        for (int val : nums) {
            sum += val;
            arr.push_back(sum);
        }

        return arr;
    }
};