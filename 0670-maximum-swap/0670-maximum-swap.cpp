class Solution {
public:
    int maximumSwap(int num) {
        string s = to_string(num);
        int n = s.length();

        vector<int> digits(n);

        for(int i = 0; i < n; i++) {
            digits[i] = s[n-1-i] - '0';
        }

        for(int i = n-1; i > 0; i--) {
            int maxIdx = i;

            for(int j = i-1; j >= 0; j--) {
                if(digits[j] >= digits[maxIdx]) {
                    maxIdx = j;
                }
            }

            if(digits[maxIdx] > digits[i]) {
                swap(digits[i], digits[maxIdx]);
                break;
            }
        }

        int ans = 0;
        for(int i = n-1; i >= 0; i--) {
            ans = ans * 10 + digits[i];
        }

        return ans;
    }
};