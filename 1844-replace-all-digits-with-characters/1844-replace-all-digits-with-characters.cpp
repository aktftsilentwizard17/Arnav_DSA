class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1;i<n;i++){
            if(isdigit(s[i])){
                s[i]=char(s[i-1]+(s[i]-'0'));
            }
        }
        return s;
    }
};