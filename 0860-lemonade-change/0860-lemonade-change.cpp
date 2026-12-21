class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int ten = 0, twenty = 0, five = 0;
        for(int i=0; i<bills.size(); i++) {
            if(bills[i] == 5) five++;
            else if(bills[i] == 10) {
                if(five == 0) return false;
                five--;
                ten++;
            }
            else {
                if(ten >= 1 && five >= 1) {
                    ten--;
                    five--;
                }
                else if(five >= 3) five -= 3;
                else return false;
                twenty++;
            }
        }
        return true;
    }
};