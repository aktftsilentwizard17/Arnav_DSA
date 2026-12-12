class Solution {
public:
    string findLongestWord(string s, vector<string>& dictionary) {
        string ans="";
        int m=s.size(),n=dictionary.size();
        int maxsize = INT_MIN;
        for(int i=0;i<n;i++){
            int l=0,r=0;
            string t=dictionary[i];
            if(m<t.size()) continue;
            while(l<m && r<t.size()){
                if(s[l]==t[r]){
                    r++;
                }
                l++;
            }
            if(r==t.size()){
                if(t.size()>ans.size()||(t.size()==ans.size()&&t<ans)){
                    ans=t;
                }
            }
        }
        return ans;
    }
};