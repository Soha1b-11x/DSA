class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.length();
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
            }else{
                char ch = s[i];
                char top = st.top();
                if(ch=='a'&&top=='z' || ch=='z'&&top=='a') st.pop(); // edge case
                else if(abs(ch-top)==1) st.pop();
                else st.push(s[i]);
            }
        }

        string str = "";
        while(!st.empty()){
            str.push_back(st.top());
            st.pop();
        }
        reverse(str.begin(),str.end());

        return str;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna