class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int i=0;
        while(i<s.size()){
            if(st.empty()){
                st.push(s[i]);
                i++;
                continue;
            }
            int op=st.top()-'a'+1;
            int kl=s[i]-'a'+1;
            if(abs(op-kl)==1||abs(op-kl)==25){
                st.pop();
                i++;
            }
            else{
                st.push(s[i]);
                i++;
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};