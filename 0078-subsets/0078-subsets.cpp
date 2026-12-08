class Solution {
public:
    void getallsubsets(vector<int>& nums, vector<int>& ans, int idx, vector<vector<int>>& allsubsets){
        allsubsets.push_back({ans});

        for(int i=idx;i<nums.size();i++){
            ans.push_back(nums[i]);
            getallsubsets(nums,ans,i+1,allsubsets);
            ans.pop_back();
        }

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allsubsets;
        vector<int> ans;
        getallsubsets(nums,ans,0,allsubsets);
        return allsubsets;
    }
};