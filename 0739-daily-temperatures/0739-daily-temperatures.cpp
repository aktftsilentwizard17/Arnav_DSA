class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& arr) {
        int n = arr.size();
        vector<int> st;
        vector<int> ans(n,0);
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&arr[st.back()]<=arr[i]){
                st.pop_back();
            }
            if(!st.empty()){
                ans[i]=st.back()-i;
            }
            st.push_back(i);
        }
        return ans;
    }
};