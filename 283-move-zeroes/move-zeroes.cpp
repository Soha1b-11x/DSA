class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        int count = 0;
        int j=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) count++;
            else{
                nums[j++] = nums[i];
            }
            // cout<< count<<" ";
        }
        while(count--){
            nums[j++] = 0;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna