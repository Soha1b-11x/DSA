class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans = INT_MIN;
        for(int i=1;i<nums.size()-1;i++){
            ans = max(ans, nums[i]*nums[i-1]*nums[i+1]);
        }
        if(nums.size() > 3) ans = max(ans, nums[nums.size()-1]*nums[0]*nums[1]);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna