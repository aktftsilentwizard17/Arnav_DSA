class Solution {
private:
    int expandaroundcentre(string&s,int left,int right){
        while(left>=0&&right<s.size()&&s[left]==s[right]){
            left--;
            right++;
        }
        //return length of palindrome
        return right-left-1;
    }
public:
    string longestPalindrome(string s) {
        if(s.empty()) return "";
        int start=0,maxlen=1;
        for(int i=0;i<s.size();i++){
            //odd length palindromes, centre at i
            int len1 = expandaroundcentre(s,i,i);

            //even length palindromes, centre between i and i+1
            int len2 = expandaroundcentre(s,i,i+1);

            int len=max(len1,len2);
            if(len>maxlen){
                maxlen=len;
                start=i-(len-1)/2;
            }
        }
        return s.substr(start,maxlen);
    }
};