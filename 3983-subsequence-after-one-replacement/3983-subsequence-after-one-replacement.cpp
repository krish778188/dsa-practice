class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length(), m = t.length();
        if(n > m) return false;
        int noRep = 0, oneRep = 0;
        for (char c : t) {
            if(oneRep < n && s[oneRep] == c) oneRep++;
            oneRep = max(oneRep, noRep + 1);
            if(oneRep >= n) return true;
            if(noRep < n && s[noRep] == c) noRep++;
        }
        return false;
    }
};