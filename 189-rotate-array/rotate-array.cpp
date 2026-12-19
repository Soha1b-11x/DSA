class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %=n;
        vector<int> arr;
        for (int i = n - k; i < n; i++) {
            arr.push_back(nums[i]);
        }
        for (int i = 0; i < n - k; i++) {
            arr.push_back(nums[i]);
        }
        nums = arr;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna