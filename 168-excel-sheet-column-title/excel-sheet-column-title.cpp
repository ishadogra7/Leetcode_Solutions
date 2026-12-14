class Solution {
public:
    string convertToTitle(int columnNumber) {
        if (columnNumber >= 1 && columnNumber <= 26) {
            string s = "";
            s += (char)('A' + (columnNumber - 1));
            return s;
        }
        string ans = "";
        while (columnNumber > 0) {
            columnNumber--;
            int rem = columnNumber % 26;
            ans += (char)('A' + rem);
            columnNumber /= 26;
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};