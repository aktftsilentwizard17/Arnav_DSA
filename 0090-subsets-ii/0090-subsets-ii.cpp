class Solution {
private:
    void backtrack(int start,vector<int>&nums,vector<int>&curr,vector<vector<int>>&result){
        result.push_back(curr);
        for(int i=start;i<nums.size();i++){
            if(i>start&&nums[i]==nums[i-1]){
                continue;
            }
            curr.push_back(nums[i]);
            backtrack(i+1,nums,curr,result);
            curr.pop_back();
        }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> curr;
        sort(nums.begin(),nums.end());
        backtrack(0,nums,curr,result);
        return result;
    }
};