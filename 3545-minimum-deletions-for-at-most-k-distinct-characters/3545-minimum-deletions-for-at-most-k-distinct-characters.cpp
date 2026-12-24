class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c:s){
            freq[c-'a']++;
        }
        sort(freq.begin(),freq.end());
        int n = freq.size();
        int del=0;
        for(int i=0;i<n-k;i++){
            del+=freq[i];
        }
        return del;
    }
};