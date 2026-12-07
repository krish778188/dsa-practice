class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1) return hamsters[0] == 'H' ? -1:0;
        for(int i=0; i<n; i++) {
            if(hamsters[i] == 'H' && (i+1 == n || hamsters[i+1] == hamsters[i]) && (i-1 < 0 || hamsters[i-1] == hamsters[i])) return -1;
        }
        int lastH = -1, food = 0;
        for(int i=0; i<n; i++) {
            if(hamsters[i] == 'H') {
                if(lastH == -1) lastH = i;
                else {
                    if(i - lastH == 2) {
                        food++;
                        lastH = -1;
                    }
                    else {
                        food++;
                        lastH = i;
                    }
                }
            }
        }
        return lastH == -1 ? food : food+1;
    }
};