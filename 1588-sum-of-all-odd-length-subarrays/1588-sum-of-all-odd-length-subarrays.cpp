class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        int totalsum = 0;
        for(int i=0;i<n;i++){
            //total subarrays that include arr[i]
            int totalsub = (i+1)*(n-i);

            //half of them have an odd length
            int oddsub = (totalsub+1)/2;

            totalsum+=arr[i]*oddsub;
        }
        return totalsum;
    }
};