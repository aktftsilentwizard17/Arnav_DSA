class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        //this solution using framing formula, other approach is using priority queue
        vector<int> freq(26,0);
        int maxfreq=0;
        for(char task:tasks){
            freq[task-'A']++;
            maxfreq=max(maxfreq,freq[task-'A']);
        }
        int maxfreqcount=0;
        for(int f:freq){
            if(f==maxfreq){
                maxfreqcount++;
            }
        }
        int frameintervals = (maxfreq-1)*(n+1)+maxfreqcount;
        return max((int)tasks.size(),frameintervals);
    }
};