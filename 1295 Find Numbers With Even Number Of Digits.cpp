class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count = 0;

        for(int i : nums) {
            if(numberDigits(i) % 2 == 0) {
                count++;
            }
        }

        return count;
    }

    int numberDigits(int n) {
        int count = 0;

        while(n != 0) {
            n /= 10;
            count++;
        }

        return count;
    }
};