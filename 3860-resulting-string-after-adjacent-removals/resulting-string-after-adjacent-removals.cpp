class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        if(n == 0 || n == 1) return s;
        stack<char>st;
        string ans = "";
        st.push(s[0]);
        for(int i=1;i<n;i++){
            if(!st.empty() && abs(s[i] - st.top()) == 1){
                st.pop();
            }else if(!st.empty() && abs(s[i] - st.top()) == 25){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};