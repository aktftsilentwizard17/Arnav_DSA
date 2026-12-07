class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        //append a 0 height at end to flush remaining bars out of the stack

        stack<int> st;
        int maxarea = 0;
        int n = heights.size();
        for(int i=0;i<=n;i++){
            int currheight;
            if(i==n){
                currheight=0;
            }
            else{
                currheight=heights[i];
            }
            while(!st.empty()&&currheight<heights[st.top()]){
                int height=heights[st.top()];
                st.pop();
                int width;
                if(st.empty()) width=i;
                else width=i-st.top()-1;

                maxarea=max(maxarea,width*height);                                
            }
            st.push(i);
        }

        return maxarea;
    }
};