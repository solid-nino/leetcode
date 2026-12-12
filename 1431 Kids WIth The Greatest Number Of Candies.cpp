class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max = 0;

        vector<bool> maxCandies(candies.size());

        for(int i : candies) {
            if(i > max) {
                max = i;
            } 
        }

        for(int i = 0; i < candies.size(); i++) {
            if((candies[i] + extraCandies) >= max) {
                maxCandies[i] = true;
            }
            else {
                maxCandies[i] = false;
            }
        }

        return maxCandies;
    }
};