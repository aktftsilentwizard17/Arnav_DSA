class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& arr) {
        int n = arr.size();
        vector<int> res(n);
        vector<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty()&&arr[st.back()]<=arr[i]){
                res[st.back()]++;
                st.pop_back();
            }
            if(!st.empty()){
                res[st.back()]++;
            }
            st.push_back(i);
        }
        return res;
    }
};