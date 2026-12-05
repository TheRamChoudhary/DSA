class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char ch:s){
            if(!st.empty()){
                int d=abs(st.back()-ch);
                if(d==1 || d==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna