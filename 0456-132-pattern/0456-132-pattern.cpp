class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        //keep a third variable for second largest, and a stack for storing largest on right
        //if we find smaller than third, it means 132 exists

        int n=nums.size();
        if(n<3) return false;

        int third = INT_MIN;
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            if(nums[i]<third){
                return true;
            }
            else{
                while(!st.empty()&&st.top()<nums[i]){
                    third=st.top();
                    st.pop();
                }
            }
            st.push(nums[i]);
        }

        return false;
    }
};