class Solution {
private:
    int largestarea(const vector<int>& heights) {
        stack<int> st;
        int maxArea = 0;
        int n = heights.size();

        for (int i = 0; i <= n; ++i) {
            int currentHeight = (i == n) ? 0 : heights[i];

            while (!st.empty() && currentHeight < heights[st.top()]) {
                int h = heights[st.top()];
                st.pop();
                int width = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, h * width);
            }
            st.push(i);
        }

        return maxArea;
    }    
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        //reduce 2d problem into a series of 1d largest rectangle in histogram
        if(matrix.empty()||matrix[0].empty()) return 0;

        int rows=matrix.size();
        int cols=matrix[0].size();
        vector<int> heights(cols,0);
        int maxarea=0;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(matrix[i][j]=='1'){
                    heights[j]+=1;
                }
                else{
                    heights[j]=0;
                } 
            }
            maxarea=max(maxarea,largestarea(heights));
        }

        return maxarea;
    }
};