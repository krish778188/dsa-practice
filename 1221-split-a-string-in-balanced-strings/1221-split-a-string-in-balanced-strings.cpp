class Solution {
public:
    int balancedStringSplit(string s) {
        int bal = 0, ans = 0;;
        for(int i=0; i<s.length(); i++) {
            if(bal == 0) ans++;

            if(s[i] == 'L') bal--;
            else bal++;
        }
        return ans;
    }
};