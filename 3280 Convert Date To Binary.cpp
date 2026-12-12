class Solution {
public:
    string decimalToBinary(int n) {
        if (n == 0) {
            return "0";
        }

        string binary = "";
        while (n > 0) {
            binary += (n & 1) ? '1' : '0';
            n >>= 1;
        }

        reverse(binary.begin(), binary.end());
        return binary;
    }

    string convertDateToBinary(string date) {
        string binaryDate = "";
        string temp = "";

        date += '-';

        for (char c : date) {
            if (c == '-') {
                binaryDate += decimalToBinary(stoi(temp)) + '-';
                temp = "";
            } else {
                temp += c;
            }
        }

        binaryDate.pop_back(); // Remove trailing '-'
        return binaryDate;
    }
};