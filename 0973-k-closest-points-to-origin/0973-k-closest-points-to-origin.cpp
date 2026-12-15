class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>> pq;
        vector<vector<int>> ans;
        int n = points.size();

        //input in maxheap
        for(int i=0;i<n;i++){
            int x=points[i][0];
            int y=points[i][1];
            int dist=x*x+y*y;
            pq.push({dist,i});
            if(pq.size()>k){
                pq.pop();
            }
        }

        //extract from maxheap
        while(!pq.empty()){
            int idx = pq.top().second;
            ans.push_back(points[idx]);
            pq.pop();
        }

        return ans;
    }
};