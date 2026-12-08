class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        //brute force is by generating every subarray and then finding
        //optimal approach is using stack, to find previous smaller element(pse) and next smaller or equal element(nsee)
        //contribution=arr[i]*(i-pse[i])*(nsee[i]-i)

        int n = arr.size();
        vector<int> left(n),right(n); // stack and these vectors store indices
        stack<int> st;

        //previous smaller element
        for(int i=0;i<n;i++){
            while(!st.empty()&&arr[st.top()]>arr[i]){
                st.pop();
            }
            left[i]=st.empty()?(i+1):(i-st.top());
            st.push(i);
        }

        //clear stack
        while (!st.empty()) st.pop();

        //next smaller ot equal element
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            right[i] = st.empty() ? (n - i) : (st.top() - i);
            st.push(i);
        }

        long long totalsum=0;
        int MOD = 1e9+7;
        for(int i=0;i<n;i++){
            long long prod = (1LL*left[i]*right[i])%MOD;
            prod=(prod*arr[i])%MOD;
            totalsum=(totalsum+prod)%MOD;
        }
        return totalsum;
    }
};