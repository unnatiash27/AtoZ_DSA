class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            if(st.size()==0){
                st.push(s[i]);
            }
            else{
                int diff = abs(s[i] - st.top());
                if (diff ==1 || diff ==25) 
 {
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
        }
        string ss="";
        // int i=0;
        while(st.size()!=0){
            ss.push_back(st.top());
            st.pop();
            // i++;
        }
        reverse(ss.begin(), ss.end());
        cout<<ss;
        string ans = ss;
        return ans;
    }
};