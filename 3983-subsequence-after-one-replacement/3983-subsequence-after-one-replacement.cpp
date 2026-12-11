class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        //atmost one change, prefix suffix method
        //other method is using greedy two pointers
        
        int n = s.size(), m = t.size();
        if (n > m) return false;

        // pref[i] = earliest index in t where s[0..i] finishes matching
        vector<int> pref(n, m);
        int i = 0;
        for (int j = 0; j < m && i < n; j++) {
            if (s[i] == t[j]) {
                pref[i++] = j;
            }
        }
        if (i == n) return true; // Already a subsequence without any replacement

        // suff[i] = latest index in t where s[i..n-1] starts matching
        vector<int> suff(n, -1);
        i = n - 1;
        for (int j = m - 1; j >= 0 && i >= 0; j--) {
            if (s[i] == t[j]) {
                suff[i--] = j;
            }
        }

        // Try replacing s[k] for each k from 0 to n - 1
        for (int k = 0; k < n; k++) {
            int left = (k == 0) ? -1 : pref[k - 1];
            int right = (k == n - 1) ? m : suff[k + 1];
            
            // Check if there is at least 1 character in t between left and right
            if (left + 1 < right) return true;
        }

        return false;

    }
};