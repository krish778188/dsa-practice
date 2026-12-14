class Solution {
public:
    string reverseVowels(string s) {
        int i=0, j=s.length();
        unordered_set<char> vowels;
        vowels.insert({'a', 'e', 'i', 'o', 'u'});
        while(i < j) {
            if(vowels.find(tolower(s[i])) == vowels.end()) {
                i++;continue;
            }
            if(vowels.find(tolower(s[j])) == vowels.end()) {
                j--;continue;
            }
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;j--;
        }
        return s;
    }
};