class Solution {
public:
    int minTimeToType(string word) {
        int ans = 0;
        int ptr = 'a';
        for(int i=0; i<word.length(); i++) {
            int diff = abs(ptr - word[i]);
            ans += min(diff, 26 - diff);
            ans++; 
            ptr = word[i];
        }
        return ans;
    }
};