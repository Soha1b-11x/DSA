class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        sort(nums.begin(),nums.end());
        int count = 1;
        for(int i=1;i<n;i++){
            if(nums[i-1]==nums[i]) count++;
            else count = 1;
            if(count > n/2) return nums[i];
        }
        return -1;
    }
};