class Solution {
public:
    int maxConsecutive(int bottom, int top, vector<int>& special) {
        int ans = 0;
        int n = special.size();
        if(n==0) return top-bottom+1;
        sort(special.begin(),special.end());
        
        ans = max(ans, special[0]-bottom);
        ans = max(ans, top-special[n-1]);

        for(int i=1;i<n;i++){
            int floor = special[i]-special[i-1]-1;
            ans = max(ans, floor);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna