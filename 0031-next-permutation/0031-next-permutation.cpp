class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n-2;

        //find first decreasing from right
        while(i>=0&&nums[i]>=nums[i+1]){
            i--;
        }

        //if pivot found, find just larger element and swap
        if(i>=0){
            int j=n-1;
            while(nums[j]<=nums[i]){
                j--;
            }
            swap(nums[i],nums[j]);
        }

        //reverse the suffix for lowest lexicographic order
        reverse(nums.begin()+i+1,nums.end());
    }
};