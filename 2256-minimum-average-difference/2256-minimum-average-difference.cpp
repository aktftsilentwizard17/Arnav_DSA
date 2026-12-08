class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = accumulate(nums.begin(),nums.end(),0LL);
        long long leftsum = 0;

        long long mindiff = LLONG_MAX;
        int ansidx = 0;
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            long long rightsum = total-leftsum;
            long long leftavg = leftsum/(i+1);
            long long rightavg = (i==n-1)?0:rightsum/(n-i-1);
            long long diff = abs(leftavg-rightavg);
            if(diff<mindiff){
                mindiff=diff;
                ansidx=i;
            }
        }

        return ansidx;
    }
};