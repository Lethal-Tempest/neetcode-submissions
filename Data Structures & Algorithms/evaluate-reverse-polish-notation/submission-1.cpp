class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i]=="+") {int ans=st.top(); st.pop(); ans+=st.top(); st.pop(); st.push(ans);}
            else if(tokens[i]=="*") {int ans=st.top(); st.pop(); ans*=st.top(); st.pop(); st.push(ans);}
            else if(tokens[i]=="-") {int ans=st.top(); st.pop(); ans=st.top()-ans; st.pop(); st.push(ans);}
            else if(tokens[i]=="/") {int ans=st.top(); st.pop(); ans=st.top()/ans; st.pop(); st.push(ans);}
            else st.push(stoi(tokens[i]));
            // cout<<st.top()<<endl;
        }
        return st.top();
    }
};
