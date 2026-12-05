class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n = s.size();
        st.push(s[0]);
        for(int i=1; i<n; i++){
            st.push(s[i]);
            while(st.size() >= 2){
                char tp1 = st.top();
                st.pop();
                char tp2 = st.top();
                st.pop();
                int np1 = tp1-'a', np2 = tp2-'a';
                if((np1%26 + 1)%26 == np2%26 || (np2%26 + 1)%26 == np1%26){
                    continue;
                }
                else{
                    st.push(tp2);
                    st.push(tp1);
                    break;
                }
            }
        }
        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};