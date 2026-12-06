class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        vector<int> ans(n, 0);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && temperatures[st.top()]<temperatures[i]){
                ans[st.top()]=i-st.top();
                // cout<<ans[st.top()]<<endl;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()){
            ans[st.top()]=0;
            st.pop();
        }
        return ans;
    }
};
