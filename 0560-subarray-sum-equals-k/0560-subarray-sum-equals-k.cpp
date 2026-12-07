class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //as array contains negatives, prefix sum
        unordered_map<int,int> map;
        map[0]=1;
        int currsum=0,totalarr=0;
        for(int num:nums){
            currsum+=num;
            
            int target=currsum-k;
            if(map.find(target)!=map.end()){
                totalarr+=map[target];
            }

            map[currsum]++;
        }
        return totalarr;
    }
};