class Solution {
public:
    string removeKdigits(string num, int k){
        //monotonic stack for forming the smallest number
        string st = ""; 
        for(char c:num){
            while(!st.empty()&&st.back()>c&&k>0){
                st.pop_back();
                k--;
            }
            if(!st.empty()||c!='0'){
                st.push_back(c);
            }
        }
        while(!st.empty()&&k>0){
            st.pop_back();
            k--;
        }
        if(st.empty()) return "0";
        return st;
    }
};
