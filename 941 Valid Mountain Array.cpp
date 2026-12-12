class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size();
        if (n < 3) {
            return false;
        }

        int maxVal = arr[0];
        int idx = 0;

        for (int i = 1; i < n; i++) {
            if (arr[i] > maxVal) {
                maxVal = arr[i];
                idx = i;
            }
        }

        if (idx == 0 || idx == n - 1) {
            return false;
        }

        // increasing
        for (int i = idx; i > 0; i--) {
            if (arr[i] <= arr[i - 1]) {
                return false;
            }
        }

        // decreasing
        for (int i = idx; i < n - 1; i++) {
            if (arr[i] <= arr[i + 1]) {
                return false;
            }
        }

        return true;
    }
};