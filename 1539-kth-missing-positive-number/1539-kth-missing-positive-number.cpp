class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        //in complete array, the value at index i would be i+1
        //hence, count of missing numbers before i is arr[i]-(i+1)
        //as array is non-decreasing, number of missing elements is non-decreasing, hence binary search

        int left=0,right=arr.size()-1;
        while(left<=right){
            int mid=left+(right-left)/2;
            int missing = arr[mid]-(mid+1);
            if(missing<k){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }

        return left+k;
    }
};